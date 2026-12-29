#!/usr/bin/env python3
"""tools/pnx_ai.py - the repair lane: the GPUs propose, the CPU judge decides, only gold is installed.

    python tools/pnx_ai.py run            the lane (tools/pnx_conductor.py starts it; it runs until asked to finish)
    python tools/pnx_ai.py finish         ask it to finish: every request and trial in flight completes, then it ends
    python tools/pnx_ai.py status         the counters it last wrote
    python tools/pnx_ai.py selftest       no GPU and no judge: edits, checks and the compile gate on one real unit

WHAT IT DOES, all the time, next to the farm:
  1. takes a unit the 32-bit judge FAILED, for which the farm kept the harness's own FAIL line (first differing
     state, both values, the inputs - build/judge/raw/*.jsonl, written by tools/judge_native.py)
  2. asks a model server for a fix: the vendor lift (the reference), the unit, its shim, the decoded FAIL line.
     The model answers NOCHANGE with a reason, or search/replace edits
  3. checks the edit without the judge: only the body moved, no new include, no guest call, and it compiles for
     x64 and x86 with the board's own clang flags
  4. hands it to a CPU trial judge. The judge compiles the CANDIDATE in place of the installed file
     (judge_native.CANDIDATE) - src/native is not touched
  5. gold AND failed under the sabotage control -> the candidate is installed over the unit, the verdict is booked
     where the farm's merge picks it up (build/drain230/w63), and the fix is recorded:
         notes/ai_units.json   which units are repaired (tools/nativeize.py keeps them across a render)
         notes/ai_fixes.jsonl  the diff of every repair that went gold - verified evidence of a generator bug
         notes/ai_opinions.jsonl  what the model said about every unit it looked at (the guess board)
     anything else -> the judge's answer goes back to the model for the next attempt (ai.max_attempts)

LAW: the model guesses, the judge decides. Nothing reaches src/native that is not gold with a passed control.

Settings: tools/pnx_engine.json ("ai"). The API key is read from PNX_GPU_KEY, else build/ai_lane/key.txt, else
the default tools/repair_gpu.py already carries - it is not repeated here.
State and logs: build/ai_lane/ (state.json, status.json, lane.log, judge<N>.log, cand/, inbox/, results/).
"""
import difflib
import hashlib
import json
import os
import re
import subprocess
import sys
import threading
import time
import urllib.error
import urllib.request

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
BUILD = os.path.join(ROOT, 'build')
LANE = os.path.join(BUILD, 'ai_lane')
STORE = os.path.join(BUILD, 'judge', 'verdicts_x86.json')
RAWDIR = os.path.join(BUILD, 'judge', 'raw')
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
JUDGE_SRC = os.path.join(BUILD, 'judge_src')
NOTES = os.path.join(ROOT, 'notes')
AI_UNITS = os.path.join(NOTES, 'ai_units.json')
AI_FIXES = os.path.join(NOTES, 'ai_fixes.jsonl')
AI_OPINIONS = os.path.join(NOTES, 'ai_opinions.jsonl')
SLOT_STORE = os.path.join(BUILD, 'drain230', 'w63', 'verdicts_x86.json')     # drain230.merge() folds w0..w63
STOP = os.path.join(LANE, 'FINISH')
TUNE = os.path.join(LANE, 'tune.json')
TUNE_LOG = os.path.join(ROOT, 'notes', 'gpu_tune.tsv')
STATUS = os.path.join(LANE, 'status.json')
STATE = os.path.join(LANE, 'state.json')
NOWIN = 0x08000000 if os.name == 'nt' else 0

# what a change to the unit's own body can plausibly answer. 'no clean state', a timeout and a hang say the
# harness never compared anything, so there is no difference to show a model.
REPAIRABLE = ('eax', 'edx', 'memory', 'call args', 'call count', 'callee-saved register', 'out-of-region write',
              'st0', 'esp', 'fpu control word', 'direction flag', 'out-of-region overflow', 'fault')
NO_ANSWER = ('compile_blocked', 'link_error', 'harness_timeout', 'build_exception', 'no_adapter',
             'no_row_output', 'no_generated_body', 'awaiting_solo', 'queue_missing')

DEFAULTS = {
    'judges': 6, 'max_attempts': 3, 'max_unit_bytes': 14000, 'max_tokens': 4096,
    'servers': [{'name': 'basalt1', 'url': 'http://127.0.0.1:8080', 'model': '', 'slots': 2},
                {'name': 'basalt2', 'url': 'http://127.0.0.1:8091', 'model': '', 'slots': 2}],
}

SYSTEM = (
    'You repair one C function. It is a 64-bit-safe rewrite of one 32-bit x86 function of a game client, and '
    'a differential test found it WRONG.\n'
    'REFERENCE is the proven translation of the original machine code in a 32-bit guest model: g->eax, g->ecx '
    '... are the registers, rd8/rd16/rd32 and wr8/wr16/wr32 read and write guest memory, cow_bridge_<address> '
    'calls the function at that address, and the adapter at the end shows how arguments arrive and how the '
    'function returns.\n'
    'UNIT is the rewrite under repair. SHIM is the fixed glue the test puts around UNIT: it shows which '
    'register or stack word feeds each parameter and which out_ values are copied back to registers.\n'
    'The test ran REFERENCE and UNIT on the same inputs. EVIDENCE is the first difference; "original" is '
    'REFERENCE, "yours" is UNIT.\n\n'
    'Rules:\n'
    '1. Change only statements inside the function body. Never change an #include line, the function name, '
    'its parameters or its return type. Do not add #include, #define or #pragma.\n'
    '2. Never write g->, Guest, rd8/rd16/rd32, wr8/wr16/wr32, cow_ names or COW_ macros. Use only what UNIT '
    'already uses: XI_GLOBAL, XI_PTR, XI_CAST, xi_ld*/xi_st*, the out_ pointers, and the functions UNIT '
    'already calls.\n'
    '3. An out_<register> parameter carries that register out of the function. If REFERENCE leaves a value '
    'in a register when it returns and UNIT has the out_ parameter for it, UNIT must store it.\n'
    '4. Keep every line that is not part of the fix exactly as it is.\n'
    '5. If the difference cannot be fixed inside the function body (SHIM does not copy a value back, a '
    'called function does not hand a register out, or UNIT already matches REFERENCE), do not guess.\n\n'
    'Answer in exactly one of these two forms and write nothing else.\n\n'
    'Form A, when no change to the body can fix it:\n'
    'NOCHANGE: <one sentence that names the cause>\n\n'
    'Form B, one or more edits. SEARCH must be lines copied exactly from UNIT and must match one place only:\n'
    '<<<<<<< SEARCH\n<lines from UNIT>\n=======\n<replacement lines>\n>>>>>>> REPLACE\n'
)


# ------------------------------------------------------------------------------------------------ small tools

def now():
    return time.strftime('%Y-%m-%dT%H:%M:%S')


def say(msg):
    print('%s %s' % (time.strftime('%H:%M:%S'), msg), flush=True)


def sha1(data):
    if isinstance(data, str):
        data = data.encode('utf-8')
    return hashlib.sha1(data).hexdigest()


def read_text(path):
    with open(path, encoding='utf-8', errors='replace', newline='') as fh:
        return fh.read()


def read_unit(path):
    """A file this lane may write back: read exactly (line endings kept), or None when it is not clean UTF-8 -
    a replaced byte must never be written into src/native."""
    try:
        with open(path, 'rb') as fh:
            return fh.read().decode('utf-8')
    except (OSError, UnicodeDecodeError):
        return None


