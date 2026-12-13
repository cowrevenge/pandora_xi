"""Is the generated `sp0` parameter ever READ?

The classifier's tell is the bare token \\bsp0\\b (pnx_sp0 does NOT match it, because _ is a word
character, which is why installed units that use the frame through pnx_sp0 are native). Every one of the
eight rows pass 97 withdrew declares `uint32_t *sp0` or `uint32_t sp0` in its SIGNATURE. If the body never
reads it, the parameter is dead plumbing left in the contract, not a frame model - and a parameter the body
does not read is not part of what the function needs.

This counts, per row, the bare-sp0 occurrences inside the signature and in the body after it, so the rule is
written against a measured shape rather than a guess. Read only.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

REGISTRY = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LISTED = os.path.join(ROOT, 'notes', 'PASS97A_LISTED.csv')
BARE = re.compile(r'(?<![\w.])sp0\b')


def rows():
    out = []
    if os.path.exists(LISTED):
        import csv
        for r in csv.DictReader(open(LISTED, encoding='utf-8', newline='')):
            if 'sp0 slot' in (r.get('reason') or ''):
                out.append(r['entry'].lower().replace('0x', ''))
    return out


def main():
    ctx = P52.ctx()
    layout, names, oracle = ctx
    dead = used = 0
    for e in rows():
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        try:
            res = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), REGISTRY)
        except Exception as exc:                               # noqa: BLE001
            print('%s RAISED %s' % (e, str(exc)[:80]))
            continue
        if not res or not res[0]:
            continue
        native = res[0]
        body = re.sub(r'/\*.*?\*/', '', native, flags=re.S)
        body = re.sub(r'//[^\n]*', '', body)
        m = re.search(r'(?:uint32_t|void)\s+\w+\s*\(([^)]*)\)\s*\{', body, flags=re.S)
        if not m:
            print('%s  no signature matched' % e)
            continue
        sig, after = m.group(1), body[m.end():]
        sig_uses = len(BARE.findall(sig))
        body_uses = len(BARE.findall(after))
        # what would the header declare, and does the shim pass a frame?
        hdr = res[1] or ''
        print('%s  sig_sp0=%d  body_sp0=%d  pnx_sp0=%d  %s'
              % (e, sig_uses, body_uses, body.count('pnx_sp0'),
                 'DEAD PARAMETER' if (sig_uses and not body_uses) else 'USED'))
        if sig_uses and not body_uses:
            dead += 1
        elif body_uses:
            used += 1
            for ln in after.splitlines():
                if BARE.search(ln):
                    print('      body: %s' % ln.strip()[:150])
        if hdr:
            hm = re.search(r'(?:uint32_t|void)\s+\w+\s*\([^)]*\)', hdr, flags=re.S)
            if hm and BARE.search(hm.group(0)):
                print('      header declares sp0 too: %s' % hm.group(0)[:130].replace('\n', ' '))
    print()
    print('rows with a DEAD sp0 parameter: %d ; rows whose body really reads sp0: %d' % (dead, used))
    print('-> a rule may drop the parameter only for the first set, and the header must drop it too')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
