"""Pass 32 diagnostic: for the rows the header-arity rule releases, what does the CALLEE actually declare,
what does the emitted call pass, and do they agree? The controls shape arm says 9 of 14 do not; read the
actual text before believing either the rule or the arm.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
POPFILE = os.path.join(ROOT, 'build', 'arity_header_population_32.json')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')


def calls(text, fname):
    out = []
    for m in re.finditer(r'\b%s\s*\(' % re.escape(fname), text):
        i = m.end() - 1
        depth = 0
        for j in range(i, len(text)):
            if text[j] == '(':
                depth += 1
            elif text[j] == ')':
                depth -= 1
                if depth == 0:
                    out.append(NZ.split_args(text[i + 1:j]))
                    break
    return out


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    layout = NZ.load_layout()
    pop = json.load(open(POPFILE, encoding='utf-8'))
    rel = [x for x in pop if x.get('kind') == 'release']
    which = sys.argv[1] if len(sys.argv) > 1 else 'release'
    rows = rel if which == 'release' else [x for x in pop if x.get('kind') == 'refuse']
    for x in rows:
        e = x['entry']
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        r = None
        try:
            r = NZ.transpile(e, txt, layout, {}, '', reg)
        except Exception as exc:                                # noqa: BLE001
            print('%s raised %s' % (e, str(exc)[:80]))
            continue
        ok = bool(r and r[0])
        why = (r[3] if r else '') or ''
        tgt = (x.get('callee') or '')
        ent = reg.get('%08x' % int(tgt, 16)) or {}
        prm = NZ.callee_params(ent.get('header'), ent.get('name'))
        cs = calls(r[0], ent.get('name') or 'x') if r and r[0] else []
        print('%s %-8s callee 0x%s %s' % (e, 'SHIPPED' if ok else 'refused', tgt,
                                          (why[:70] if not ok else '')))
        print('     registry: self=%s n_plain=%s n_stack=%s block_entries=%s header=%s'
              % (ent.get('self'), ent.get('n_plain'), ent.get('n_stack'),
                 ent.get('block_entries'), ent.get('header')))
        print('     header declares (%s) = %s' % (len(prm or []), prm))
        for c in cs:
            print('     emitted %s(%s)  -> %d arg(s)' % (ent.get('name'), ', '.join(a.strip() for a in c),
                                                          len(c)))
        # the callees OWN header line as it sits on disk
        hp = NZ._header_index().get(ent.get('header') or '')
        if hp and os.path.exists(hp):
            t = open(hp, encoding='utf-8', errors='replace').read()
            m = re.search(r'^.*\b%s\s*\(.*?\)\s*;\s*$' % re.escape(ent.get('name') or ''), t, re.M | re.S)
            print('     on-disk: %s' % (' '.join((m.group(0) if m else 'NOT FOUND').split())[:160]))
        print()


if __name__ == '__main__':
    sys.exit(main())
