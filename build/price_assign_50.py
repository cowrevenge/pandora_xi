"""Pass 50 pricing: how many units actually wait on the ASSIGNMENT-site crossing?

Pass 43 taught the generator to cross a pointer to an integer in front of a CAST, pass 47 widened that to
every fixed width and to pointer PARAMETERS. Neither owns a bare assignment:

    ecx = self;                      # self is `struct X *`, ecx is a uint32_t local
                                       -> x64: incompatible pointer to integer conversion ASSIGNING to
                                          'uint32_t' from 'unsigned char *'

Three units are named in the LISTED files with exactly that sentence, and they are the evidence that the
class exists. Before writing a rule, count the class properly: every listed row, what error it names, and
whether the shape is the assignment one - plus, in the census, how many rows would even reach a compile
gate (a unit that the generator still refuses never gets to the compiler, so its absence from the listed
files is not evidence that the class is small).

Read only.
"""
import collections
import csv
import glob
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402

ASSIGN = 'incompatible pointer to integer conversion assigning to'
INT_TO_PTR = 'incompatible integer to pointer conversion'
LIFTED = NZ.LIFTED


def main():
    by_err = collections.Counter()
    assign_rows = []
    for path in sorted(glob.glob(os.path.join(ROOT, 'notes', '*LISTED*.csv'))):
        try:
            rows = list(csv.DictReader(io.open(path, encoding='utf-8', newline='')))
        except OSError:
            continue
        for r in rows:
            blob = ' '.join(str(v) for v in r.values())
            e = (r.get('entry') or '').lower().replace('0x', '')
            if ASSIGN in blob:
                by_err['assignment-site'] += 1
                assign_rows.append((os.path.basename(path), e, r.get('reason'),
                                    (r.get('evidence') or '')[:150]))
            elif INT_TO_PTR in blob:
                by_err['int-to-pointer (the mirror)'] += 1
            elif 'parameter list without types' in blob:
                by_err['crossing landed in a declaration'] += 1
            elif 'conflicting types' in blob:
                by_err['CRT name collision'] += 1
            elif 'expected expression' in blob:
                by_err['syntax defect'] += 1
    print('LISTED rows by error class: %s' % dict(by_err))
    print('\nthe assignment-site rows:')
    for f, e, reason, ev in assign_rows:
        on_disk = any(f.endswith('_%s.c' % e) for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native'))
                      for f in fs)
        print('  %-24s 0x%s  installed=%s  %s' % (f, e, on_disk, reason))
        print('        %s' % ev)

    # would a rule even be exercised? the class lives in units that COMPILE-fail, and a unit the
    # generator refuses never reaches the compiler - so count the census too, by its own tell words.
    n_refused = n_lift = 0
    for row in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                      encoding='utf-8', newline='')):
        n_refused += 1
        if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % (row.get('entry') or ''))):
            n_lift += 1
    print('\ncensus rows %d (%d have a vendor lift, so they can be re-asked)' % (n_refused, n_lift))

    # how many installed units ALREADY carry an assignment we would have crossed? That is the drift
    # surface: if a gold unit contains `int_local = pointer_name;` it compiles only because the pointer
    # is not typed as a pointer, and a rule must not silently rewrite proven bytes.
    decl_re = re.compile(r'\b([A-Za-z_]\w*)\s*\*\s*([A-Za-z_]\w*)\s*[,;)=]')
    hits = 0
    hit_files = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            if not f.endswith('.c'):
                continue
            p = os.path.join(dp, f)
            txt = open(p, encoding='utf-8', errors='replace').read()
            names = {m.group(2) for m in decl_re.finditer(txt)}
            if not names:
                continue
            for nm in names:
                for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*=\s*%s\s*;' % re.escape(nm), txt):
                    lhs = m.group(1)
                    if re.search(r'\b(?:u?int(?:8|16|32|64)_t|uint32_t)\s+%s\b' % re.escape(lhs), txt):
                        hits += 1
                        hit_files.append('%s: %s = %s;' % (f, lhs, nm))
                        break
                else:
                    continue
                break
    print('installed units with an un-crossed `int_local = declared_pointer;`: %d' % len(hit_files))
    for s in hit_files[:8]:
        print('   ', s)
    return 0


if __name__ == '__main__':
    sys.exit(main())
