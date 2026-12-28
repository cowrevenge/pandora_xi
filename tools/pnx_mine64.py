"""pnx_mine64.py - MY true-64 conversion agent (built 2026-12-28, not from a Claude drop).

Takes the units the strict counter says need EXACTLY ONE fix class (notes/true64.json
'only_this_reason', per-unit rows in notes/true64.tsv), asks the LOCAL basalt1 flash model
(127.0.0.1:8092) to rewrite each one as true 64-bit C, gates every answer with the SAME
compile check the drop installers use (pnx_render.compile_check, 32-bit and 64-bit), and
installs only what passes. The engine's staleness gate then re-judges the installed text -
the judge, not me, decides whether it is gold. Failed conversions are rolled back on the
spot; nothing that does not compile both ways ever reaches src/native.

Deliberately avoids the type64 generator files (tools/type64/*) and anything else Claude is
mid-edit on: this reads notes/types/src and writes src/native + its own build/mine64 dir.

Usage (windowless):
    python tools/pnx_mine64.py select                      # counts per single-fix class
    python tools/pnx_mine64.py run --reason pointer_in_u32 --limit 5 [--dry]
    python tools/pnx_mine64.py status                      # ledger summary

Ledger: build/mine64/ledger.json   log: build/mine64/run.log   backups: build/mine64/backup/
"""
import argparse
import itertools
import json
import os
import re
import subprocess
import sys
import time
import urllib.request

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
OUT = os.path.join(ROOT, 'build', 'mine64')
LOG = os.path.join(OUT, 'run.log')
LEDGER = os.path.join(OUT, 'ledger.json')
BACKUP = os.path.join(OUT, 'backup')
NOWIN = 0x08000000 if os.name == 'nt' else 0
# both local model servers: the 6000's flash AND the 5090's qwen4, round-robin per unit -
# whichever writes better C is settled by the compile gate + the judge, not by taste.
SERVERS = [('http://127.0.0.1:8092', 'flash'), ('http://127.0.0.1:8091', 'qwen4')]
_RR = itertools.cycle(SERVERS)
LAST_SERVER = ''

CLASSES = ('pointer_in_u32', 'image_address', 'raw_offset', 'address_as_number',
           'number_as_address', 'guest_stack', 'fixed_global')

RULES = """The project rewrites a 32-bit game binary function-by-function into true 64-bit C
(one .c per function, entry address in the file name). A unit is "true 64-bit" only if it
holds NO 32-bit leftovers:
- pointers live in real pointer types, never uint32_t (pointer_in_u32)
- no absolute code/data image addresses as numeric literals (image_address, fixed_global):
  reference real named externals and struct fields instead
- no byte-offset arithmetic pretending a u32 is an address (raw_offset, number_as_address,
  address_as_number): use real pointers, array indexing and sizeof
- no fake 32-bit stack or saved-address games (guest_stack, guest_call): plain C calls
Keep the exported entry function (same name, same observable behaviour), keep the file
self-contained. The header shown already declares EVERY existing function and macro of this
project, often with ABI helpers (XI_SP, in_*/out_* params, macro wrappers): NEVER declare,
redefine or "tidy" an existing function signature, call functions exactly as the header
declares them, keep all #include and #define lines as they are. To fix a pointer_in_u32:
widen the uint32_t slots that hold pointers to uintptr_t or real pointer types, matching
what the header already does; keep call-site shapes unchanged.
Output the COMPLETE converted .c file and nothing else - no prose, no fences."""


def say(msg):
    line = '%s %s' % (time.strftime('%H:%M:%S'), msg)
    try:
        print(line, flush=True)
    except OSError:
        pass
    os.makedirs(OUT, exist_ok=True)
    with open(LOG, 'a', encoding='utf-8') as fh:
        fh.write(line + ' ' + msg + '\n')


def api_key():
    p = os.path.join(ROOT, 'build', 'ai_lane', 'key.txt')
    try:
        with open(p, encoding='utf-8') as fh:
            return fh.readline().strip()
    except OSError:
        return os.environ.get('MINE64_KEY', '')


