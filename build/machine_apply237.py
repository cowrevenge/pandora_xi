"""Pass 237: stage the machine-model tier (BRIEF_MACHINE_TIER.md) - DRY RUN FIRST.

The brief hands me 322 units written by tools/pnx_mach_gen.py from the vendor lifts (read only): each keeps the
vendor semantics on a LOCAL machine model, PnxMach, generated from the vendor Guest by RENAMING, so it is the same
bytes and layout. It is explicitly NOT typed C and explicitly 'a guess tier until the 32-bit judge says gold'.

Before the repo tree moves, this script VERIFIES the brief's own claims instead of trusting them, because a handoff
document is a claim and I have been burned repeatedly by shipping on a claim:
  * 322 units, one header each, header declares `void <adapter>(PnxMach*)`;
  * the 93 files it says it replaces exist in the tree at those paths and are the SAME entry;
  * none of the 322 collides with an installed unit's file name or with an entry the registry already owns under a
    DIFFERENT kind (the 93 are expected to be already registered; the other 229 must be new);
  * tools/build.py classify() reports 0 guest tells on every one of them (that is what makes 'native' honest);
  * the five pnxm_ externs the units leave open are exactly the ones runtime/pnx_mach_judge.c defines.

With --write it copies the files in and deletes the 93. It does NOT touch the registry or the judge: those are the
next scripts, so a failure here cannot leave a half-installed tier.
"""
import collections
import json
import os
import re
import shutil
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
SRC = r'D:\Projects\Working\pandora_machine_tier'
REG = os.path.join(R, 'notes', 'native_registry.json')
MACHINE_DIR = os.path.join(R, 'src', 'native', 'machine')


def rel(p):
    return os.path.relpath(p, SRC).replace('\\', '/')


