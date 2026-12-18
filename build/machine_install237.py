"""Pass 237 (fix): install with the comparison done on CONTENT, and the files written as LF.

The first dry run reported '0 byte-identical, 636 DIFFER' and build/machine_diff237.py showed zero diff hunks: the
generator on this box writes CRLF while the handoff shipped LF. That is the whole difference (proved: equal after
newline normalisation, 0 CRLF vs 1,201 CRLF). Two consequences:

  * the equality test must compare CONTENT (newlines normalised), or an install is vetoed by an editor setting;
  * the files are written with LF, matching the handoff and the rest of src/native. This matters beyond tidiness:
    verdict_fingerprint_220 and callee_fingerprint_235 hash RAW BYTES, so installing CRLF and later regenerating LF
    would silently mark every machine row stale.
"""
import json
import os
import re
import shutil
import sys

R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(R)
SRC = r'D:\Projects\Working\pandora_machine_tier'
OUT = os.path.join(R, 'build', 'pnx_mach_out')


def read_norm(p):
    return open(p, 'rb').read().replace(b'\r\n', b'\n')


def main():
    write = '--write' in sys.argv
    rows = json.load(open(os.path.join(OUT, 'manifest.json'), encoding='utf-8'))
    if isinstance(rows, dict):
        rows = rows.get('rows') or rows.get('units') or []
    hand = {r['entry']: r for r in json.load(open(os.path.join(SRC, 'notes', 'machine_tier.json'), encoding='utf-8'))}
    plan = json.load(open(os.path.join(R, 'build', 'machine237_plan.json'), encoding='utf-8'))
    assert not (set(plan['dropped']) & {r['entry'] for r in rows})
    diff, same, renamed = [], 0, []
    for r in rows:
        e = r['entry']
        for key in ('file', 'header'):
            mine = os.path.join(OUT, 'units', os.path.basename(r[key]))
            theirs = os.path.join(SRC, hand[e][key]) if e in hand else None
            if not os.path.isfile(mine):
                diff.append((e, key, 'missing'))
                continue
            if theirs and os.path.isfile(theirs):
                A, B = read_norm(mine), read_norm(theirs)
                if A == B:
                    same += 1
                    continue
                # Accept ONE class of difference: the unit's own name. The handoff was cut before three entries had
                # names (fn_<entry>); today's tree names them, so the generated symbol and its #include differ while
                # every other byte is the same. Substitute both names out and require true equality - anything else
                # still refuses the install.
                nm_new = os.path.splitext(os.path.basename(r[key]))[0]
                nm_old = os.path.splitext(os.path.basename(hand[e][key]))[0]
                if nm_new != nm_old:
                    # Blank the per-entry SYMBOL and the two file stems out of BOTH texts and require real equality
                    # afterwards. Regex on the symbol, not a derived name: the handoff's fallback is
                    # pnxm_u<e>_cow_fn_<e> while today's is pnxm_u<e>_<OracleName>, and a hand-built prefix missed
                    # the first form (so this class of difference was refused instead of audited).
                    def _blank(t, stems):
                        t = re.sub((r'pnxm_u%s_[A-Za-z0-9_]+' % e).encode(), b'<SYM>', t)
                        for s in stems:
                            t = t.replace((s + '.h').encode(), b'<HDR>.h')
                            t = t.replace((s + '.c').encode(), b'<HDR>.c')
                            t = re.sub(re.escape(s.encode()), b'<NAME>', t)
                        return t
                    if _blank(A, [nm_new, nm_old]) == _blank(B, [nm_new, nm_old]):
                        same += 1
                        renamed.append((e, nm_old, nm_new))
                        continue
                diff.append((e, key))
    print('content-equal: %d files; DIFFERENT: %d' % (same, len(diff)), flush=True)
    print('installed with TODAY name (the handoff predates the naming): %s' % renamed, flush=True)
    for d in diff[:8]:
        print('   %s' % (d,), flush=True)
    assert same == 2 * len(rows) or diff, 'the comparison found nothing to compare'
    if diff:
        print('refusing to install: %d files genuinely differ' % len(diff))
        return 1
    replaces = [l.strip() for l in open(os.path.join(SRC, 'notes', 'machine_tier_replaces.txt'), encoding='utf-8')
                if l.strip()]
    ent_of = {r['entry'] for r in rows}
    assert all(re.search(r'_([0-9a-f]{8})\.c$', p).group(1) in ent_of for p in replaces)
    if not write:
        print('\nDRY RUN. Rerun with --write.')
        return 0
    print('\nWRITING', flush=True)
    os.makedirs(os.path.join(R, 'src', 'native', 'machine'), exist_ok=True)
    n = 0
    for r in rows:
        for key in ('file', 'header'):
            srcp = os.path.join(OUT, 'units', os.path.basename(r[key]))
            dst = os.path.join(R, r[key].replace('/', os.sep))
            os.makedirs(os.path.dirname(dst), exist_ok=True)
            open(dst, 'wb').write(read_norm(srcp))
            n += 1
    open(os.path.join(R, 'src', 'native', 'include', 'pnx_mach.h'), 'wb').write(
        read_norm(os.path.join(OUT, 'pnx_mach.h')))
    shutil.copyfile(os.path.join(SRC, 'runtime', 'pnx_mach_judge.c'), os.path.join(R, 'runtime', 'pnx_mach_judge.c'))
    shutil.copyfile(os.path.join(SRC, 'notes', 'machine_tier.json'), os.path.join(R, 'notes', 'machine_tier.json'))
    shutil.copyfile(os.path.join(SRC, 'notes', 'machine_tier_replaces.txt'),
                    os.path.join(R, 'notes', 'machine_tier_replaces.txt'))
    open(os.path.join(R, 'notes', 'machine_tier_manifest.json'), 'wb').write(
        read_norm(os.path.join(OUT, 'manifest.json')))
    gone = 0
    for p in replaces:
        f = os.path.join(R, p.replace('/', os.sep))
        for cand in (f, re.sub(r'\.c$', '.h', f)):
            if os.path.isfile(cand):
                os.remove(cand)
                gone += 1
    print('installed %d files (%d units + %d headers); removed %d replaced files'
          % (n, len(rows), n - len(rows), gone), flush=True)
    json.dump({'units': len(rows), 'files': n, 'removed': gone},
              open(os.path.join(R, 'build', 'machine237_installed.json'), 'w', encoding='utf-8'), indent=1)
    print('DONE', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