def load_units():
    """entry -> {'state','tier','needs':[...],'file'} from notes/true64.tsv."""
    out = {}
    with open(os.path.join(ROOT, 'notes', 'true64.tsv'), encoding='utf-8') as fh:
        head = fh.readline().rstrip('\n').split('\t')
        ix = {k: i for i, k in enumerate(head)}
        for ln in fh:
            c = ln.rstrip('\n').split('\t')
            if len(c) < len(head):
                continue
            needs = [x.split(':')[0] for x in re.split(r'[ ,;]+', c[ix['needs']]) if x and x != '-']
            out[c[ix['entry']]] = {'state': c[ix['state']], 'tier': c[ix['tier']],
                                   'needs': needs, 'file': c[ix['file']]}
    return out


def pointer_evidence(entry, src):
    """pointers64.csv rows that name this entry or a global/field appearing in this unit."""
    rows, p = [], os.path.join(ROOT, 'types', 'pointers64.csv')
    try:
        with open(p, encoding='utf-8') as fh:
            fh.readline()
            for ln in fh:
                c = ln.rstrip('\n').split(',')
                if len(c) < 3:
                    continue
                kind, where, name = c[0], c[1], c[2]
                if where == entry or (kind in ('global', 'field') and name and re.search(r'\b%s\b' % re.escape(name), src)):
                    rows.append(','.join(c))
                if len(rows) >= 40:
                    break
    except OSError:
        pass
    return rows


def ask_flash(entry, reason, src, hdr, ev, timeout=420, max_tokens=16000, srv=None):
    global LAST_SERVER
    url, model = srv or next(_RR)
    LAST_SERVER = model
    body = {'model': model, 'temperature': 0.2, 'max_tokens': max_tokens,
            'messages': [{'role': 'system', 'content': RULES},
                         {'role': 'user', 'content':
                             'entry=%s this unit is still boxed ONLY because: %s\n\n'
                             'pointer evidence (kind,where,name,declared_as,...):\n%s\n\n'
                             'header:\n%s\n\ncurrent .c:\n%s\n\n'
                             'Return the complete true-64 .c only.'
                             % (entry, reason, '\n'.join(ev) or '(none)', hdr, src)}]}
    req = urllib.request.Request(url + '/v1/chat/completions',
                                 data=json.dumps(body).encode('utf-8'),
                                 headers={'Content-Type': 'application/json',
                                          'Authorization': '***' + api_key()})
    with urllib.request.urlopen(req, timeout=timeout) as r:
        j = json.loads(r.read().decode('utf-8'))
    ch = j['choices'][0]
    txt = ch['message']['content'] or ''
    blocks = re.findall(r'```(?:c|cpp|clike)?\s*(.*?)```', txt, re.S | re.I)
    return (max(blocks, key=len) if blocks else txt).strip(), ch.get('finish_reason', '')


def junk(out):
    """Refusals, ellipses, placeholder bodies - reject BEFORE installing. Variadic-macro
    '...' on #define lines is legitimate project style and does NOT count."""
    body = re.sub(r'^\s*#define.*$', '', out, flags=re.M)
    return (not out or len(out) < 40 or '...' in body or '\u2026' in body
            or body.count('{') != body.count('}')
            or re.search(r'\b(TODO|omitted|rest of|unchanged|similar|elide)', body, re.I))


def save_reject(entry, out):
    os.makedirs(os.path.join(OUT, 'rejects'), exist_ok=True)
    with open(os.path.join(OUT, 'rejects', '%s.c' % entry), 'w', encoding='utf-8') as fh:
        fh.write(out)


def compile_gate(path):
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import pnx_render
    return pnx_render.compile_check([path])


def ledger():
    try:
        return json.load(open(LEDGER, encoding='utf-8'))
    except Exception:                                # noqa: BLE001
        return []


def save_ledger(rows):
    with open(LEDGER, 'w', encoding='utf-8') as fh:
        json.dump(rows, fh, indent=1)


