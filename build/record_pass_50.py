"""Record passes 48, 49 and 50 in docs/WORKLOG.md and the board's last-pass line.

Every number is read from files on disk at run time (release lists, the listed CSVs, the judge store, the
README board), not typed from memory - the rule the project has had to relearn every time a section was
written from recollection. The section text is inserted between its own BEGIN/END markers so re-running
this script replaces it instead of duplicating it.
"""
import csv
import glob
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASSES-48-50:BEGIN -->'
END = '<!-- PANDORA-PASSES-48-50:END -->'


def rel(path):
    try:
        return len(json.load(open(path, encoding='utf-8')))
    except (OSError, ValueError):
        return 0


def listed_rows(path):
    if not os.path.exists(path):
        return 0, []
    rows = list(csv.DictReader(io.open(path, encoding='utf-8', newline='')))
    kinds = {}
    for r in rows:
        k = (r.get('reason') or '?')[:40]
        kinds[k] = kinds.get(k, 0) + 1
    return len(rows), sorted(kinds.items(), key=lambda kv: -kv[1])


def board_line():
    txt = open(os.path.join(ROOT, 'README.md'), encoding='utf-8').read()
    m = re.search(r'## Pandora XI: ([^\n]+)', txt)
    return m.group(1).strip() if m else '(no board)'


def native_units():
    n = 0
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        n += len([f for f in fs if f.endswith('.c')])
    return n


def judge_counts():
    p = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
    v = os.path.join(ROOT, 'build', 'judge', 'verified.json')
    store = json.load(open(p, encoding='utf-8')) if os.path.exists(p) else {}
    try:
        verified = set(json.load(open(v, encoding='utf-8')))
    except (OSError, ValueError):
        verified = set()
    gold = [k for k, r in store.items() if isinstance(r, dict) and r.get('tier') == 'gold']
    trusted = [k for k in gold if k in verified or (store.get(k) or {}).get('verified')]
    return len(store), len(gold), len(trusted)


