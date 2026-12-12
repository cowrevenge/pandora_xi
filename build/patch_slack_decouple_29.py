r"""Pass 29: the arity rule must not read another rule's local.

HOW IT BROKE. build/control_bridge_block_entry.py's NEGATIVE arm reverses that rule's two hunks in memory
and re-transpiles, which is the right way to prove a refusal belongs to a clause. It died with

    nativeize.py, in bridge_sub
    NameError: name 'entry_arg' is not defined

`entry_arg` is introduced by the block-entry rule (patch_bridge_block_entry.py hunk 1:
`entry_arg = ['0u'] if ent.get('block_entries') else []`). The `_slack` line below belongs to a LATER
rule - the four-groups arity rule - and it says `+ len(entry_arg)`. So a rule written in a later pass
silently depended on a local variable invented by an earlier one. Nothing in the installed tree can show
that: with both rules in, it works. Only the negative arm, whose whole job is to remove one rule, can
find it - and when it does, the control does not report "the clause is load-bearing", it reports a crash
and the suite goes red for a reason nobody can act on.

THE FIX is to make the later rule state the same fact from the entry it already has:
`(1 if ent.get('block_entries') else 0)` is exactly `len(entry_arg)` whenever the block-entry rule is
installed (it is non-empty in that case and nothing else can set it), and it is the right answer when it
is not. Verified, not assumed: build/drift_slack_29.py regenerates installed gold units with and without
this patch and requires BYTE-IDENTICAL output.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')

BEFORE = "        _slack = _outs + _ins + (1 if ent.get('self') else 0) + len(entry_arg)\n"
AFTER = """        # the four groups the callee declares but the bridge does not hand positionally. Note the LAST
        # term is read from the entry, not from `entry_arg`: that local belongs to the block-entry rule
        # (patch_bridge_block_entry.py), and depending on it made this rule crash whenever that rule is
        # removed - which is precisely what that rules own negative arm does. Same value while both are
        # in (entry_arg is ['0u'] exactly when block_entries is set), no coupling when one is out.
        _slack = _outs + _ins + (1 if ent.get('self') else 0) + (1 if ent.get('block_entries') else 0)
"""


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        bak = TARGET + '.bak29slack'
        if not os.path.exists(bak):
            print('no .bak29slack to revert')
            return 1
        open(TARGET, 'w', encoding='utf-8', newline='').write(open(bak, encoding='utf-8').read())
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %s from .bak29slack' % TARGET)
        return 0
    if 'the LAST\n' in text or 'no coupling when one is out' in text:
        print('ALREADY APPLIED (%s)' % TARGET)
        return 0
    if text.count(BEFORE) != 1:
        print('ANCHOR COUNT %d - expected 1, nothing touched' % text.count(BEFORE))
        return 1
    open(TARGET + '.bak29slack', 'w', encoding='utf-8', newline='').write(text)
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