def one(entry, u, dry):
    path = os.path.join(ROOT, 'src', 'native', u['file'].replace('/', os.sep))
    if not os.path.isfile(path):
        return 'nosrc'
    src = open(path, encoding='utf-8', errors='replace').read()
    hdr_path = re.sub(r'\.c$', '.h', path)
    hdr = open(hdr_path, encoding='utf-8', errors='replace').read() if os.path.isfile(hdr_path) else ''
    reason = u['needs'][0]
    try:
        out, fr = ask_flash(entry, reason, src, hdr, pointer_evidence(entry, src))
    except Exception as exc:                         # noqa: BLE001
        say('%s: ask failed %r' % (entry, exc))
        return 'askfail'
    if fr == 'length':
        save_reject(entry, out)
        say('%s: answer hit the token limit (truncated at %d chars) - kept in rejects/' % (entry, len(out)))
        return 'trunc'
    if len(out) < 0.4 * len(src) or junk(out) or 'int main' in out:
        say('%s: answer is junk (%d chars - ellipsis/placeholder/short) - kept in rejects/' % (entry, len(out)))
        save_reject(entry, out)
        return 'babadvice'
    if dry:
        say('%s: dry-run would install %d chars (was %d)' % (entry, len(out), len(src)))
        return 'dry'
    os.makedirs(os.path.dirname(os.path.join(BACKUP, u['file'])), exist_ok=True)
    bak = os.path.join(BACKUP, u['file'])
    if not os.path.isfile(bak):
        open(bak, 'w', encoding='utf-8').write(src)
    tmp = path + '.mine64_tmp'
    open(tmp, 'w', encoding='utf-8').write(out)
    os.replace(tmp, path)
    bad = compile_gate(path)
    if bad:
        save_reject(entry, out)
        open(path, 'w', encoding='utf-8').write(src)
        say('%s: does not compile (%s) - rolled back, kept in rejects/' % (entry, (bad[0][1] or '')[:120]))
        return 'noc'
    say('%s: INSTALLED (%d -> %d chars), the judge will decide' % (entry, len(src), len(out)))
    return 'installed'


def run(reason, limit, dry, retry=False):
    units = load_units()
    cand = [(e, u) for e, u in sorted(units.items())
            if u['state'] != 'true64' and u['needs'] == [reason]]
    keep = ('installed',) if retry else ('installed', 'noc', 'babadvice', 'trunc', 'askfail')
    done = {r['entry'] for r in ledger() if r['status'] in keep}
    cand = [(e, u) for e, u in cand if e not in done]
    say('run reason=%s queue=%d limit=%d dry=%s retry=%s' % (reason, len(cand), limit, dry, retry))
    for e, u in cand[:limit]:
        st = one(e, u, dry)
        if not dry:
            rows = ledger()
            rows.append({'entry': e, 'reason': reason, 'status': st, 'server': LAST_SERVER,
                         'at': time.strftime('%Y-%m-%dT%H:%M:%S')})
            save_ledger(rows)
        time.sleep(1.0)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('cmd', choices=('select', 'run', 'status'))
    ap.add_argument('--reason', default='pointer_in_u32')
    ap.add_argument('--limit', type=int, default=5)
    ap.add_argument('--dry', action='store_true')
    ap.add_argument('--retry', action='store_true')
    a = ap.parse_args()
    if a.cmd == 'select':
        units = load_units()
        import collections
        c = collections.Counter(u['needs'][0] for u in units.values()
                                if u['state'] != 'true64' and len(u['needs']) == 1)
        print(json.dumps(dict(c), indent=1))
    elif a.cmd == 'status':
        import collections
        rows = ledger()
        by = collections.Counter((r.get('server', '?'), r['status']) for r in rows)
        print('ledger rows=%d %s' % (len(rows), dict(collections.Counter(r['status'] for r in rows))))
        per = {}
        for (srv, st), n in by.items():
            d = per.setdefault(srv, collections.Counter())
            d[st] += n
        for srv, d in sorted(per.items()):
            tot, ok = sum(d.values()), d.get('installed', 0)
            print('  %-8s installed %d of %d (%.0f%%) %s' % (srv, ok, tot, 100.0 * ok / max(tot, 1), dict(d)))
    else:
        run(a.reason, a.limit, a.dry, a.retry)


if __name__ == '__main__':
    main()
