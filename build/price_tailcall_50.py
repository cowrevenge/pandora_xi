"""Price the tail-call class before writing its rule (read-only).

Pass 49 admitted a runtime call target for the six register helpers but NOT cow_tailcall, and the census
says so out loud: `waits: guest call shape cow_tailcall (not modelled by this pass)`. A tail call is the
guest's `jmp` - the callee's own ret returned for this entry - so the native form is `return CALL(...)`,
which is why it was left for its own pass: the statement shape has to be right or the C is not C.

This counts what that decision is holding up, and prints the surrounding text of a few sites so the rule
can be written against the real shapes: is the call the whole statement, is it already inside a `return`,
how many register values does it carry. It also reports how many of these rows would clear the count check
(`exactly three values: eax, ecx, edx`), which is the arithmetic the plan will insist on.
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

LIFTED = NZ.LIFTED
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')


def main():
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if 'cow_tailcall' in (r.get('why') or '')]
    print('census rows naming cow_tailcall: %d' % len(rows))
    with_lift = [r for r in rows if os.path.exists(os.path.join(LIFTED, 'cow_%s.c' % r['entry']))]
    print('  of which a vendor lift is on disk (so the rule can be exercised): %d' % len(with_lift))

    # the shapes: how the call sits in its statement, and how many values it carries
    forms = collections.Counter()
    counts = collections.Counter()
    samples = []
    for r in with_lift[:400]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % r['entry']), encoding='utf-8',
                   errors='replace').read()
        for m in re.finditer(r'\bcow_tailcall\s*\(', txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = NZ.split_args(txt[i + 1:j])
            if not args or args[0].strip() != 'g':
                forms['first argument is not g'] += 1
                continue
            forms['values=%d' % (len(args) - 2)] += 1
            counts[len(args) - 2] += 1
            before = txt[max(0, m.start() - 24):m.start()].replace('\n', ' ')
            after = txt[j:j + 4].replace('\n', ' ')
            if re.search(r'return\s*$', before.rstrip()):
                forms['inside a return'] += 1
            elif after.strip().startswith(';'):
                forms['whole statement (ends with ;)'] += 1
            else:
                forms['embedded in an expression'] += 1
            if len(samples) < 6:
                samples.append((r['entry'], before[-22:], txt[m.start():j + 1][:130], after[:4]))
    print('\nshape census:')
    for k, n in forms.most_common(10):
        print('  %6d  %s' % (n, k))
    print('\nvalue counts (the layout is g, target, eax, ecx, edx): %s' % dict(counts))
    print('\nsamples:')
    for e, before, call, after in samples:
        print('  0x%s  ...%s  %s ...%s' % (e, before, call, after))

    # would the plan admit them? ask the shipping predicate, on the target the lift actually wrote
    admitted = rejected = 0
    why = collections.Counter()
    for r in with_lift[:200]:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % r['entry']), encoding='utf-8',
                   errors='replace').read()
        for m in re.finditer(r'\bcow_tailcall\s*\(', txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = NZ.split_args(txt[i + 1:j])
            if len(args) < 2:
                continue
            tgt = args[1].strip()
            if re.search(r'\brd\d+\(|\bwr\d+\(|\bg\s*->|\bsp0\b|\bcow_', tgt):
                rejected += 1
                why['target still carries guest plumbing at the lift stage'] += 1
            else:
                admitted += 1
    print('\nat the LIFT stage: %d targets already clean of plumbing, %d still carry it (pass 49 runs '
          'later, when the loader has rewritten them)' % (admitted, rejected))
    for k, n in why.most_common(4):
        print('   %6d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
