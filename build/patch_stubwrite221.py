r"""PASS 221 (Phase 1): the stub's list of what the original CONSUMES must be what it consumes.

WHY (all of it read off the vendor's own files, and measured first in build/stubshape221.py). Every one of the 21
composition refusals is the sentence 'original reads g-><reg> which the signature does not supply', and it comes
from one line:

    REG_READ = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp|esp)\b')
    regs = set(REG_READ.findall(body))

That matches the NAME, so it cannot tell an input from an output. The two callees involved:

  0x10027990  adapter: CowU32 param_1 = g->ecx;  g->eax = g->ecx;   lift: g->eax = (CowU32)(param_1);
              'Arguments: 1 register argument(s) [ecx], 0 stack word(s).'
              our signature: (uint32_t param_1, uint32_t *out_eax)
  0x100279a0  adapter: rt_return(g, g->eax, 0u);                    our signature: () ret=void

Under the current code 10027990 is refused for eax AND ecx, and 100279a0 for eax. But:

  * `g->eax = ...` is the value the entry PRODUCES (and for 10027990 our signature already models it as out_eax);
  * the `g->eax` inside `rt_return(g, g->eax, Nu)` is that same produced value being handed to the harness by the
    ADAPTER, which is the thing the stub is calling - the stub has nothing to fill there;
  * ecx is not a mystery input either: the adapter says so in its own words - 'Arguments: 1 register argument(s)
    [ecx]' and `CowU32 param_1 = g->ecx;` - and our signature declares `param_1`. So the channel exists, and the
    stub can fill it the same way it already fills an in_<reg> parameter: `g->ecx = (uint32_t)param_1;`.

THE RULE, in tools/judge_stubs.py only (the judge build; the x64 DLL never sees a stub), fail closed:
  1. a mention that is the TARGET of a plain assignment is an output, not an input;
  2. a mention inside the adapter's own `rt_return(...)` is the entry handing back its produced value;
  3. a register the adapter names as an ARGUMENT CHANNEL may be supplied by the positional parameter the adapter
     assigns it to - and the stub then WRITES that register before the call, so nothing is silently left stale.
Anything still unaccounted for keeps refusing, with the same sentence. Two switches restore today's behaviour word
for word: PNX_STUB_READWRITE=0 and PNX_STUB_ADAPTER_ARGS221=0.

KNOWN ANSWERS the apply gate asserts before it accepts the patch (PATCH_KEEP=1 leaves the file applied so the
wider sample in build/stubno221.py can be measured before the pass is accepted):
  * 10027990 must go from refused to BUILT, and its stub must contain `g->ecx = (uint32_t)param_1;` - the rule is
    not allowed to excuse a channel and then forget to fill it;
  * 100279a0, whose only register is the one rt_return hands back, must be BUILT;
  * with the switches off, 10027990 must be refused again.
The NO the rule has to be able to say is measured over 120 real callees in build/stubno221.py (it must still
refuse a callee that reads a register as data with no adapter-declared channel).
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_stubs.py')
BAK = TARGET + '.bak221w'

A0 = "REG_READ = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp|esp)\\b')\n"
B0 = A0 + r'''REG_MENTION = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp|esp)\b')
RT_RETURN = re.compile(r'\brt_return\s*\([^;]*\)\s*;')
ASSIGN_TARGET = re.compile(r'^\s*=(?!=)')
_COMPOUND_BEFORE = ('+', '-', '*', '/', '%', '&', '|', '^', '<', '>', '!')
# PASS 221 switches. Both default ON; each restores today's behaviour word for word when set to 0.
STUB_READWRITE = (os.environ.get('PNX_STUB_READWRITE') or '1').strip().lower() not in ('0', 'off', 'no', '')
STUB_ADAPTER_ARGS221 = (os.environ.get('PNX_STUB_ADAPTER_ARGS221') or '1').strip().lower() not in ('0', 'off', 'no', '')
ADAPTER_ARG_CHANNEL = re.compile(
    r'Arguments:\s*(\d+)\s*register argument\(s\)\s*\[([^\]]*)\]')
ADAPTER_ARG_ASSIGN = re.compile(
    r'(?:CowU32|uint32_t)\s+(\w+)\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\b[^;]*;')


def reg_inputs(body):
    """The GPRs the original CONSUMES at its entry - not the ones it produces.

    A mention is NOT an input when it is the target of a plain assignment (`g->eax = expr`: the value is made
    here; the registers inside expr are separate mentions and still count) or when it sits inside the adapter's
    own `rt_return(g, <value>, cleanup)`, which is the entry handing the harness its produced return value. A
    compound assignment (`g->eax |= 4u`) and an address-of (`&g->eax`, a helper may write through it) stay inputs.
    Anything the classifier is unsure about stays an input: a wrong extra demand only costs a stub, a wrong
    exemption produces a verdict that looks real and is not.
    """
    if not STUB_READWRITE:
        return set(REG_READ.findall(body))
    spans = [(m.start(), m.end()) for m in RT_RETURN.finditer(body)]
    reads = set()
    for m in REG_MENTION.finditer(body):
        if any(a <= m.start() < b for (a, b) in spans):
            continue                                          # the adapter returning what the entry produced
        before = body[:m.start()].rstrip()
        if before.endswith('&') or (before and before[-1] in _COMPOUND_BEFORE):
            reads.add(m.group(1))
            continue
        if ASSIGN_TARGET.match(body[m.end():]):
            continue                                          # produced here, not consumed
        reads.add(m.group(1))
    return reads


def adapter_argument_channels(txt):
    """{register: parameter_name} for registers the vendor's ADAPTER says carry arguments, read off its own text.

    The adapter writes the mapping twice: in its header ('Arguments: 1 register argument(s) [ecx], 0 stack
    word(s).') and in its body (`CowU32 param_1 = g->ecx;`). BOTH must agree and the parameter must be one our
    signature declares, or the register is not considered supplied. Fail closed on any doubt.
    """
    if not STUB_ADAPTER_ARGS221:
        return {}
    m = ADAPTER_ARG_CHANNEL.search(txt)
    if not m:
        return {}
    listed = [x.strip().lower() for x in m.group(2).split(',') if x.strip() and x.strip() != '-']
    if len(listed) != int(m.group(1)):
        return {}                                             # header contradicts itself: trust nothing
    out = {}
    for pname, reg in ADAPTER_ARG_ASSIGN.findall(txt):
        if reg in listed:
            out.setdefault(reg, pname)
    return out
'''

A1 = "        regs = set(REG_READ.findall(body))\n"
B1 = "        regs = reg_inputs(body)\n"

# and the stub must FILL the channel it just excused, or the original runs on a stale register (pass 187's bug).
A2 = "    missing = sorted(need_regs - supplied - {'esp'})   # the bridge owns esp for the callee's frame\n"
B2 = """    # PASS 221: a register the vendor's adapter itself declares as an argument channel is supplied by the
    # positional parameter the adapter assigns it to, and the stub WRITES that register before the call below.
    extra_reg_in = []
    if STUB_ADAPTER_ARGS221 and need_regs:
        _lt = lifted_text(entry) or ''
        for _rg, _pn in sorted(adapter_argument_channels(_lt).items()):
            if _rg in need_regs and _rg not in supplied and _rg != 'esp' \\
                    and any(_n == _pn for (_c, _n) in params):
                extra_reg_in.append((_rg, _pn))
                supplied.add(_rg)
    missing = sorted(need_regs - supplied - {'esp'})   # the bridge owns esp for the callee's frame
"""

A3 = """    for (regname, pname) in reg_in:
        lines.append('    g->%s = (uint32_t)%s;' % (regname, pname))
"""
B3 = """    for (regname, pname) in (list(reg_in) + list(extra_reg_in)):
        lines.append('    g->%s = (uint32_t)%s;' % (regname, pname))
"""

MARKERS = ('def reg_inputs(body):', 'def adapter_argument_channels(txt):', 'regs = reg_inputs(body)',
           'extra_reg_in', 'PNX_STUB_ADAPTER_ARGS221')
HUNKS = [(A0, B0, 1), (A1, B1, 1), (A2, B2, 1), (A3, B3, 1)]


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def _restore(crlf):
    _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)


def _bail(crlf, why):
    print('  %s' % why)
    if os.environ.get('PATCH_KEEP', '') == '1':
        print('  PATCH_KEEP=1: leaving the patch applied so the wider measurement can run')
        return
    _restore(crlf)
    print('  restored')


def _load(**env):
    for k in ('PNX_STUB_READWRITE', 'PNX_STUB_ADAPTER_ARGS221'):
        os.environ.pop(k, None)
    for k, v in env.items():
        os.environ[k] = v
    sys.modules.pop('judge_stubs', None)
    import judge_stubs as JS
    JS._NEEDS_CACHE.clear()
    return JS


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _restore(crlf)
        chk, _ = _read()
        print('reverted pass 221; reg_inputs still present (want False): %s' % ('def reg_inputs' in chk))
        return 0
    for m in MARKERS:
        if m in text:
            print('already applied (%s)' % m)
            return 1
    for i, (b, _a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED\n', r.stderr[-1500:])
        _restore(crlf)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    JS = _load()
    if not JS.lifted_text('10027990'):
        _bail(crlf, 'no vendor lift for the known answer - the rule cannot be tested')
        return 1
    stub, why = JS.stub_for('10027990')
    print('known answer A: stub_for(10027990) -> %s (%s)' % ('BUILT' if stub else 'refused', why))
    if not stub:
        _bail(crlf, 'still refused for the row this rule exists to unblock')
        return 1
    if 'g->ecx = (uint32_t)param_1;' not in stub:
        _bail(crlf, 'the stub excused the channel but never FILLED it: %r' % stub[-400:])
        return 1
    stub2, why2 = JS.stub_for('100279a0')
    print('known answer A2: 100279a0 (its only register is what rt_return hands back) -> %s (%s)'
          % ('BUILT' if stub2 else 'refused', why2))
    if not stub2:
        _bail(crlf, 'the second callee this pass is about is still refused')
        return 1
    # the NO the rule must be able to say is measured over real callees by build/stubno221.py; the gate here is
    # that a callee reading a register as DATA with no adapter-declared channel is still refused.
    JS0 = _load(PNX_STUB_READWRITE='0', PNX_STUB_ADAPTER_ARGS221='0')
    stub4, why4 = JS0.stub_for('10027990')
    print('control: switches off, 10027990 -> %s (%s) want refused' % ('BUILT' if stub4 else 'refused', why4))
    if stub4:
        _bail(crlf, 'the switches do not restore the old behaviour')
        return 1
    print('applied pass 221: the stub supplies what the original consumes, not every register it names')
    return 0


if __name__ == '__main__':
    sys.exit(main())
