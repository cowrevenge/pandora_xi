"""Pass 237: keep the machine tier only where nothing calls it; restore the entries that installed callers still use.

Measured cause of the 93 x64 failures: every one is an installed CALLER whose #include of a replaced guest-shaped
header is now dangling (all 318 machine units compile clean). And re-rendering the caller is not a fix either, because
a machine unit's entry function takes PnxMach* - a native typed-C caller cannot call it as plain C without a
crossing rule this project does not have yet (and inventing one to make a build green is exactly what the rules
forbid).

So the honest partition, which costs nothing the tier was entitled to:
  * entries with no installed caller keep their machine unit (they were not native before and nothing depends on
    their old shape);
  * entries that an installed unit references get their ORIGINAL .c/.h restored from HEAD, their registry row
    restored, and their machine files removed - they go back to being the 93 guest-shaped units, counted as not
    native exactly as before this pass;
  * the deferred set is written to build/machine237_deferred.json so the lane is named for a later pass instead of
    being quietly dropped.

The scan uses the include basename's trailing _<entry>.h (the station's own naming, with or without a class prefix),
which is what the first scan got wrong and under-counted 28 for 93.
"""
import json
import os
import re
import shutil
import subprocess
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
import importlib.util
spec = importlib.util.spec_from_file_location('bd237d', os.path.join(R, 'tools', 'build.py'))
BD = importlib.util.module_from_spec(spec)
sys.modules['bd237d'] = BD
spec.loader.exec_module(BD)

ENTRY_H = re.compile(r'_([0-9a-f]{8})\.h$')
MACH = os.path.join(R, 'src', 'native', 'machine')


def main():
    write = '--write' in sys.argv
    replaces = [l.strip() for l in open(os.path.join(R, 'notes', 'machine_tier_replaces.txt'), encoding='utf-8')
                if l.strip()]
    repl_by_entry = {}
    for p in replaces:
        m = ENTRY_H.search(re.sub(r'\.c$', '.h', os.path.basename(p)))
        if m:
            repl_by_entry[m.group(1)] = p
    tier = json.load(open(os.path.join(R, 'notes', 'machine_tier_manifest.json'), encoding='utf-8'))
    if isinstance(tier, dict):
        tier = tier.get('rows') or tier.get('units') or []
    mach_by_entry = {t['entry']: t for t in tier}
    print('replaced entries: %d ; machine units: %d' % (len(repl_by_entry), len(mach_by_entry)), flush=True)

    # who still references a replaced entry's header?
    wanted = set(repl_by_entry)
    deferrred = {}
    for (p, rel, txt) in BD.units():
        if rel.startswith('machine/'):
            continue
        for inc in re.findall(r'#\s*include\s+"([\w./-]+\.h)"', txt):
            m = ENTRY_H.search(os.path.basename(inc))
            if not m:
                continue
            e = m.group(1)
            if e not in wanted:
                continue
            # is the header actually reachable? (the machine header may or may not share the stem)
            own = os.path.dirname(p)
            cands = [os.path.join(own, os.path.basename(inc)),
                     os.path.join(R, 'src', 'native', 'include', os.path.basename(inc)),
                     os.path.join(R, 'types', os.path.basename(inc))]
            if any(os.path.isfile(c) for c in cands):
                continue
            deferrred.setdefault(e, []).append(rel)
    print('replaced entries whose header an installed caller still needs: %d' % len(deferrred), flush=True)
    for e, callers in list(deferrred.items())[:6]:
        print('   %s <- %s' % (e, callers[:2]), flush=True)

    # restore the originals for those entries and drop their machine files
    restored = 0
    if write:
        paths = []
        for e in sorted(deferrred):
            orig = repl_by_entry[e]
            paths.append(orig)
            paths.append(re.sub(r'\.c$', '.h', orig))
        # git checkout the original paths (they are deletions in the working tree)
        for chunk in [paths[i:i + 40] for i in range(0, len(paths), 40)]:
            subprocess.run(['git', 'checkout', 'HEAD', '--'] + chunk, cwd=R, check=False)
        for e in sorted(deferrred):
            t = mach_by_entry.get(e)
            if t:
                for key in ('file', 'header'):
                    f = os.path.join(R, t[key].replace('/', os.sep))
                    if os.path.isfile(f):
                        os.remove(f)
        # registry: rebuild those rows from HEAD
        head_reg = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'],
                                             cwd=R, capture_output=True, text=True).stdout)
        reg = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
        for e in sorted(deferrred):
            if e in head_reg:
                reg[e] = head_reg[e]
            else:
                reg.pop(e, None)
        json.dump(reg, open(os.path.join(R, 'notes', 'native_registry.json'), 'w', encoding='utf-8'), indent=1)
    kinds = {}
    reg = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
    for v in reg.values():
        k = (v or {}).get('kind') or 'native'
        kinds[k] = kinds.get(k, 0) + 1
    json.dump({'deferred': deferrred, 'restored': sorted(deferrred)},
              open(os.path.join(R, 'build', 'machine237_deferred.json'), 'w', encoding='utf-8'), indent=1)
    print('registry kinds after: %s' % kinds, flush=True)
    missing = [e for e in sorted(deferrred) if not os.path.isfile(os.path.join(R, repl_by_entry[e].replace('/', os.sep)))]
    print('originals still missing: %d %s' % (len(missing), missing[:5]), flush=True)
    if not write:
        print('\nDRY RUN. Rerun with --write.')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