def write_text(path, text):
    """All or nothing: a reader never sees half a file, and a killed write leaves the old one."""
    os.makedirs(os.path.dirname(path), exist_ok=True)
    tmp = '%s.tmp%d' % (path, os.getpid())
    with open(tmp, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)
        fh.flush()
        os.fsync(fh.fileno())
    for _i in range(40):
        try:
            os.replace(tmp, path)
            return
        except PermissionError:                 # Windows: somebody has it open for reading right now
            time.sleep(0.25)
    os.replace(tmp, path)


def load_json(path, default):
    for _i in range(4):
        try:
            with open(path, encoding='utf-8') as fh:
                return json.load(fh)
        except FileNotFoundError:
            return default
        except (OSError, ValueError):
            time.sleep(0.5)
    return default


def save_json(path, obj):
    write_text(path, json.dumps(obj, indent=1, sort_keys=True))


def append_line(path, obj):
    os.makedirs(os.path.dirname(path), exist_ok=True)
    with open(path, 'a', encoding='utf-8') as fh:
        fh.write(json.dumps(obj, ensure_ascii=False, sort_keys=True) + '\n')


class Lock:
    """One holder across processes: a file that exists. A holder that died is taken over after `stale` seconds."""

    def __init__(self, path, stale=300):
        self.path, self.stale = path, stale

    def __enter__(self):
        os.makedirs(os.path.dirname(self.path), exist_ok=True)
        while True:
            try:
                fd = os.open(self.path, os.O_CREAT | os.O_EXCL | os.O_WRONLY)
                os.write(fd, ('%d %s' % (os.getpid(), now())).encode())
                os.close(fd)
                return self
            except FileExistsError:
                try:
                    if time.time() - os.path.getmtime(self.path) > self.stale:
                        os.remove(self.path)
                        continue
                except OSError:
                    pass
                time.sleep(0.2)

    def __exit__(self, *_a):
        try:
            os.remove(self.path)
        except OSError:
            pass


def config():
    cfg = dict(DEFAULTS)
    doc = load_json(os.path.join(HERE, 'pnx_engine.json'), {})
    cfg.update((doc.get('ai') or {}))
    return cfg


def api_key():
    k = (os.environ.get('PNX_GPU_KEY') or '').strip()
    if k:
        return k
    try:
        k = read_text(os.path.join(LANE, 'key.txt')).strip()
        if k:
            return k
    except OSError:
        pass
    try:                                        # the default the first GPU lane shipped with; read, not copied
        m = re.search(r"PNX_GPU_KEY'\s*,\s*'([^']*)'", read_text(os.path.join(HERE, 'repair_gpu.py')))
        if m:
            return m.group(1)
    except OSError:
        pass
    return ''


# ------------------------------------------------------------------------------------------------ the sources

_UNITS = {}


def units(refresh=False):
    """entry -> path of the installed unit .c"""
    if refresh or not _UNITS:
        _UNITS.clear()
        for dp, _d, fs in os.walk(NATIVE):
            for f in fs:
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    _UNITS[m.group(1)] = os.path.join(dp, f)
    return _UNITS


def lift_for_prompt(entry):
    """The vendor lift with its long boilerplate comments cut down to the lines that state a fact."""
    p = os.path.join(LIFTED, 'cow_%s.c' % entry)
    if not os.path.isfile(p):
        return None
    text = read_text(p).replace('\r\n', '\n')

    def shrink(m):
        c = m.group(0)
        if len(c) < 300:
            return c
        keep = [ln.strip() for ln in c.splitlines()
                if re.search(r'Convention:|Frame, pops|Arguments:|COW_CONTRACT|COW_LIFTED|COW_ADAPTER', ln)]
        return '/* ' + ' | '.join(k.strip('/* ') for k in keep) + ' */' if keep else ''
    return re.sub(r'/\*.*?\*/', shrink, text, flags=re.S).strip() + '\n'


def shim_for_prompt(entry):
    p = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)
    if not os.path.isfile(p):
        return ''
    text = read_text(p).replace('\r\n', '\n')
    return text.split('/* COW_ADAPTER BEGIN')[0].strip() + '\n'


_RAW_RE = re.compile(
    r'first at state (?P<state>\d+) \((?P<why>[^)]*)\) fault (?P<fa>-?\d+)/(?P<fb>-?\d+) @(?P<addr>[0-9a-f]+) '
    r'(?P<ma>[0-9a-f]+)/(?P<mb>[0-9a-f]+) x(?P<nd>\d+) (?P<cls>\S+) store=(?P<store>\S+) '
    r'A:(?P<sna>\d+)/(?P<sla>[0-9a-f]+) B:(?P<snb>\d+)/(?P<slb>[0-9a-f]+) reg=(?P<reg>\S+) '
    r'(?P<ra>[0-9a-f]+)/(?P<rb>[0-9a-f]+) esp=(?P<ea>[0-9a-f]+)/(?P<eb>[0-9a-f]+)'
    r'(?:.*?states=(?P<states>\d+))?(?:.*?blocks=(?P<blocks>\d+/\d+))?'
    r'(?:.*?call=(?P<ci>\d+):(?P<cta>[0-9a-f]+)/(?P<ctb>[0-9a-f]+))?'
    r'(?:.*?in=(?P<inreg>\S+))?(?:.*?args=(?P<args>\S+))?')


def decode_raw(raw):
    """The harness's FAIL line in words. Unknown shapes are handed over as they are."""
    m = _RAW_RE.search(raw or '')
    if not m:
        return 'the test printed: %s' % (raw or '(nothing)')[:600]
    g = m.groupdict()
    out = ['first difference: state %s%s, reason "%s"'
           % (g['state'], ' of %s' % g['states'] if g.get('states') else '', g['why'])]
    if g['reg'] != '-':
        out.append('register %s on return: original 0x%s, yours 0x%s' % (g['reg'], g['ra'], g['rb']))
    if g['fa'] != '0' or g['fb'] != '0':
        out.append('access fault: original %s, yours %s (1 = that side faulted), address 0x%s'
                   % (g['fa'], g['fb'], g['addr']))
    if g['why'] in ('memory', 'out-of-region write', 'out-of-region overflow'):
        out.append('memory at 0x%s (%s): original wrote 0x%s, yours 0x%s; %s word(s) differ'
                   % (g['addr'], g['cls'], g['ma'], g['mb'], g['nd']))
        out.append('stores: original made %s (last value 0x%s), yours made %s (last value 0x%s) -> yours is %s'
                   % (g['sna'], g['sla'], g['snb'], g['slb'], g['store']))
    if g['ea'] != g['eb']:
        out.append('stack pointer on return: original 0x%s, yours 0x%s' % (g['ea'], g['eb']))
    if g.get('ci') and (g['cta'] != g['ctb'] or g['why'].startswith('call')):
        out.append('call number %s: original called 0x%s, yours called 0x%s' % (g['ci'], g['cta'], g['ctb']))
    if g.get('inreg'):
        out.append('registers on entry in that state: %s' % g['inreg'].replace(',', ' ').replace(':', '=0x'))
    if g.get('args'):
        out.append('first stack arguments in that state: %s'
                   % ' '.join('0x' + a for a in g['args'].split(',')))
    if g.get('blocks'):
        out.append('blocks of the function reached by the test: %s' % g['blocks'])
    return '\n'.join(out)


