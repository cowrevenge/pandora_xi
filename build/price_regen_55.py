'''Pass 55 producer pricing: of the 3,813 installed units that call through (uintptr_t)0xX to an
address the registry already has as native, how many does the CURRENT generator fix?

Two mechanisms can turn such a call into a real one, and they are measured separately here because the
answer decides what the pass actually ships:

  rule      build/patch_prefer_installed_55.py - iat_forward's constant-target branch asking the
            registry (only the no-load form, and only sites that reach that branch at all)
  stale     nothing but re-running the generator: callN_sub and bridge_sub already prefer an installed
            callee, so a caller written before its callee existed becomes correct on its own

Read-only: transpile only, never a write. Reports the counts and the reasons the survivors still refuse.
'''
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import price_rawcalls_55 as PRC                                 # noqa: E402
import patch_prefer_installed_55 as PR                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = NZ.LIFTED
LIMIT = int(os.environ.get('PLIMIT', '400'))


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS):
        return None
    ns = {'__name__': 'sab', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def main():
    reg = NZ.load_registry()
    layout = NZ.load_layout()
    sab = sabotaged()
    imap = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = re.search(r'_([0-9a-f]{8})\.c$', f)
                if m:
                    imap[m.group(1)] = os.path.join(dp, f)
    pop = []
    for e, p in sorted(imap.items()):
        body = strip_comments(open(p, encoding='utf-8', errors='replace').read())
        hits = [t for t in PRC.raw_targets(body)
                if (reg.get(t.lower().replace('0x', '').lstrip('0').rjust(8, '0')))]
        if hits:
            pop.append((e, hits))
    print('installed units with a raw call to a NATIVE target: %d (pricing the first %d)'
          % (len(pop), min(LIMIT, len(pop))))
    still = fixed_rule = fixed_stale = nolit = refused = 0
    regress = []
    reasons = collections.Counter()
    for e, hits in pop[:LIMIT]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            nolit += 1
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        try:
            live = NZ.transpile(e, txt, layout, {}, '', reg)
            old = sab['transpile'](e, txt, layout, {}, '', reg) if sab else (None,)
        except Exception as exc:                                # noqa: BLE001
            refused += 1
            reasons['raised %s' % str(exc)[:40]] += 1
            continue
        lb = (live[0] if live else '') or ''
        ob = (old[0] if old else '') or ''
        if not lb:
            refused += 1
            # is the REFUSAL attributable to this patch? If the sabotaged generator still ships the
            # unit, my rule is what lost it, and the producer must not regenerate that row.
            if ob and not lb:
                regress.append((e, re.sub(r'0x[0-9a-f]+', '0xX',
                                          (live[3] if live and len(live) > 3 else '') or '')[:90]))
            reasons['live refused: ' + re.sub(r'0x[0-9a-f]+', '0xX',
                                               (live[3] if live and len(live) > 3 else '') or '')[:70]] += 1
            continue
        left = [t for t in PRC.raw_targets(strip_comments(lb))
                if reg.get(t.lower().replace('0x', '').lstrip('0').rjust(8, '0'))]
        left_old = [t for t in PRC.raw_targets(strip_comments(ob))
                    if reg.get(t.lower().replace('0x', '').lstrip('0').rjust(8, '0'))] if ob else left
        if not left:
            if left_old and not ob:
                fixed_stale += 1
            elif ob and left_old and len(left) < len(left_old):
                if len(left) == 0 and len(left_old) > 0 and ob == lb:
                    fixed_stale += 1
                else:
                    fixed_rule += 1
            else:
                fixed_stale += 1
        else:
            still += 1
            if len(left) < len(hits):
                fixed_rule += 1
    print('regenerating fixes the raw call to a native target in %d unit(s); %d still have one'
          % (fixed_rule + fixed_stale, still))
    print('   of which the patch alone is responsible (live differs from sabotaged): %d' % fixed_rule)
    print('   pure staleness (the current generator fixes it without this patch):      %d' % fixed_stale)
    print('   no vendor lift on disk: %d | live generator now refuses: %d' % (nolit, refused))
    print('   of those refusals, %d are NOT this patch (the sabotaged generator refuses them too) and '
          '%d ARE this patch' % (refused - len(regress), len(regress)))
    for e, why in regress[:6]:
        print('      REGRESSION %s %s' % (e, why))
    print('\nwhy the refused ones refuse:')
    for k, n in reasons.most_common(8):
        print('  %4d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
