"""Pass 34: is the sp0 local dead, and how often?

The board blocks 1,362 installed units on exactly one tell, `sp0 slot` (and only 23 of 4,742 gold units carry it,
so the tell is a real discriminator, not a normal shape). In the sampled unit the line is

    const unsigned char *sp0 = pnx_sp0 + (0);
;

and nothing else in the body mentions `sp0` - a frame-base alias the rewrite left behind. If the alias is unused,
deleting it is behaviour-preserving by inspection; if it is used, the unit really does still walk a frame through
it and this is not my rule to apply.

So: for every installed unit that is not native, count the `sp0` occurrences outside comments and the declaration,
and group the declaration spellings so a rule can be written against a form that actually exists.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
ENTRY = re.compile(r'_([0-9a-f]{8})\.c$')
DECL = re.compile(r'^[ \t]*const unsigned char \*sp0 = pnx_sp0 \+ \((-?\w+)\);[ \t]*\n', re.M)
USE = re.compile(r'(?<![\w.])sp0\b')


def strip_comments(t):
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def main():
    store = json.load(open(STORE, encoding='utf-8')) if os.path.exists(STORE) else {}
    try:
        verified = set(json.load(open(VERIFIED, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = set(k for k, v in store.items()
               if (v or {}).get('tier') == 'gold' and (k.lstrip('0') in verified or v.get('verified')))
    forms = collections.Counter()
    dead = used = nodecl = 0
    dead_gold = used_gold = 0
    dead_units, used_units = [], []
    stray = 0
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = ENTRY.search(f)
            if not m:
                continue
            e = m.group(1)
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            if BD.classify(txt) != ['sp0 slot']:
                continue
            body = strip_comments(txt)
            hits = DECL.findall(body)
            if not hits:
                nodecl += 1
                forms['<no matching declaration>'] += 1
                continue
            for off in hits:
                forms['offset %s' % off] += 1
            rest = DECL.sub('', body, count=len(hits))
            n_use = len(USE.findall(rest))
            if n_use:
                used += 1
                used_units.append(e)
                if e in gold:
                    used_gold += 1
            else:
                dead += 1
                dead_units.append(e)
                if e in gold:
                    dead_gold += 1
                # does a stray ';' sit on its own line right after the declaration?
                if re.search(r'\n[ \t]*;[ \t]*\n', DECL.sub('\n', body, count=len(hits))):
                    stray += 1
    print('units blocked only by the sp0 tell: %d  (dead alias %d | really used %d | unrecognised form %d)'
          % (dead + used + nodecl, dead, used, nodecl))
    print('  of the dead-alias group, units the judge already calls GOLD: %d' % dead_gold)
    print('  of the used group, GOLD: %d' % used_gold)
    print('  dead-alias units that also carry a bare stray ";" line: %d' % stray)
    print('\ndeclaration forms:')
    for k, n in forms.most_common(10):
        print('  %6d  %s' % (n, k))
    json.dump(sorted(set(dead_units)), open(os.path.join(ROOT, 'build', 'sp0_dead_34.json'), 'w'), indent=1)
    json.dump(sorted(set(used_units)), open(os.path.join(ROOT, 'build', 'sp0_used_34.json'), 'w'), indent=1)
    print('\nwrote build/sp0_dead_34.json (%d) and build/sp0_used_34.json (%d)'
          % (len(set(dead_units)), len(set(used_units))))
    return 0


if __name__ == '__main__':
    sys.exit(main())