def raw_lines():
    """entry -> (ts seconds, raw line, tier, why), newest per entry, from every worker's side file.

    The tier and the why are the ones the judge gave WITH that line. The counted store is merged every few
    minutes, so for a row judged a minute ago it still holds the verdict before: on main 3d925e381 the lane sent
    107 units to a model with a PASS line as their "failure", because the store still said fail."""
    out = {}
    try:
        names = [f for f in os.listdir(RAWDIR) if f.endswith('.jsonl')]
    except OSError:
        return out
    for f in names:
        try:
            with open(os.path.join(RAWDIR, f), encoding='utf-8', errors='replace') as fh:
                for ln in fh:
                    try:
                        d = json.loads(ln)
                        t = time.mktime(time.strptime(d['ts'][:19], '%Y-%m-%dT%H:%M:%S'))
                    except (ValueError, KeyError, TypeError):
                        continue
                    if d.get('e') and d.get('raw') and (d['e'] not in out or out[d['e']][0] <= t):
                        out[d['e']] = (t, d['raw'], d.get('tier'), d.get('why'))
        except OSError:
            continue
    return out


# ------------------------------------------------------------------------------------------------ the answer

_EDIT_RE = re.compile(r'<{5,9} ?SEARCH[^\n]*\n(.*?)\n?={5,9}[^\n]*\n(.*?)\n?>{5,9} ?REPLACE', re.S)


def parse_answer(text):
    """('nochange', reason) | ('edits', [(search, replace)]) | ('unparsed', why)"""
    text = re.sub(r'<think>.*?</think>', '', text or '', flags=re.S)
    text = re.sub(r'^.*?</think>', '', text, flags=re.S) if '</think>' in text else text
    text = text.replace('\r\n', '\n').strip()
    edits = [(a, b) for (a, b) in _EDIT_RE.findall(text)]
    if edits:
        return 'edits', edits
    m = re.search(r'NOCHANGE\s*:\s*(.+)', text)
    if m:
        return 'nochange', m.group(1).strip().splitlines()[0][:400]
    return 'unparsed', 'neither NOCHANGE: nor a SEARCH/REPLACE edit'


def _find_once(hay, needle):
    """(start, end) of the only place `needle` occurs in `hay`, exact first, then ignoring trailing blanks and
    indentation line by line. None when it is absent or ambiguous."""
    if needle and hay.count(needle) == 1:
        i = hay.index(needle)
        return i, i + len(needle)
    want = [ln.strip() for ln in needle.strip('\n').split('\n')]
    if not any(want):
        return None
    lines = hay.split('\n')
    hits = []
    for i in range(len(lines) - len(want) + 1):
        if all(lines[i + k].strip() == want[k] for k in range(len(want))):
            hits.append(i)
    if len(hits) != 1:
        return None
    start = sum(len(x) + 1 for x in lines[:hits[0]])
    end = start + sum(len(x) + 1 for x in lines[hits[0]:hits[0] + len(want)]) - 1
    return start, end


def apply_edits(unit_text, edits):
    """(new text, None) or (None, reason). The unit's line ending survives."""
    crlf = '\r\n' in unit_text
    text = unit_text.replace('\r\n', '\n')
    for n, (search, repl) in enumerate(edits, 1):
        at = _find_once(text, search)
        if at is None:
            return None, 'edit %d: its SEARCH lines are not in UNIT exactly once' % n
        text = text[:at[0]] + repl + text[at[1]:]
    if crlf:
        text = text.replace('\n', '\r\n')
    return text, None


def _code(text):
    """Comments and string literals out, so a word in a comment is not taken for code."""
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    text = re.sub(r'//[^\n]*', ' ', text)
    return re.sub(r'"(?:\\.|[^"\\])*"', '""', text)


_FORBID = [(r'\bg->', 'g->'), (r'\bGuest\b', 'Guest'), (r'\bcow_\w+', 'a cow_ name'), (r'\bCOW_\w+', 'a COW_ macro'),
           (r'\b(?:rd|wr)(?:8|16|32|64|f32|f64|f80)\s*\(', 'rd*/wr* guest memory access'),
           (r'\bf_[0-9a-f]{8}\b', 'a raw f_<address> call'), (r'\b__asm\b|\basm\s*\(', 'assembly'),
           (r'\brt_\w+\s*\(', 'a runtime rt_ call')]


def check_candidate(old, new, proto):
    """None when the candidate may go to the compiler, else the reason in words the model can act on."""
    if new.replace('\r\n', '\n') == old.replace('\r\n', '\n'):
        return 'the edit changes nothing'
    if not (0.5 * len(old) <= len(new) <= 2.0 * len(old) + 400):
        return 'the result is not the same function any more (size)'
    pre_old = sorted(ln.strip() for ln in old.replace('\r\n', '\n').split('\n') if ln.lstrip().startswith('#'))
    pre_new = sorted(ln.strip() for ln in new.replace('\r\n', '\n').split('\n') if ln.lstrip().startswith('#'))
    if pre_old != pre_new:
        return 'a line starting with # was added, removed or changed (rule 1)'
    norm = lambda s: re.sub(r'\s+', ' ', s).strip()             # noqa: E731
    if proto and norm(proto) not in norm(_code(new)):
        return 'the function name, parameters or return type changed (rule 1)'
    co, cn = _code(old), _code(new)
    for pat, label in _FORBID:
        if len(re.findall(pat, cn)) > len(re.findall(pat, co)):
            return 'the edit adds %s (rule 2)' % label
    if cn.count('{') != cn.count('}'):
        return 'braces do not balance'
    sys.path.insert(0, HERE)
    import pnx_true64                                            # noqa: E402
    worse = pnx_true64.adds_box(old, new)
    if worse:
        return ('the edit adds 32-bit code (%s). UNIT must be true 64-bit: no address kept in a 32-bit number, no '
                'fixed address, no byte offsets into an object' % worse)
    return None


def prototype(unit_path):
    """`ret name(params)` from the unit's own header, without the semicolon."""
    h = unit_path[:-2] + '.h'
    try:
        t = read_text(h)
    except OSError:
        return ''
    m = re.search(r'^[^\n#/][^\n;{]*?\b\w+\s*\([^;{]*\)\s*;', t, re.M | re.S)
    return m.group(0).rstrip().rstrip(';').strip() if m else ''


_GATE = {}


class GateDown(Exception):
    """clang itself could not be started. That is this machine's setup, not an answer about a candidate, so no
    row may be charged for it: the lane waits and says so."""


def gate(cand_path):
    """Compile check for x64 and x86 with the board's own clang flags (tools/build.py). (True, '') or
    (False, the first error lines). The judge's MSVC compile still has the last word."""
    if not _GATE:
        sys.path.insert(0, HERE)
        import build as B                                       # noqa: E402
        _GATE['B'] = B
    B = _GATE['B']
    for arch in ('x64', 'x86'):
        cmd = [B.CLANG] + B.BASE + B.ARCH[arch] + B.PTRW + B.PTRW_AS_ERROR + ['-fsyntax-only', cand_path]
        try:
            p = subprocess.run(cmd, capture_output=True, text=True, timeout=180, creationflags=NOWIN)
        except subprocess.TimeoutExpired:
            return False, '%s: the compiler did not finish' % arch
        except OSError as exc:
            raise GateDown('clang did not start (%s): %s - set COW_CLANG to clang.exe' % (B.CLANG, exc))
        if p.returncode != 0:
            out = (p.stdout or '') + (p.stderr or '')
            errs = [re.sub(r'^.*?:(\d+:\d+: )', r'line \1', ln) for ln in out.splitlines() if 'error' in ln]
            return False, '%s compile: %s' % (arch, ' | '.join(errs[:3])[:500] or out[:300])
    return True, ''


# ------------------------------------------------------------------------------------------------ the model