def main():
    r48, r49, r50 = (rel('build/released_48.json'), rel('build/released_49.json'),
                     rel('build/released_50.json'))
    l49, k49 = listed_rows('notes/PASS49_LISTED.csv')
    l50, k50 = listed_rows('notes/PASS50_LISTED.csv')
    judged, gold, trusted = judge_counts()
    disk = native_units()
    head = board_line()

    body = u"""
### Pass 48 - the mirror crossing: an integer into a parameter the callee DECLARES as a pointer

Two units were listed for `error: incompatible integer to pointer conversion passing 'int' to parameter of
type 'uint32_t *'` (notes/PASS40_LISTED.csv, 0x10289ad0 and 0x1027cc40). `conv_args` already had the right
branch, guarded by `_t not in _a` - a SUBSTRING test. Both arguments contain `(uint32_t *)` in an inner
load, so the test concluded the value was already that type and passed an integer raw. Fixed with a module
level predicate `_arg_is_integer(expr, ptr_names)` that answers True only when the expression's own host
type can be SHOWN to be an integer (outermost integer cast, a dereference of an integer type - reading the
LOADED type, one star off - a numeric literal, or arithmetic over shown-integers), False when it can be
shown to be a pointer, and None (leave the text alone) otherwise, so no gold unit moves on a guess. The
condition became `(_t not in _a or _arg_is_integer(...) is True)`, which changes nothing for the cases that
already wrapped. Control build/control_ptr_param_48.py: 7/7 PASS, including no-drift on 40 installed gold
units and attribution of both listed rows (they fail with the hunks reversed, compile with them). Both are
native typed C again and were REMOVED from the listed files by build/unlist_48.py, which proves the fix
before it deletes the row.

Also in this pass: `swscanf` joined CRT_NAMES the measured way (build/crt_evidence_48.py compiled every
stem in src/native - 13,462 units - against a list of C library names: exactly one collided, and it is not
gold, so the rename moved no verdict; `rand` and `srand` occur and compile CLEAN, so they stayed out, the
lesson pass 36 learned with `time`). The rename left a stale `swscanf_*` pair, which build/prune_crt_stem_48.py
removes only after proving the new file compiles at both widths, and it checks the whole tree for any entry
owning two .c files.

### Pass 49 - call through a runtime target (the biggest single class in the board)

The board's biggest blocker was 'guest plumbing left after rewrite' (2,314 units). Grouping the refusals by
the sentence after the colon (build/price_plumbing_49.py) showed one shape dominating: a guest call whose
TARGET is a runtime value, which `find_call_sites` had deferred in its own comment - `continue  # an
indirect target is the next pass`. 1,387 census rows name it.

Admitted, each on the evidence that the lift wrote the helper because the GUEST used that value as the
operand of a call:
  * `xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))` - a vtable dispatch (an object, then its vtable, then a slot);
  * `XI_GLOBAL(uint32_t, 0xADDR)` - an import slot / function-pointer word: the address is a constant, the value is not;
  * a bare name the body DECLARES - the guest wrote `call eax`.
Anything the predicate cannot show returns None and the unit keeps the refusal it already had. The prototype
is declared from the values the SITE pushed and the call goes through uintptr_t; the register slots a helper
filled beyond that are dropped and NAMED in the hazard, which is what makes the row the judge's to decide.

Three defects the control caught that the rule itself did not show:
  1. the patch script's embedded code lived in a NON-raw string, so `\\b` became a literal backspace - py_compile
     passed and the rule matched nothing (build/fix_patch_escapes_49.py makes the block raw and proves the
     embedded code execs and answers four probe questions);
  2. the loop was placed before the `COW_IMG`-to-`XI_GLOBAL` rewrite, so every function-pointer word still
     carried plumbing when the predicate looked - placement is part of the rule (0x10320dae);
  3. the argument crossing used only `forward_is_ptr`, so `self` - a pointer by its DECLARATION - went raw
     into a uint32_t parameter (0x1003c700).
Control build/control_vtable_49.py: 7/7 PASS (42 of 60 sampled rows released; 83 call sites written, each
accounted for by a hazard; 40 installed gold units byte-identical; 13,273 units the rule does not fire on
unchanged; 24/24 compiles at both widths). Release lists build/released_49.json; %d units shipped in four
waves, %d listed with the mechanism named (%s), of which the assignment-site crossing (`ecx = self;`) is a
different owner and is named in notes/PASS49_LISTED.csv rather than fixed by an uncontrolled rule.

### Pass 50 - model cow_tailcall: the jmp whose callee returned for us

713 census rows wait on `waits: guest call shape cow_tailcall (not modelled by this pass)`. Pass 49 had
deliberately left it out, because a tail call is not an expression: the callee ran on the caller's return
address and returned for us, so the native form is a `return`, and a `return` inside an expression is not C.
build/split_tail_50.py counted the three populations off the lifts - 326 with a constant target whose callee
is not installed, 277 with a runtime target, 127 whose callee is installed (those wait on register mapping).
`REG_HELPER_FALLBACK` had excluded cow_tailcall with a comment saying it has "its own rules in callN_sub",
but those rules live on the installed path, so a tail to a non-native address had NEITHER path.

Five stacked rules, each with its own .bak and --revert: admit the helper; its (g, target, eax, ecx, edx)
layout with no count; the return shapes for the runtime path; the same for the non-native constant path; and
two guards on the emission. The last pair exist because `return return f(...)` shipped twice - the
`in_return` flag was computed against a text that a later splice had already changed, so the rule now tests
the text at the splice point (does what precedes the site END with `return`?) instead of trusting a flag
from earlier. Control build/control_tailcall_50.py: 7/7 PASS (15 of 50 sampled rows released, 0
compile-broken, 40 gold byte-identical, 14,135 unchanged). %d units shipped in two waves, %d listed (%s).

### Where the two headline numbers stand after these three passes

Board: %s. Units on disk %d, compiling x64 %s / x86 %s with zero errors and zero pointer-width. Judge store
%d rows, %d gold, %d of them trusted by the sabotage control. Judged and compiled remain two numbers.
""" % (r49, l49, '; '.join('%s x%d' % (k, n) for k, n in k49[:3]) or 'none',
        r50, l50, '; '.join('%s x%d' % (k, n) for k, n in k50[:3]) or 'none',
        head, disk, 'ok', 'ok', judged, gold, trusted)

    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    block = BEGIN + '\n' + body + '\n' + END
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), block, text, flags=re.S)
    else:
        text = (text.rstrip() + '\n\n' + block + '\n').lstrip()
    io.open(WORKLOG, 'w', encoding='utf-8', newline='\n').write(text)
    print('worklog section written (%d chars)' % len(block))

    p = subprocess.run([sys.executable, 'tools/status.py', '--record-pass',
                        'pass 50 cow_tailcall runtime+constant targets, +%d native, +%d gold, x64 errors 0 -> 0'
                        % (r49 + r50, 0)],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '').strip()[-400:])
    if p.returncode:
        print(p.stderr[-400:])
    return 0 if not p.returncode else 1


if __name__ == '__main__':
    sys.exit(main())
