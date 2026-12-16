"""PASS 221: for every callee the composition sample refuses, print the vendor's OWN words about its arguments.

build/stubwhy220.py said all 21 refusals are 'original reads g-><reg> which the signature does not supply'. Two
different things are hiding under that one sentence and the fix is different for each, so this instrument separates
them per callee using only the vendor lift (read only):

  * is the mention an INPUT or the value the original PRODUCES?  `g->eax = (CowU32)(param_1);` is a write, and the
    guard's REG_READ counts it as a read;
  * does the vendor's adapter ITSELF declare that register as an argument channel? It says so in its own header:
    'Arguments: 1 register argument(s) [ecx]' and in its body: `CowU32 param_1 = g->ecx;   /* ecx argument */`.
    If so, the leading positional parameters of our signature already ARE that register's value, and a stub may
    write g-><reg> from them - the mapping is read off the vendor text, not guessed;
  * if a register is read as DATA (not an argument channel, not written), the stub must still be refused.

Print, per callee: reads, writes, the adapter's argument line, the signature, and the verdict I would reach. The
rule for pass 221 is written only after these numbers are looked at.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                        # noqa: E402

plan = json.load(open(os.path.join(ROOT, 'build', 'composition220.json'), encoding='utf-8'))
rows = plan['rows']
reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

ARGS_LINE = re.compile(r'Arguments:\s*(\d+)\s*register argument\(s\)\s*\[([^\]]*)\]')
ADAPTER_ASSIGN = re.compile(r'(?:CowU32|uint32_t)\s+(\w+)\s*=\s*g->(eax|ecx|edx|ebx|esi|edi|ebp)\b[^;]*;\s*(?:/\*([^*]*)\*/)?')
MENTION = re.compile(r'g->(eax|ecx|edx|ebx|esi|edi|ebp|esp)\b')
ASSIGN_AFTER = re.compile(r'\s*=(?!=)')

out = {}
for e, r in sorted(rows.items()):
    for ce in r['callees']:
        txt = JS.lifted_text(ce)
        if not txt:
            out[ce] = {'reason': 'no vendor lift'}
            continue
        body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
        reads, writes = set(), set()
        for m in MENTION.finditer(body):
            rg = m.group(1)
            before = body[:m.start()].rstrip()
            after = body[m.end():]
            if before.endswith('&') or (before and before[-1] in '+-*/%&|^<>'):
                reads.add(rg)
            elif ASSIGN_AFTER.match(after):
                writes.add(rg)
            else:
                reads.add(rg)
        am = ARGS_LINE.search(txt)
        channels = [x.strip() for x in am.group(2).split(',')] if am else []
        assigns = {rg: nm for (nm, rg, _c) in ADAPTER_ASSIGN.findall(txt)}
        idx = JS.native_index().get(ce) or {}
        params = JS.prototype(idx.get('h')) or []
        info = reg.get(ce) or {}
        # the verdict I would reach under the candidate rule:
        supplied = set(n for (_c, n) in params)
        still = sorted(x for x in reads if x not in writes or x in (set(reads) - set(writes)))
        unexplained = sorted(x for x in reads if x not in channels and x not in {'esp'})
        out[ce] = {'reads': sorted(reads), 'writes': sorted(writes),
                   'adapter_arg_channels': channels, 'adapter_assigns': assigns,
                   'params': [n for (_c, n) in params], 'self': info.get('self'),
                   'ret': info.get('ret'), 'unexplained_reads': unexplained}
        print('callee %s  reads=%-22s writes=%-16s channels=%-18s params=%s'
              % (ce, ','.join(out[ce]['reads']) or '-', ','.join(out[ce]['writes']) or '-',
                 ','.join(channels) or '-', out[ce]['params']), flush=True)
        print('         unexplained reads (would still refuse): %s   self=%s ret=%s'
              % (out[ce]['unexplained_reads'] or 'none', info.get('self'), info.get('ret')), flush=True)

json.dump(out, open(os.path.join(ROOT, 'build', 'stubshape221.json'), 'w', encoding='utf-8'), indent=1)
tot = len(out)
w_only = sum(1 for v in out.values() if v.get('reads') and all(x in v.get('writes', []) for x in v['reads']))
chan = sum(1 for v in out.values() if v.get('unexplained_reads') == [])
print('\ncallees examined: %d' % tot)
print('  whose every read is also written (the pure-output shape): %d' % w_only)
print('  whose reads are ALL vendor-declared argument channels (so the signature already carries them): %d' % chan)
print('wrote build/stubshape221.json', flush=True)