def discover_model(server, key):
    try:
        req = urllib.request.Request(server['url'].rstrip('/') + '/v1/models',
                                     headers={'Authorization': 'Bearer ' + key})
        with urllib.request.urlopen(req, timeout=20) as r:
            j = json.loads(r.read().decode('utf-8', 'replace'))
        data = j.get('data') or j.get('models') or []
        if data:
            return str(data[0].get('id') or data[0].get('name') or '')
    except Exception:                                            # noqa: BLE001 - the caller reports 'down'
        pass
    return ''


def chat(server, key, messages, temperature, max_tokens):
    body = json.dumps({'model': server['model'], 'messages': messages, 'temperature': temperature,
                       'max_tokens': max_tokens, 'stream': False}).encode()
    req = urllib.request.Request(server['url'].rstrip('/') + '/v1/chat/completions', data=body, headers={
        'Authorization': 'Bearer ' + key, 'Content-Type': 'application/json'})
    with urllib.request.urlopen(req, timeout=900) as r:
        j = json.loads(r.read().decode('utf-8', 'replace'))
    msg = (j.get('choices') or [{}])[0].get('message') or {}
    return (msg.get('content') or ''), int((j.get('usage') or {}).get('completion_tokens') or 0)


def user_message(entry, name, unit, lift, shim, evidence, history):
    parts = ['FUNCTION %s at 0x%s' % (name, entry),
             '=== REFERENCE ===\n' + lift,
             '=== UNIT ===\n' + unit.replace('\r\n', '\n')]
    if shim:
        parts.append('=== SHIM ===\n' + shim)
    parts.append('=== EVIDENCE ===\n' + evidence)
    if history:
        parts.append('=== EARLIER ATTEMPTS ON THIS FUNCTION (each was tested and rejected) ===\n'
                     + '\n\n'.join(history[-3:]))
    return '\n\n'.join(parts)


# ------------------------------------------------------------------------------------------------ the lane

