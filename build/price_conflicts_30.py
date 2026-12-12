"""Pass 30: how much is a 'conflict' really worth, and which conflicts are only pointer arithmetic?

tools/mine_fields.py refuses to type a field it saw used BOTH as an address and in arithmetic: kind_of()
returns 'conflict', the field goes to types/UNKNOWN.csv, and every unit that touches it is refused with
'offset 0xX not typed on CLASS'. That policy is earned - its own docstring names the casualty, a field that
shipped as void* and then got XORed - and the untyped offsets of XiAtelBuff, XiActor, XiSkeletonActor and
CYyOs2VtxBuffer sit at the bottom of 876 + 643 + 402 dependent rows.

But the evidence it collects lumps two different things into one boolean. `arith` is set for ANY of
    ^ & | + - * /    or a comparison against a non-zero value
and additive use of a loaded word is exactly what you do with a POINTER (walk an array, offset a buffer),
which is why it coexists with `addr`. XOR, AND, OR, MUL and DIV are what you do with an INTEGER, and those
are what broke field_0x840.

SO THE CANDIDATE RULE is narrow and falsifiable: a field that is dereferenced (addr) and whose ONLY
arithmetic use is + or - is a pointer; if any bitwise or multiplicative operator ever appears, it stays a
conflict. This measures the population BEFORE anything is written, per offset, and prints the operators it
actually saw, so the rule can be argued with rather than believed. It deliberately also prints the offsets
the rule would NOT type - that half is what keeps an optimistic count honest.

Attribution (which unit's `self` is which class) is taken from the miner's OWN sources, oracle.jsonl first,
so this probe cannot invent a class the miner would not have used.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import mine_fields as MF                                        # noqa: E402

FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
UNREACH = re.compile(r'offset (0x[0-9a-f]+) not typed on ([\w:]+)')
ADDITIVE = set('+-')
VALUEISH = set('^&|*/')
OPCLASS = re.compile(r'[\^\&\|\+\-\*/]')
MANGLED_THIS = re.compile(r'_(\d+)([A-Za-z_]\w*)Fv(?:_.*)?$')


def arith_ops_seen(body, off):
    """Which arithmetic operators appear against `self + off`, both operand orders.

    Re-derived from the miners own patterns rather than trusted from its boolean, because the whole point is
    to look inside the boolean: the same OP_ALTS the miner uses, with its ARITH_OPS character class captured
    so the operator itself is visible.
    """
    ops = set()
    # the offset can be spelled 0x124, 0x124u, or in decimal (offset_of() in the miner accepts all of
    # them), and the 'u' suffix is what made the first version of this probe see NOTHING: the pattern
    # demanded a ')' right after the digits, every real site has 'u' there, and a probe whose regexes
    # miss is a probe that reports a zero population, not a zero population that is true.
    hexs = '0x%x' % off
    decs = str(off)
    alt = r'(?:%s[uU]?|%s[uU]?)' % (hexs, decs) if off else r'(?:0x0[uU]?|0[uU]?)'
    A = MF.OP_ALTS
    V = r'[\^\&\|\+\-\*/]'
    pats = [r'\b(?:%s)\(\s*self\s*[-+]\s*%s\s*\)\s*(%s)' % (A, alt, V),
            r'(%s)\s*(?:\(+\s*(?:uint8_t|uint16_t|uint32_t|int)\s*\)+\s*)?\b(?:%s)\(\s*self\s*[-+]\s*%s\s*\)'
            % (V, A, alt),
            # a comparison against something that is not zero is VALUE use too (the miner says so, and
            # excludes == 0 for exactly that reason), so record it with a marker of its own rather than
            # pretending it is arithmetic
            r'\b(?:%s)\(\s*self\s*[-+]\s*%s\s*\)\s*(?:<=|>=|<|>|==|!=)\s*(?!\s*0[uU]?\s*[);,])' % (A, alt),
            r'(?:<=|>=|<|>|==|!=)\s*(?:\(+\s*(?:uint8_t|uint16_t|uint32_t|int)\s*\)+\s*)?\b(?:%s)\(\s*self\s*[-+]\s*%s\s*\)'
            % (A, alt)]
    for i, p in enumerate(pats):
        for m in re.finditer(p, body):
            if i >= 2:
                ops.add('~')                      # compared to a non-zero value: not pointer arithmetic
            else:
                for ch in OPCLASS.findall(m.group(0)):
                    ops.add(ch)
    return ops


def main():
    limit = int(os.environ.get('PLIMIT', '25'))
    gated = collections.defaultdict(collections.Counter)
    for row in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = (row.get('why') or '') + ' ' + (row.get('detail') or '')
        for off, cls in UNREACH.findall(why):
            gated[cls][int(off, 16)] += 1
    fields = collections.defaultdict(dict)
    for r in csv.DictReader(io.open(FIELDS, encoding='utf-8')):
        fields[r['class']][int(r['offset'], 16)] = r
    oracle = MF.load_oracle()
    fnames = MF.load_fn_names()
    vocab = {}
    for c in oracle.values():
        vocab[MF.norm_class(c)] = c
    try:
        for (c, _o) in MF.load_dwarf_names():
            vocab.setdefault(MF.norm_class(c), c)
    except Exception:                                           # noqa: BLE001
        pass

    def class_of(addr):
        # BOTH tables are keyed on the INTEGER address (load_oracle and load_fn_names int() the hex), so
        # passing the eight hex characters as a string matches nothing and the probe silently measures an
        # empty population - which is the failure this script's own docstring warns about.
        a = int(addr, 16)
        c = oracle.get(a)
        if c:
            return c
        nm = fnames.get(a, ('', ''))[0]
        if nm:
            m = MANGLED_THIS.search(nm)
            if m and int(m.group(1)) == len(m.group(2)):
                hit = vocab.get(MF.norm_class(m.group(2)))
                if hit:
                    return hit
            toks = nm.split('_')
            for i in range(min(len(toks), 3), 0, -1):
                cand = '_'.join(toks[:i])
                hit = vocab.get(MF.norm_class(cand))
                if hit and len(cand) > 3:
                    return hit
        return None

    # one read of every lift, then attribute each to its class (the same two sources the miner uses)
    cls_units = collections.defaultdict(list)
    for f in sorted(os.listdir(LIFTED)):
        if not (f.startswith('cow_') and f.endswith('.c')):
            continue
        e = f[4:-2]
        try:
            txt = open(os.path.join(LIFTED, f), encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        c = class_of(e)
        if c:
            cls_units[c].append(txt)
    print('lifts attributed to a class: %d units across %d classes'
          % (sum(len(v) for v in cls_units.values()), len(cls_units)))
    rows = []
    drop = collections.Counter()
    skipped_no_unit = []
    for cls, ctr in sorted(gated.items(), key=lambda kv: -sum(kv[1].values())):
        units = cls_units.get(cls, [])
        if not units:
            skipped_no_unit.append(cls)
        for off, nrows in ctr.most_common():
            rec = fields.get(cls, {}).get(off)
            if rec is None:
                drop['absent from fields.csv'] += 1
                continue
            if (rec.get('kind') or '') not in ('conflict', ''):
                drop['kind is %r (not a conflict)' % (rec.get('kind') or '')] += 1
                continue
            if 'addr' not in (rec.get('kinds_seen') or ''):
                drop['no dereference evidence'] += 1
                continue                      # the rule needs a real dereference to build on
            # WHICH text to read the operators out of: the unit the miner itself cited as the evidence
            # (fields.csv `example_fn`), plus any unit attributed to this class. Requiring class
            # attribution alone silently dropped every offset whose class had no attributed unit, and the
            # probe then reported a zero population for a rule that has one.
            cand = []
            ex = (rec.get('example_fn') or '').strip().lower()
            if ex and os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % ex)):
                cand.append(open(os.path.join(LIFTED, 'cow_%s.c' % ex),
                                 encoding='utf-8', errors='replace').read())
            cand += cls_units.get(cls, [])[:60]
            if not cand:
                drop['no text to read (no example_fn, no attributed unit)'] += 1
                continue
            ops = set()
            for txt in cand:
                ops |= arith_ops_seen(txt, off)
            if not ops:
                drop['the two operator patterns saw nothing (miner and probe disagree)'] += 1
                continue
            rows.append((nrows, cls, off, ''.join(sorted(ops)), ops <= ADDITIVE))
    # WHY NOTHING WAS EXAMINED is a different answer from NOTHING QUALIFIES, and the difference is the
    # whole value of a population probe: a filter that silently discards everything makes a real rule look
    # worthless. So the drop reasons are printed, and a zero population is only reportable with them.
    print('dropped before evaluation          : %s' % dict(drop))
    print('gated classes with no attributed unit: %d of %d (their offsets are still evaluated from the '
          'unit the miner cited as evidence)' % (len(set(skipped_no_unit)), len(gated)))
    rows.sort(key=lambda r: (-r[0], r[1]))
    would = [r for r in rows if r[4]]
    print('conflict offsets with dereference + arithmetic evidence : %d' % len(rows))
    print('  WOULD become POINTER (arith was + - only)             : %d  gating %d census rows'
          % (len(would), sum(r[0] for r in would)))
    print('  stay CONFLICT (a value-ish operator ever appears)     : %d  gating %d census rows'
          % (len(rows) - len(would), sum(r[0] for r in rows) - sum(r[0] for r in would)))
    print('\nwhat the rule WOULD type:')
    for nrows, cls, off, ops, ok in would[:limit]:
        print('   %-22s 0x%-5x %5d rows  ops=%s' % (cls, off, nrows, ops))
    print('\nwhat it would NOT (the half that keeps the count honest):')
    for nrows, cls, off, ops, ok in [r for r in rows if not r[4]][:limit]:
        print('   %-22s 0x%-5x %5d rows  ops=%s' % (cls, off, nrows, ops))
    hist = collections.Counter()
    for _n, _c, _o, ops, _ok in rows:
        for ch in ops:
            hist[ch] += 1
    print('\nper-operator counts over all conflicts examined: %s' % dict(hist))
    json.dump([{'rows': n, 'class': c, 'offset': '0x%x' % o, 'ops': ops, 'type_as_pointer': ok}
               for n, c, o, ops, ok in rows],
              open(os.path.join(ROOT, 'build', 'conflicts_30.json'), 'w'), indent=1)
    print('-> build/conflicts_30.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
