'''Pass 54: find rows where cow_fsw / cow_take_float is the ONLY x87 name in the lift.

Those are the cases that prove the x87_state trigger had to be widened: without it the unit never
enters the x87 path, so it gets no pnx_st/pnx_top/pnx_fcw parameters and the rewrite either does not
run or emits names that do not exist. The control samples these explicitly.
'''
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
COW = re.compile(r'\bcow_(?:fsw_g|fsw|take_float|ret_float)\s*\(')
OTHER_X87 = re.compile(r'(?<![\w.])(?:\b(?:fpush|fpop|fstcw|fldcw|fstsw|x87_\w+|fr|fr_cw|fcom\w*'
                       r'|fscale|fprem)|ST)\s*\(')


def main():
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if 'x87 helper' in (r.get('why') or '')]
    only, mixed = [], []
    for r in rows:
        p = os.path.join(LIFTED, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        t = open(p, encoding='utf-8', errors='replace').read()
        body = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        body = re.sub(r'//[^\n]*', ' ', body)
        if not COW.search(body):
            continue
        (only if not OTHER_X87.search(body) else mixed).append(r['entry'])
    print('rows whose ONLY x87 name is a cow_ helper: %d' % len(only))
    print('rows that also use an opcode-spelled x87 helper: %d' % len(mixed))
    print('\nsole-cow sample: %s' % ' '.join(only[:12]))
    return 0


if __name__ == '__main__':
    sys.exit(main())