class Lane:
    def __init__(self):
        self.cfg = config()
        self.key = api_key()
        self.lock = threading.Lock()
        st = load_json(STATE, {})
        self.rows = st.get('rows') or {}          # entry -> {n, res, sha, hist, ts}
        self.count = st.get('count') or {}
        self.by_why = st.get('by_why') or {}
        self.by_server = {}
        self.flight = set()
        self.queue = []
        self.queue_at = 0.0
        self.waiting = 0                          # eligible rows at the last look
        self.ready = self.blocked = 0             # of those: every callee gold / some callee not gold yet
        self._graph = {}                          # entry -> (unit mtime, [entries it calls by name])
        self.refilling = False
        self.refilling_at = 0.0
        self.servers = []
        self.tuners = {}                          # server name -> pnx_tune.Tuner: how many requests at once
        self.tuned = load_json(TUNE, {})
        self.stop = False

    def save_tune(self, name, rec):
        with self.lock:
            self.tuned[name] = dict(rec, at=now())
            save_json(TUNE, self.tuned)

    def log_tune(self, name, r):
        """One line in notes/gpu_tune.tsv, which goes to git with every push."""
        gpus = load_json(os.path.join(ROOT, 'build', 'watt', 'status.json'), {}).get('gpus') or []
        watts = ' '.join('%s:%.0f' % (g.get('i'), float(g.get('draw') or 0)) for g in gpus) or '-'
        model = next((s.get('model') for s in self.servers if s['name'] == name), '') or '-'
        cols = ('slots', 'running', 'tok_s', 'answers', 'secs_each', 'window_secs', 'next', 'what')
        try:
            waiting = len(os.listdir(os.path.join(LANE, 'inbox')))
        except OSError:
            waiting = 0
        with self.lock:
            new = not os.path.isfile(TUNE_LOG)
            with open(TUNE_LOG, 'a', encoding='utf-8', newline='\n') as fh:
                if new:
                    fh.write('at\tserver\tmodel\tgpu_watts\tjudge_line\t%s\n' % '\t'.join(cols))
                fh.write('\t'.join([now(), name, model, watts, str(waiting)] + [str(r[c]) for c in cols]) + '\n')

    # ---- bookkeeping
    def bump(self, name, n=1):
        with self.lock:
            self.count[name] = self.count.get(name, 0) + n

    def save(self):
        with self.lock:
            doc = {'rows': self.rows, 'count': self.count, 'by_why': self.by_why, 'saved': now()}
        save_json(STATE, doc)

    def write_status(self, judges_alive):
        try:
            inbox = len([f for f in os.listdir(os.path.join(LANE, 'inbox')) if f.endswith('.json')])
        except OSError:
            inbox = 0
        with self.lock:
            doc = {'ts': time.time(), 'at': now(), 'pid': os.getpid(), 'count': dict(self.count),
                   'by_why': self.by_why, 'servers': [dict(name=s['name'], url=s['url'], model=s['model'],
                                                           up=s.get('up'),
                                                           **dict(self.by_server.get(s['name'], {}),
                                                                  **self.tuners[s['name']].status()))
                                                      for s in self.servers],
                   'waiting': self.waiting, 'ready': self.ready, 'blocked': self.blocked,
                   'in_flight': len(self.flight), 'inbox': inbox,
                   'judges': self.cfg['judges'], 'judges_alive': judges_alive,
                   'repaired': len(load_json(AI_UNITS, {})), 'finishing': self.stop}
        save_json(STATUS, doc)

    # ---- what to work on
    def call_graph(self, us):
        """entry -> entries it calls by name (an #include of another unit's header). Read once per unit text."""
        by_header = dict((os.path.basename(p)[:-2] + '.h', e) for e, p in us.items())
        out = {}
        for e, p in us.items():
            try:
                mt = os.path.getmtime(p)
            except OSError:
                continue
            hit = self._graph.get(e)
            if hit is None or hit[0] != mt:
                try:
                    with open(p, encoding='utf-8', errors='replace') as fh:
                        head = fh.read(6000)
                except OSError:
                    continue
                names = re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]*"([^"]+_[0-9a-f]{8}\.h)"', head)
                hit = (mt, sorted(set(by_header[n] for n in names if n in by_header and by_header[n] != e)))
                self._graph[e] = hit
            out[e] = hit[1]
        return out

    def stubbed(self, c):
        """True when the judge answers calls to c with the original function, so c cannot be the cause."""
        memo = self.__dict__.setdefault('_stub_memo', {})
        if c not in memo:
            try:
                sys.path.insert(0, HERE)
                import judge_stubs as S                          # noqa: E402
                t, why = S.stub_for(c)
                if not t and S.STUB_FORCE and (why or '').startswith('original reads g->'):
                    t, why = S.stub_for(c, force=True)
                memo[c] = bool(t)
            except Exception:                                    # noqa: BLE001 - not sure = treat as not proven
                memo[c] = False
        return memo[c]

    def refill(self):
        """Failed units with a FAIL line newer than the unit's text, best first."""
        store = load_json(STORE, {})
        raws = raw_lines()
        us = units(refresh=True)
        maxb, maxn = int(self.cfg['max_unit_bytes']), int(self.cfg['max_attempts'])
        cands = {}
        gold = set(e for e, v in store.items() if (v or {}).get('tier') == 'gold')
        gold |= set(e for e, r in raws.items() if r[2] == 'gold')        # judged gold since the last merge
        graph = self.call_graph(us)
        waiting_on = {}                 # entry -> how many units that are not gold call it
        for caller, callees in graph.items():
            if caller not in gold:
                for c in callees:
                    waiting_on[c] = waiting_on.get(c, 0) + 1
        n_ready = n_blocked = 0
        sys.path.insert(0, HERE)
        import pnx_true64                                        # noqa: E402
        box = pnx_true64.boxed_units(60) if pnx_true64.only_true64() else ()
        for e, (t_raw, raw, r_tier, r_why) in raws.items():
            v = {'tier': r_tier, 'why': r_why}
            if 'COWDIFF PASS' in raw[:40] or r_tier not in ('fail', 'noisy') or r_why not in REPAIRABLE:
                continue
            up = us.get(e)
            if not up or e in box:                               # THE RULE: a boxed unit is not worth a repair
                continue
            try:
                st = os.stat(up)
            except OSError:
                continue
            if st.st_size > maxb or st.st_mtime > t_raw:        # the line must describe the text on disk
                continue
            row = self.rows.get(e) or {}
            line = hashlib.sha1(raw.encode('utf-8', 'replace')).hexdigest()[:12]
            if row.get('res') and row.get('res') != 'gold' and row.get('raw') != line:
                try:
                    t_row = time.mktime(time.strptime(str(row.get('ts'))[:19], '%Y-%m-%dT%H:%M:%S'))
                except (ValueError, TypeError):
                    t_row = 0.0
                if t_raw > t_row:
                    with self.lock:
                        row = self.rows[e] = {'n': 0, 'hist': [], 'raw': line}
            if row.get('mtime') == int(st.st_mtime) and (row.get('res') in ('gold', 'nochange')
                                                           or row.get('n', 0) >= maxn):
                continue                                         # this text has its answer, or was asked enough
            unproven = sorted(c for c in graph.get(e, ()) if c not in gold and not self.stubbed(c))
            if unproven:
                n_blocked += 1
            else:
                n_ready += 1
            # ready before blocked; then the unit most callers wait on; then the smallest
            cands.setdefault(v['why'], []).append(((1 if unproven else 0, -min(waiting_on.get(e, 0), 99),
                                                    st.st_size), e, raw, int(st.st_mtime), unproven))
        order = []
        for why in cands:
            cands[why].sort()
        # the class that has paid best so far goes first; one that never pays sinks, but is never dropped
        def score(why):
            b = self.by_why.get(why) or {}
            return (b.get('gold', 0) + 1.0) / (b.get('tried', 0) + 5.0)
        ranked = sorted(cands, key=lambda w: (-score(w), REPAIRABLE.index(w)))
        while any(cands.values()):
            for why in ranked:
                take = max(1, int(round(8 * score(why) / max(score(ranked[0]), 1e-9))))
                for _i in range(take):
                    if cands[why]:
                        order.append((why,) + cands[why].pop(0))
        held = set()
        for d in ('inbox', 'work'):             # candidates of a lane that ended are still waiting for a judge
            for _dp, _dd, fs in os.walk(os.path.join(LANE, d)):
                held.update(f.split('.')[0] for f in fs if f.endswith('.json'))
        # A unit that calls a function which is not proven yet fails for that function's reasons, and no edit to
        # its own body fixes that: of the first 1,206 units a model answered, 14.7% of the ready ones were repaired
        # and 2.7% of the blocked ones. Every ready unit goes before any blocked one.
        order.sort(key=lambda x: x[1][0])                        # stable: keeps the per-reason mix inside each half
        with self.lock:
            self.queue = [x for x in order if x[2] not in self.flight and x[2] not in held]
            self.waiting = len(self.queue)
            self.ready, self.blocked = n_ready, n_blocked
            self.queue_at = time.time()

    def next_job(self):
        with self.lock:
            stale = time.time() - self.queue_at > 300
            empty = not self.queue
            mine = False
            if (stale or (empty and time.time() - self.queue_at >= 30)) and \
                    (not self.refilling or time.time() - self.refilling_at > 900):
                # one thread looks; the others carry on with what is queued. If the looker is stuck inside a
                # scan (a store or raw file held by a farm merge), after 15 minutes another thread takes over
                # rather than every queue going quiet behind a flag nobody clears.
                self.refilling = mine = True
                self.refilling_at = time.time()
        if mine:
            try:
                self.refill()
            finally:
                self.refilling = False
        with self.lock:
            while self.queue:
                why, _key, e, raw, mtime, unproven = self.queue.pop(0)
                if e in self.flight:
                    continue
                self.flight.add(e)
                self.waiting = len(self.queue)
                return {'entry': e, 'why': why, 'raw': raw, 'mtime': mtime, 'unproven': unproven}
        return None

    def done(self, e, res, why, mtime=None, note=None, attempt=True):
        with self.lock:
            row = self.rows.setdefault(e, {'n': 0, 'hist': []})
            if mtime is not None and row.get('mtime') not in (None, mtime):
                row['n'], row['hist'] = 0, []                   # the unit was rendered again: a new question
            if mtime is not None:
                row['mtime'] = mtime
            if attempt:
                row['n'] = row.get('n', 0) + 1
            row['res'], row['ts'] = res, now()
            if note:
                row.setdefault('hist', []).append(note[:1500])
                row['hist'] = row['hist'][-4:]
            b = self.by_why.setdefault(why, {'tried': 0, 'gold': 0})
            if attempt:
                b['tried'] += 1
            if res == 'gold':
                b['gold'] += 1
            self.flight.discard(e)
        self.bump(res)

    # ---- one proposal
    def propose(self, job, server):
        e, why = job['entry'], job['why']
        up = units().get(e)
        lift = lift_for_prompt(e)
        if not up or lift is None:
            self.done(e, 'nosource', why, attempt=False)
            return
        unit = read_unit(up)
        if unit is None:
            self.done(e, 'nosource', why, attempt=False)
            return
        proto = prototype(up)
        name = os.path.basename(up)[:-11]
        hist = list((self.rows.get(e) or {}).get('hist') or [])
        evidence = decode_raw(job['raw'])
        unproven = job.get('unproven') or []
        if unproven:
            us = units()
            names = ['%s (0x%s)' % (os.path.basename(us[c])[:-11], c) for c in unproven[:6] if c in us]
            evidence += ('\nfunctions UNIT calls that are NOT proven yet and may themselves be wrong: %s. A fault or '
                         'a difference that happens inside one of them cannot be fixed in UNIT: answer NOCHANGE '
                         'and name it.' % ', '.join(names))
        elif '#include "' in unit.split('{')[0].split('\n', 3)[-1]:
            evidence += ('\nin this test every function UNIT calls behaves exactly like the original one. Do not '
                         'blame a called function. The difference comes from what UNIT passes to it, what UNIT does '
                         "with its result, or the rest of UNIT's own body.")
        messages = [{'role': 'system', 'content': SYSTEM},
                    {'role': 'user', 'content': user_message(e, name, unit, lift, shim_for_prompt(e),
                                                             evidence, hist)}]
        n = (self.rows.get(e) or {}).get('n', 0)
        cand, reason = None, ''
        for turn in range(2):                   # one free correction when the answer fails OUR checks
            t0 = time.time()
            tuner = self.tuners[server['name']]
            began, answered, toks = tuner.begin(), False, 0
            job['began'] = began
            try:
                text, toks = chat(server, self.key, messages, 0.2 if n == 0 and turn == 0 else 0.6,
                                  int(self.cfg['max_tokens']))
                answered = True
            finally:
                tuner.end(began, toks, answered)
            with self.lock:
                s = self.by_server.setdefault(server['name'], {'calls': 0, 'secs': 0.0, 'tokens': 0})
                s['calls'] += 1
                s['secs'] = round(s['secs'] + time.time() - t0, 1)
                s['tokens'] += toks
            kind, val = parse_answer(text)
            if kind == 'nochange':
                with self.lock:
                    append_line(AI_OPINIONS, {'e': e, 'ts': now(), 'why': why, 'says': 'nochange', 'reason': val,
                                              'model': server['model']})
                self.done(e, 'nochange', why, job['mtime'], 'the model answered NOCHANGE: ' + val)
                return
            if kind == 'edits':
                cand, reason = apply_edits(unit, val)
                if cand is not None:
                    reason = check_candidate(unit, cand, proto)
                if cand is not None and not reason:
                    cdir = os.path.join(LANE, 'cand', e, '%d_%d' % (n, int(time.time())))
                    cpath = os.path.join(cdir, os.path.basename(up))
                    write_text(cpath, cand)
                    ok, reason = gate(cpath)
                    if ok:
                        break
                cand = None
            else:
                reason = val
            messages += [{'role': 'assistant', 'content': text[-6000:]},
                         {'role': 'user', 'content': 'Rejected before testing: %s. Answer again in form A or '
                                                     'form B, nothing else.' % reason}]
        if cand is None:
            self.done(e, 'rejected', why, job['mtime'], 'rejected before the test: ' + reason)
            return
        diff = ''.join(difflib.unified_diff(unit.replace('\r\n', '\n').splitlines(True),
                                            cand.replace('\r\n', '\n').splitlines(True), 'unit', 'candidate', n=1))
        with self.lock:
            append_line(AI_OPINIONS, {'e': e, 'ts': now(), 'why': why, 'says': 'fix', 'model': server['model']})
        job.update({'cand': cpath, 'base_sha': sha1(unit), 'unit': up, 'model': server['model'],
                    'server': server['name'], 'diff': diff[:6000], 'n': n})
        inbox = os.path.join(LANE, 'inbox')
        write_text(os.path.join(inbox, '%s.%d.json' % (e, int(time.time() * 1000))), json.dumps(job))
        self.bump('sent')

    def proposer(self, server, slot):
        tuner = self.tuners[server['name']]
        while not self.stop:
            if not server.get('up'):
                time.sleep(15)
                continue
            if not tuner.may_run(slot):                         # over the number this server is run at now
                time.sleep(3)
                continue
            # the CPU judges are the narrow end: do not pile up candidates they cannot test today
            try:
                backlog = len(os.listdir(os.path.join(LANE, 'inbox')))
            except OSError:
                backlog = 0
            if backlog > 6 * int(self.cfg['judges']):
                tuner.backlog()
                time.sleep(20)
                continue
            job = self.next_job()
            if not job:
                time.sleep(5)
                continue
            try:
                self.propose(job, server)
            except GateDown as exc:
                say('compile gate down: %s - the lane waits, no row is charged' % exc)
                with self.lock:
                    self.flight.discard(job['entry'])
                    self.count['gate_down'] = self.count.get('gate_down', 0) + 1
                time.sleep(120)
            except urllib.error.HTTPError as exc:
                if exc.code in (401, 403):
                    say('%s refused the key (HTTP %d): set PNX_GPU_KEY or build/ai_lane/key.txt' % (server['name'], exc.code))
                    with self.lock:
                        self.flight.discard(job['entry'])
                    server['up'] = False
                    time.sleep(60)
                elif 400 <= exc.code < 500 and exc.code != 429:
                    # the server refused THIS request (too long for its context, say): that is the row's answer
                    say('%s slot %d: HTTP %d on %s - counted against the row' % (server['name'], slot, exc.code, job['entry']))
                    self.done(job['entry'], 'lane_error', job['why'], job['mtime'])
                else:
                    with self.lock:
                        self.flight.discard(job['entry'])
                    self.bump('server_error')
                    server['up'] = False
                    tuner.down(job.get('began'))
                    time.sleep(30)
            except (urllib.error.URLError, OSError, ValueError, KeyError) as exc:
                say('%s slot %d: %s on %s - the row goes back' % (server['name'], slot, repr(exc)[:160], job['entry']))
                with self.lock:
                    self.flight.discard(job['entry'])
                self.bump('server_error')
                server['up'] = False
                tuner.down(job.get('began'))
                time.sleep(30)
            except Exception as exc:                             # noqa: BLE001 - one row never ends the lane
                say('%s slot %d: %r on %s' % (server['name'], slot, exc, job['entry']))
                self.done(job['entry'], 'lane_error', job['why'], attempt=False)

    def _watchdog(self):
        """The lane's own heartbeat. If status.json stops moving for 20 minutes the main loop is stuck on
        something inside this process (observed 19:52->02:16 on the 28th: process alive, 32 requests in
        flight, nothing at all logging, nothing answering). Dump every thread's stack to lane.log so the
        freeze names itself next time, then end the process: the conductor starts a fresh lane in its place.
        An alive lane that cannot report is worth less to the campaign than a dead one that can be replaced."""
        import faulthandler
        last, warned = 0.0, False
        while True:
            time.sleep(60)
            try:
                m = os.path.getmtime(STATUS)
            except OSError:
                continue
            if m != last:
                last, warned = m, False
                continue
            stuck = time.time() - m
            if stuck > 1200:
                say('WATCHDOG: no status for %d s - dumping every thread stack to lane.log and ending; '
                    'the conductor starts a fresh lane' % int(stuck))
                try:
                    with open(os.path.join(LANE, 'lane.log'), 'a', encoding='utf-8') as fh:
                        fh.write('==== watchdog: lane frozen %d s, thread stacks ==== (status.json mtime %s)\n'
                                 % (int(stuck), time.strftime('%Y-%m-%dT%H:%M:%S', time.localtime(m))))
                        faulthandler.dump_traceback(file=fh)
                except Exception:                                  # noqa: BLE001
                    pass
                os._exit(4)
            elif stuck > 600 and not warned:
                warned = True
                say('WATCHDOG: no status for %d s - one more minute and the lane ends itself' % int(stuck))

    # ---- results from the CPU judges
    def collect(self):
        rdir = os.path.join(LANE, 'results')
        try:
            names = sorted(f for f in os.listdir(rdir) if f.endswith('.json'))
        except OSError:
            return
        for f in names:
            p = os.path.join(rdir, f)
            r = load_json(p, None)
            try:
                os.remove(p)
            except OSError:
                pass
            if not r:
                continue
            e, why, res = r['entry'], r['why'], r['res']
            if res == 'gold':
                say('GOLD %s (%s -> gold, %s, attempt %d) installed' % (e, why, r.get('model'), r.get('n', 0) + 1))
                self.done(e, 'gold', why, None, None)
            elif res == 'moved':
                # the unit was rendered or repaired while the edit waited: the row is free and nothing is counted
                self.done(e, res, why, None, None, attempt=False)
            else:
                note = ('this edit was tested and rejected:\n%s\nresult: %s\n%s'
                        % (r.get('diff') or '', r.get('tier_why') or res,
                           decode_raw(r['raw']) if r.get('raw') else ''))
                self.done(e, 'machinery' if res == 'machinery' else 'failed', why, r.get('mtime'), note)

    # ---- run
    def run(self):
        for d in ('inbox', 'results', 'cand', 'work'):
            os.makedirs(os.path.join(LANE, d), exist_ok=True)
        sys.path.insert(0, HERE)
        import pnx_lock                                          # noqa: E402
        import pnx_tune                                          # noqa: E402
        if not pnx_lock.take(os.path.join(LANE, 'lane.lock')):
            say('another repair lane holds the lock (pid %s) - this one ends'
                % (pnx_lock.holder(os.path.join(LANE, 'lane.lock')) or '?'))
            return 0
        if os.path.isfile(STOP):
            os.remove(STOP)
        # a job a judge had claimed when the last lane ended goes back in the line
        for dp, _d, fs in os.walk(os.path.join(LANE, 'work')):
            for f in fs:
                if f.endswith('.json'):
                    os.replace(os.path.join(dp, f), os.path.join(LANE, 'inbox', f))
        self.servers = [dict(s) for s in self.cfg['servers']]
        say('repair lane: %d server(s), %d CPU trial judge(s), key %s'
            % (len(self.servers), int(self.cfg['judges']), 'set' if self.key else 'EMPTY'))
        judges = {}
        spawned = {}                              # slot -> when its judge was last started
        threads = []
        for s in self.servers:
            tu = pnx_tune.Tuner(s['name'], int(s.get('slots') or 1),
                                int(s.get('min_slots') or self.cfg.get('min_slots') or 2),
                                int(s.get('max_slots') or self.cfg.get('max_slots') or 16),
                                self.cfg.get('tune', True) is not False, self.tuned.get(s['name']), say,
                                save=self.save_tune, record=self.log_tune)
            self.tuners[s['name']] = tu
            say('%s starts with %d request(s) at once%s'
                % (s['name'], tu.level, ', moves between %d and %d to what is fastest' % (tu.min, tu.max) if tu.on else ', fixed'))
        for s in self.servers:
            for k in range(self.tuners[s['name']].max):
                t = threading.Thread(target=self.proposer, args=(s, k), daemon=True)
                t.start()
                threads.append(t)
        threading.Thread(target=self._watchdog, daemon=True).start()
        last_probe = last_save = 0.0
        while True:
            if os.path.isfile(STOP) and not self.stop:
                self.stop = True
                say('finish asked: requests and trials in flight complete, nothing new starts')
            if time.time() - last_probe > 60:
                last_probe = time.time()
                for s in self.servers:
                    m = discover_model(s, self.key)
                    if m and not s.get('up'):
                        say('%s is up at %s, model %s' % (s['name'], s['url'], s.get('model') or m))
                    if not m and s.get('up') is not False:
                        say('%s does not answer at %s - waiting for it' % (s['name'], s['url']))
                    s['up'] = bool(m)
                    if m and not s.get('model'):
                        s['model'] = m
            # the trial judges: one process each, restarted if one dies
            want = 0 if self.stop and not self._work_left() else int(self.cfg['judges'])
            for i in range(int(self.cfg['judges'])):
                p = judges.get(i)
                if p is not None and p.poll() is not None:
                    if p.poll() == 17 and time.time() - spawned.get(i, 0) < 3600:
                        # its slot is held by a judge an earlier lane left running; that one leaves when it has
                        # been idle or is 30 minutes old. Until then the slot is taken: try again in a minute.
                        spawned[i] = time.time() + 40
                    judges.pop(i)
                    p = None
                if p is None and i < want and not self.stop and time.time() - spawned.get(i, 0) >= 20:
                    spawned[i] = time.time()
                    log = open(os.path.join(LANE, 'judge%d.log' % i), 'a', encoding='utf-8')
                    judges[i] = subprocess.Popen([sys.executable, os.path.abspath(__file__), 'judge-worker', str(i)],
                                                 cwd=ROOT, stdout=log, stderr=subprocess.STDOUT,
                                                 creationflags=NOWIN)
            self.collect()
            alive = sum(1 for p in judges.values() if p.poll() is None)
            self.write_status(alive)
            if time.time() - last_save > 30:
                last_save = time.time()
                self.save()
            if self.stop and not any(t.is_alive() for t in threads) and not alive:
                self.collect()
                self.save()
                self.write_status(0)
                say('repair lane: finished')
                return 0
            time.sleep(3)

    def _work_left(self):
        try:
            return bool(os.listdir(os.path.join(LANE, 'inbox')))
        except OSError:
            return False