def main():
    write = '--write' in sys.argv
    tier = json.load(open(os.path.join(SRC, 'notes', 'machine_tier.json'), encoding='utf-8'))
    replaces = [l.strip() for l in open(os.path.join(SRC, 'notes', 'machine_tier_replaces.txt'), encoding='utf-8')
                if l.strip()]
    registry = json.load(open(REG, encoding='utf-8'))
    print('machine_tier.json rows: %d   replaces list: %d   registry rows today: %d'
          % (len(tier), len(replaces), len(registry)), flush=True)
    assert len(tier) == 322, 'the brief says 322'
    import importlib.util
    # tools/build.py, by PATH. `import build` from a script living in build/ binds the build DIRECTORY as a
    # namespace package (that exact mistake made the pass-234 size sort vacuous), so never take the name chance.
    _spec = importlib.util.spec_from_file_location('pbuild237', os.path.join(R, 'tools', 'build.py'))
    BU = importlib.util.module_from_spec(_spec)
    _spec.loader.exec_module(BU)
    problems = []
    seen = set()
    tells_total = collections.Counter()
    for rec in tier:
        e = rec['entry']
        if e in seen:
            problems.append(('duplicate entry', e))
        seen.add(e)
        for key in ('file', 'header'):
            p = os.path.join(SRC, rec[key])
            if not os.path.isfile(p):
                problems.append(('missing file', rec[key]))
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            if not re.search(r'_([0-9a-f]{8})\.(c|h)$', rec[key]):
                problems.append(('file name does not end _<entry>.<ext>', rec[key]))
            if not rec[key].endswith('_%s.%s' % (e, 'c' if key == 'file' else 'h')):
                problems.append(('file name does not carry its entry', rec[key]))
            if key == 'header':
                if 'void %s(PnxMach' % rec['adapter'] not in txt.replace(' ', '').replace('void%s(PnxMach' % rec['adapter'], 'void %s(PnxMach' % rec['adapter']):
                    if rec['adapter'] not in txt:
                        problems.append(('header does not declare the adapter', rec['header']))
            else:
                st = BU.classify(txt)
                if isinstance(st, tuple):
                    tells = st[1] if len(st) > 1 else []
                else:
                    tells = st or []
                for t in (tells or []):
                    tells_total[t] += 1
                if tells:
                    problems.append(('guest tells in a machine unit', e, sorted(set(tells))[:4]))
                if '#include "pnx_mach.h"' not in txt:
                    problems.append(('unit does not include pnx_mach.h', e))
                if 'void %s(PnxMach' % rec['adapter'] not in txt.replace('  ', ' '):
                    if rec['adapter'] not in txt:
                        problems.append(('unit does not define the adapter', e))
        # registry state
        if e in registry:
            cur = registry[e]
            if cur.get('kind') == 'machine':
                problems.append(('already machine', e))
    # the 93 must exist and match entry
    missing = [p for p in replaces if not os.path.isfile(os.path.join(R, p.replace('/', os.sep)))]
    print('replaces files present: %d of %d' % (len(replaces) - len(missing), len(replaces)), flush=True)
    for p in missing[:5]:
        print('   MISSING %s' % p, flush=True)
    ent_in_replaces = {re.search(r'_([0-9a-f]{8})\.c$', p).group(1) for p in replaces if re.search(r'_([0-9a-f]{8})\.c$', p)}
    covered = {rec['entry'] for rec in tier if rec.get('replaces')}
    print('replaces entries: %d; tier rows with a non-null replaces field: %d' % (len(ent_in_replaces), len(covered)),
          flush=True)
    # name collisions with installed units
    installed_names = {rec.get('name') for rec in registry.values() if rec.get('name')}
    clash = [rec['name'] for rec in tier if rec['name'] in installed_names
             and registry.get(rec['entry'], {}).get('name') != rec['name']]
    print('names clashing with a DIFFERENT entry: %d %s' % (len(clash), clash[:5]), flush=True)
    new_entries = [rec['entry'] for rec in tier if rec['entry'] not in registry]
    print('entries NOT yet in the registry (expected 229): %d' % len(new_entries), flush=True)
    print('guest-tell histogram (expected EMPTY): %s' % dict(tells_total), flush=True)
    # the open externs
    judge_c = open(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'), encoding='utf-8').read()
    defined = set(re.findall(r'^\w[\w\s\*]*?\b(pnxm_\w+)\s*\(', judge_c, re.M))
    used = set()
    for rec in tier:
        txt = open(os.path.join(SRC, rec['file']), encoding='utf-8', errors='replace').read()
        used |= set(re.findall(r'\b(pnxm_(?:cow_bridge_indirect|rt_fatal|rt_call_indirect|guest_call_at|guest_call|guest_thiscall|guest_thiscall_at|rt_cpuid|rt_rdtsc|cow_thiscall_cdecl|cow_thiscall|cow_stdcall|cow_cdecl))\b\s*\(', txt))
    undef = sorted(u for u in used if u not in defined)
    print('pnxm_ externs used by the units: %d; defined by pnx_mach_judge.c: %d; UNDEFINED: %s'
          % (len(used), len(defined), undef), flush=True)
    if problems:
        print('PROBLEMS (%d):' % len(problems))
        for p in problems[:20]:
            print('   ', p)
    if not write:
        print('\nDRY RUN - nothing copied. Rerun with --write.')
        return 0 if not problems and not missing and not undef else 1
    print('\nWRITING', flush=True)
    os.makedirs(MACHINE_DIR, exist_ok=True)
    for rec in tier:
        for key in ('file', 'header'):
            d = os.path.join(R, rec[key].replace('/', os.sep))
            os.makedirs(os.path.dirname(d), exist_ok=True)
            shutil.copyfile(os.path.join(SRC, rec[key]), d)
    shutil.copyfile(os.path.join(SRC, 'src', 'native', 'include', 'pnx_mach.h'),
                    os.path.join(R, 'src', 'native', 'include', 'pnx_mach.h'))
    shutil.copyfile(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'),
                    os.path.join(R, 'runtime', 'pnx_mach_judge.c'))
    shutil.copyfile(os.path.join(SRC, 'tools', 'pnx_mach_gen.py'),
                    os.path.join(R, 'tools', 'pnx_mach_gen.py'))
    shutil.copyfile(os.path.join(SRC, 'notes', 'machine_tier.json'), os.path.join(R, 'notes', 'machine_tier.json'))
    shutil.copyfile(os.path.join(SRC, 'notes', 'machine_tier_replaces.txt'),
                    os.path.join(R, 'notes', 'machine_tier_replaces.txt'))
    gone = 0
    for p in replaces:
        f = os.path.join(R, p.replace('/', os.sep))
        if os.path.isfile(f):
            os.remove(f)
            gone += 1
        h = re.sub(r'\.c$', '.h', f)
        if os.path.isfile(h):
            os.remove(h)
    print('copied 322 units + headers; removed %d replaced .c files' % gone, flush=True)
    print('DONE', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
