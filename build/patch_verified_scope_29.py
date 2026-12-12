r"""Pass 29, patch 29j: `verified` belongs to the rows that were just judged, not to the whole store.

The bug is four words. tools/judge_native.py's main() did

    trusted = poison_control(entries, v) if entries else False
    data = json.load(open(VERDICTS, ...))
    for k in data:                              # <-- EVERY row in the store
        data[k]['verified'] = bool(trusted)

`poison_control` sabotages `entries` - the handful of rows this invocation judged. The flag it earns is
then stamped onto every row in the verdict file, tens of thousands of rows that were not touched by the
control. `verified` is not decoration: it is what turns a `gold` into the published number
(status.py counts `tier == gold AND verified`, and the board's second headline figure is exactly that
count). So a 4-row batch whose sabotage worked could certify rows nobody ever sabotaged, and a batch
whose sabotage FAILED would silently un-certify the entire proven gold population.

Both directions are wrong and both are the kind of wrong that survives review, because on any given run
the printed number looks plausible. Fix: mark the rows in `entries`, and only those.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

BEFORE = """    trusted = poison_control(entries, v) if entries else False
    data = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    for k in data:
        data[k]['verified'] = bool(trusted)
"""
AFTER = """    trusted = poison_control(entries, v) if entries else False
    data = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    # ONLY the rows this run judged and sabotaged. It used to be `for k in data`, which stamped the
    # verdict of a 4-row control onto every row in the store - certifying rows nobody poisoned, and (the
    # worse direction) un-certifying all 4.7k proven gold if one batch's sabotage failed. `verified` is
    # the flag that makes a gold a published number, so it has to name the rows the control touched.
    for k in entries:
        if isinstance(data.get(k), dict):
            data[k]['verified'] = bool(trusted)
"""


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29j'
        if not os.path.exists(bak):
            print('no .bak29j to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29j' % TARGET)
        return 0
    if 'ONLY the rows this run judged' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    if text.count(BEFORE) != 1:
        print('ANCHOR COUNT %d - expected 1, nothing touched' % text.count(BEFORE))
        return 1
    open(TARGET + '.bak29j', 'w', encoding='utf-8', newline='').write(text)
    new = text.replace(BEFORE, AFTER, 1)
    if new == text:
        print('REPLACE WAS A NO-OP')
        return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    import py_compile
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as e:
        open(TARGET, 'w', encoding='utf-8', newline='').write(text)
        print('py_compile FAILED, restored\n%s' % e)
        return 1
    print('applied %s (%d -> %d bytes), py_compile clean' % (TARGET, len(text), len(new)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