# ------------------------------------------------------------------------------------------------ a CPU trial judge

def judge_worker(slot):
    """One long-lived process. It is a farm worker in every respect (private store, tree, shims, scratch) except
    that it tests a CANDIDATE and books nothing unless the candidate is gold and survived the sabotage control."""
    os.environ['XWORKER'] = 'ai%d' % slot
    os.environ['PNX_X86_TAG'] = 'pnxai%d' % slot
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnxai%d' % slot)
    os.environ['PNX_X86_BOOK'] = '1'
    os.environ.setdefault('PNX_PROVER_TIMEOUT', '600')
    sys.path.insert(0, os.path.join(ROOT, 'build'))
    sys.path.insert(0, HERE)
    import queue32 as Q                                         # noqa: E402
    JN = Q.load_judge('ai%d' % slot)
    JN.VERDICTS = Q.STORE
    inbox, work = os.path.join(LANE, 'inbox'), os.path.join(LANE, 'work', str(slot))
    os.makedirs(work, exist_ok=True)
    say('trial judge %d ready' % slot)
    born = time.time()
    pause = os.path.join(BUILD, 'drain.pause')
    while True:
        job = None
        if os.path.isfile(pause):               # a build or a render paused the farm: do not judge in a moving tree
            time.sleep(5)
            continue
        for f in sorted(os.listdir(inbox)) if os.path.isdir(inbox) else []:
            if not f.endswith('.json'):
                continue
            mine = os.path.join(work, f)
            try:
                os.replace(os.path.join(inbox, f), mine)        # the claim: only one judge wins the rename
            except OSError:
                continue
            job = load_json(mine, None)
            if job:
                job['_file'] = mine
                break
        if not job:
            if os.path.isfile(STOP):
                say('trial judge %d: nothing left, finish asked - leaving' % slot)
                return 0
            if time.time() - born > 1800:
                # a fresh process sees the shims and tools a render or a drop wrote since; the lane starts it again
                return 0
            time.sleep(1.0)
            continue
        t0 = time.time()
        try:
            res = trial(JN, Q, job)
        except Exception as exc:                                 # noqa: BLE001 - a trial never ends the judge
            say('trial of %s raised %r' % (job.get('entry'), exc))
            res = {'res': 'machinery', 'note': repr(exc)[:200]}
        finally:
            JN.CANDIDATE.clear()
        res.update({'entry': job['entry'], 'why': job['why'], 'diff': job.get('diff'), 'n': job.get('n', 0),
                    'model': job.get('model'), 'mtime': job.get('mtime'), 'secs': round(time.time() - t0, 1)})
        write_text(os.path.join(LANE, 'results', os.path.basename(job['_file'])), json.dumps(res))
        try:
            os.remove(job['_file'])
        except OSError:
            pass
        say('trial %s: %s%s in %.0fs' % (job['entry'], res['res'],
                                          ' (%s)' % res.get('tier_why') if res.get('tier_why') else '',
                                          time.time() - t0))


