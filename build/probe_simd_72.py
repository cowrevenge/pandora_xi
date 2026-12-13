"""Pass 72 probe: what do the lifts actually do with g->mm / g->xmm, and is the op set closed?

`SIMD state not modelled: g->mm (runtime/simd.h); the lift needs MMX/SSE registers a native unit does not
have` is 82 rows / 0.79 MB, and the g->xmm form another 71 rows / 0.53 MB - the biggest coherent class after
the dependency lane, which pass 72's scan just showed is drained (3 of 206 sole-gating callees are ready).

Whether it can be modelled at all depends on what the ops are. A native unit has no Guest struct, so the
question is whether these uses reduce to (a) plain loads/stores of 64/128-bit values between the frame/heap
and a register-sized local - which a `uint64_t`/`__m128` local expresses directly - or (b) an instruction set
that needs a real vector model (shuffle/pack/cvt families), which is a different size of project.

This reads the VENDOR lifts (read only) of the census rows carrying either clause and histograms: the
instruction comment rise leaves (`/* movaps xmm0, xmmword ptr [esp+0x10] */`), the g->mm/g->xmm indexing form,
the accessors used (rd128/rd64/wr128/wr64/rdf64...), and whether the vector register is ever read as an
operand of another vector op (which would need the model) or only stored/loaded (which would not). It prints
counts plus verbatim examples so the decision is made on text, not on a guess.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def main():
    limit = int(os.environ.get('PLIMIT', '200'))
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'SIMD state not modelled' in (r.get('why') or '')][:limit]
    print('rows carrying the SIMD clause (unit not installed): %d' % len(rows))

    insts = collections.Counter()
    forms = collections.Counter()
    accs = collections.Counter()
    role = collections.Counter()
    examples = collections.defaultdict(list)
    rows_with_only_mov_like = 0
    rows_needing_a_model = 0
    MOV_LIKE = ('movq', 'movdqa', 'movdqu', 'movaps', 'movups', 'movd', 'movntdq', 'pavgb',
                'paddw', 'paddd', 'psubw', 'psubd', 'pmullw', 'pxor', 'por', 'pand', 'pandn',
                'packssdw', 'packsswb', 'punpcklwd', 'punpckhwd', 'emms')
    NEED_MODEL = ('shufps', 'shufpd', 'unpcklps', 'unpckhps', 'cvtps2pi', 'cvtpi2ps', 'cvtdq2ps',
                  'cvtps2dq', 'movsldup', 'movshdup', 'pshufw', 'pshufb', 'pmaddwd', 'psrlw',
                  'psraw', 'psllw', 'pcmpgtw', 'pavgusb', 'femms')
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        seen_ops = set()
        for ln in txt.splitlines():
            s = ln.strip()
            if not re.search(r'g->(mm|xmm)\b', s) and not re.search(r'\brd(64|128)\s*\(', s):
                continue
            m = re.search(r'/\*\s*([a-z0-9]+)\b', s)
            op = m.group(1) if m else 'no-comment'
            insts[op] += 1
            seen_ops.add(op)
            if re.search(r'g->mm\s*\[\s*\d+\s*\]', s):
                forms['g->mm[N]'] += 1
            elif re.search(r'g->mm\b(?!\[)', s):
                forms['g->mm bare'] += 1
            if re.search(r'g->xmm\s*\[\s*\d+\s*\]', s):
                forms['g->xmm[N]'] += 1
            for a in re.findall(r'\b(?:rd|wr)(?:8|16|32|64|128)\s*\(|\b(?:rdf|wrf)(?:32|64)\s*\(', s):
                accs[a.rstrip('(')] += 1
            if re.search(r'g->(mm|xmm)\s*\[\s*\d+\s*\]\s*=\s*[^;]*g->(mm|xmm)', s):
                role['vector reg used as an operand of another vector op'] += 1
            elif re.search(r'=\s*g->(mm|xmm)', s) or re.search(r'wr\d+\s*\([^;]*g->(mm|xmm)', s):
                role['vector reg only read/stored'] += 1
            else:
                role['other'] += 1
            if len(examples[op]) < 2:
                examples[op].append('%s: %s' % (r['entry'], s[:150]))
        moved = [o for o in seen_ops if o in MOV_LIKE]
        heavy = [o for o in seen_ops if o in NEED_MODEL]
        if seen_ops and not heavy and moved:
            rows_with_only_mov_like += 1
        if heavy:
            rows_needing_a_model += 1

    print('\n=== instruction histogram (top 25) ===')
    for k, n in insts.most_common(25):
        print('%6d  %s' % (n, k))
        for x in examples[k][:1]:
            print('        e.g. %s' % x[:160])
    print('\n=== register forms ===')
    for k, n in forms.most_common():
        print('%6d  %s' % (n, k))
    print('\n=== accessors ===')
    for k, n in accs.most_common(12):
        print('%6d  %s' % (n, k))
    print('\n=== role of the vector register in the line ===')
    for k, n in role.most_common():
        print('%6d  %s' % (n, k))
    print('\nrows whose SIMD lines are only move/integer-vector ops: %d' % rows_with_only_mov_like)
    print('rows that use an op needing a real vector model:          %d' % rows_needing_a_model)


if __name__ == '__main__':
    main()
