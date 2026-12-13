"""Pass 67 evidence: which line sets `addr` for a field the value-use evidence says is an integer?

tools/mine_fields.py:363 marks an offset as an address with

    \\b(?:OPS)\\(\\s*[^;]*?\\b(?:OPS)\\(\\s*self + 0xN\\s*\\)

which matches ANY access that merely CONTAINS a read of the field - including the store
`wr32(dest, rd32(self + 0x18u))`, where the value is the DATA being written, not the base of the access.
That false `addr`, combined with genuine integer arithmetic, is what kind_of turns into `conflict`, which
gen_classes omits from the struct, which is the sentence `offset 0x18 not typed on CTkMenuMng`.

This runs the miner's own regexes over the units of a class and reports, per offset, the lines that produce
`addr` and whether each one has the field read in BASE position (the honest signal) or in DATA position (the
false one). Read only.
"""
import collections
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import mine_fields as MF                                         # noqa: E402
import price_callees_52 as P52                                    # noqa: E402

VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def main():
    cls = sys.argv[1]
    offs = [int(x, 16) for x in sys.argv[2:]] or None
    layout, names, oracle = P52.ctx()
    members = sorted([e for e, c in (oracle or {}).items() if (c or '') == cls])[:120]
    print('class %s: %d units' % (cls, len(members)))
    rows = collections.defaultdict(list)
    base_hits = collections.Counter()
    data_hits = collections.Counter()
    for e in members:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        body = txt.split('/* COW_ADAPTER BEGIN')[0]
        for m in re.finditer(r'\b(?:%s)\(\s*[^;]*?\b(?:%s)\(\s*self((?:\s*[-+]\s*0x[0-9a-fA-F]+u?)?)\s*\)'
                             % (MF.OP_ALTS, MF.OP_ALTS), body):
            off = MF.offset_of(m.group(1))
            if off is None or (offs and off not in offs):
                continue
            whole = m.group(0)
            # is the field read in BASE position of the outer access? that means what follows the inner
            # close paren is an arithmetic displacement and then the outer separator, not a comma-preceded
            # data operand
            tail = whole[m.end(1) + m.start(1):] if False else whole
            inner_end = whole.rfind(')')
            after = whole[inner_end + 1:inner_end + 2]
            # base position: outer '(' then optional cast then the inner read then [+- disp] then ',' or ')'
            outer_open = whole.index('(') + 1
            head = whole[outer_open:whole.index('self')].strip()
            is_base = (head == '' or re.fullmatch(r'(?:\(\s*(?:uint8_t|uint16_t|uint32_t|int|unsigned)\s*\)\s*)?',
                                                  head) is not None) \
                and re.search(r'\b(?:%s)\(\s*self[^)]*\)\s*(?:[-+]\s*[^,;()]+)?\s*[,)]' % MF.OP_ALTS,
                              whole[whole.rindex('(', 0, whole.index('self')):])
            (base_hits if is_base else data_hits)[off] += 1
            if len(rows[off]) < 6:
                rows[off].append('%s  base=%s  |  %s' % (e, is_base, ' '.join(whole.split())[:130]))
    for off in sorted(rows):
        print('\n=== offset 0x%x   base-position hits=%d   data-position hits=%d ==='
              % (off, base_hits[off], data_hits[off]))
        for r in rows[off][:5]:
            print('   %s' % r[:165])


if __name__ == '__main__':
    main()