def trial(JN, Q, job):
    e, unit, cand = job['entry'], job['unit'], job['cand']
    cur = read_unit(unit) if os.path.isfile(unit) else None
    cand_text = read_unit(cand)
    if cur is None or cand_text is None or sha1(cur) != job['base_sha']:
        return {'res': 'moved'}                                  # rendered or repaired since the model saw it
    JN.CANDIDATE.clear()
    JN.CANDIDATE[os.path.basename(unit)] = cand
    r = {}
    for _try in range(2):                       # a machinery no-answer is asked once more, as the farm does
        v = JN.judge_x86([e]) or {}
        r = v.get(e) or {'tier': 'error', 'why': 'queue_missing'}
        if r.get('why') not in NO_ANSWER:
            break
    raw = JN.LAST_RAW.get(e) or ''
    tw = '%s/%s' % (r.get('tier'), r.get('why') or '')
    if r.get('why') in NO_ANSWER:
        return {'res': 'machinery', 'tier_why': tw}
    if r.get('tier') != 'gold':
        if r.get('tier') in ('silver', 'weak'):
            keep = os.path.join(LANE, 'passing', os.path.basename(unit))       # passes, coverage not full
            write_text(keep, cand_text)
        return {'res': r.get('tier') or 'fail', 'tier_why': tw, 'raw': raw}
    if not Q.poison_x86(JN, [e]):               # a PASS is not a PASS until a sabotage makes it fail
        return {'res': 'untrusted', 'tier_why': 'gold, but the sabotaged run did not fail', 'raw': raw}
    return install(JN, Q, job, cand_text, r)


def install(JN, Q, job, cand_text, verdict):
    e, unit = job['entry'], job['unit']
    with Lock(os.path.join(LANE, 'install.lock')):
        old = read_unit(unit)
        if old is None or sha1(old) != job['base_sha']:
            return {'res': 'moved'}
        write_text(os.path.join(LANE, 'replaced', '%s.%d.c' % (os.path.basename(unit)[:-2], int(time.time()))), old)
        write_text(unit, cand_text)
        JN.CANDIDATE.clear()
        rec = {'tier': 'gold', 'why': '', 'blocks': verdict.get('blocks'), 'clean': verdict.get('clean'),
               'src': 'native-x86', 'verified': True, 'by': 'pnx_ai',
               'ts': time.strftime('%Y-%m-%dT%H:%M:%S%z')}
        try:
            rec['fp'] = JN.verdict_fingerprint_220(e)           # from the file on disk, now that it IS the candidate
            rec['cfp'] = JN.callee_fingerprint_235(e)
        except Exception as exc:                                 # noqa: BLE001
            say('stamp of %s failed %r - the farm will ask the row again' % (e, exc))
            rec['fp'] = rec['cfp'] = None
        slot = Q.load_json(SLOT_STORE, {})
        slot[e] = rec
        save_json(SLOT_STORE, slot)
        owned = load_json(AI_UNITS, {})
        hdr = read_text(unit[:-2] + '.h').replace('\r\n', '\n')
        # the headers of the functions it calls, as they are now: the repair was proven against THESE parameter
        # lists, and a render that changes one of them has to write this unit again (tools/nativeize.py)
        inc = {}
        for hn in re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]*"([^"]+_[0-9a-f]{8}\.h)"', cand_text):
            if hn == os.path.basename(unit)[:-2] + '.h':
                continue
            for dp, _d, fs in os.walk(NATIVE):
                if hn in fs:
                    inc[hn] = sha1(read_text(os.path.join(dp, hn)).replace('\r\n', '\n'))
                    break
        owned[e] = {'sha': _file_sha(unit), 'hsha': sha1(hdr), 'inc': inc,
                    'file': os.path.relpath(unit, ROOT).replace('\\', '/'),
                    'model': job.get('model'), 'ts': now(), 'was': job['why'], 'attempt': job.get('n', 0) + 1}
        save_json(AI_UNITS, owned)
        append_line(AI_FIXES, {'e': e, 'ts': now(), 'was': job['why'], 'model': job.get('model'),
                               'file': owned[e]['file'], 'diff': job.get('diff')})
    return {'res': 'gold', 'tier_why': 'gold, control passed'}


def _file_sha(path):
    with open(path, 'rb') as fh:
        return hashlib.sha1(fh.read()).hexdigest()


# ------------------------------------------------------------------------------------------------ commands

def selftest():
    """No GPU, no judge. Takes one small real unit and runs every step this file owns on it."""
    us = units(refresh=True)
    pick = None
    for e, p in sorted(us.items()):
        if 300 < os.path.getsize(p) < 3000 and os.path.isfile(os.path.join(LIFTED, 'cow_%s.c' % e)) \
                and re.search(r'^\s+return;', read_text(p), re.M):
            pick = (e, p)
            break
    if not pick:
        print('selftest: no small unit with a lift found under src/native')
        return 1
    e, p = pick
    unit, proto = read_unit(p), prototype(p)
    line = re.search(r'^[ \t]+return;[ \t]*$', unit.replace('\r\n', '\n'), re.M).group(0)
    answer = ('<think>plan</think>\n<<<<<<< SEARCH\n%s\n=======\n    /* selftest */\n%s\n>>>>>>> REPLACE\n' % (line, line))
    ok = True

    def check(name, cond, extra=''):
        nonlocal ok
        ok = ok and bool(cond)
        print('  %-52s %s %s' % (name, 'ok' if cond else 'FAILED', extra))
    kind, edits = parse_answer(answer)
    check('an edit answer is read', kind == 'edits' and len(edits) == 1)
    cand, why = apply_edits(unit, edits) if unit.replace('\r\n', '\n').count(line) == 1 else (None, 'ambiguous')
    if cand is None:
        cand = unit.replace('{', '{ /* selftest */', 1)
    check('the edit lands in the unit', cand != unit, why or '')
    check('a body-only edit passes the checks', check_candidate(unit, cand, proto) is None,
          check_candidate(unit, cand, proto) or '')
    check('a changed #include is refused', check_candidate(unit, cand.replace('#include', '#include  ', 1), proto))
    check('an added guest access is refused', check_candidate(unit, cand.replace('/* selftest */', 'g->eax = 1;'), proto))
    check('NOCHANGE is read', parse_answer('NOCHANGE: the shim never copies edx back')[0] == 'nochange')
    check('prose is not taken for an answer', parse_answer('I think the bug is on line 3')[0] == 'unparsed')
    cdir = os.path.join(LANE, 'selftest')
    cp = os.path.join(cdir, os.path.basename(p))
    write_text(cp, cand)
    try:
        g_ok, g_why = gate(cp)
        check('the candidate compiles for x64 and x86 (clang)', g_ok, g_why)
        write_text(cp, cand.replace('/* selftest */', 'no_such_function_xyz();'))
        b_ok, _b = gate(cp)
        check('a call to an unknown function is refused', not b_ok)
    except GateDown as exc:
        check('clang starts', False, str(exc))
    check('the FAIL line is decoded', 'register eax' in decode_raw(
        'COWDIFF FAIL 10001cc0 3 mismatch(es), first at state 3 (eax) fault 0/0 @00000000 00000000/00000000 x0 - '
        'store=value A:0/00000000 B:0/00000000 reg=eax 00000001/00000000 esp=0018ff00/0018ff00 clean=5 afault=0 '
        'asym=0 judge=2 states=2000 blocks=3/9 samecrash=0 inconclusive=0 brokeframe=0 noret=0 '
        'call=0:00000000/00000000 in=eax:1,ecx:2,edx:3,ebx:4,esi:5,edi:6,ebp:7,esp:8 args=1,2,3,4'))
    print('selftest on %s (%s): %s' % (e, os.path.basename(p), 'ALL OK' if ok else 'FAILED'))
    return 0 if ok else 1


def main():
    cmd = sys.argv[1] if len(sys.argv) > 1 else 'status'
    if cmd == 'run':
        return Lane().run()
    if cmd == 'judge-worker':
        return judge_worker(int(sys.argv[2]))
    if cmd == 'finish':
        os.makedirs(LANE, exist_ok=True)
        open(STOP, 'w').write('finish asked at %s\n' % now())
        print('finish asked: requests and trials in flight complete, then the lane ends')
        return 0
    if cmd == 'selftest':
        return selftest()
    if cmd == 'status':
        print(json.dumps(load_json(STATUS, {}), indent=1))
        return 0
    print(__doc__)
    return 1


if __name__ == '__main__':
    sys.exit(main())
