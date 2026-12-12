"""Rewrite the PREDICATE arm of build/control_proto_arity_44.py for the corrected rule.

The first attempts predicate cases were written against the equality rule (`supplied EQUALS the prototype`), so
they would now disagree with a rule that is correct. The arm is replaced wholesale rather than patched: it builds
two fixtures on disk (one with only positional parameters plus an out_, one declaring register inputs), busts the
header index cache around them, and checks the five decisions the split actually makes - including the two that
separate this rule from the dead equality version.
"""
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'build', 'control_proto_arity_44.py')
BACKUP = PATH + '.bak3'

NEW_BLOCK = '''    # PREDICATE: the decisions the SPLIT rule must make. Two fixtures are written into an installed class
    # directory because callee_params reads the header we generated for the callee - and the header index is
    # cached once per process (nativeize.py:373), so the cache is busted on both sides of the fixture.
    good = bad_p = 0
    why = []
    tmpdir = os.path.join(NATIVE, 'free')
    hdr_a = '_ctrl44a_proto.h'
    hdr_b = '_ctrl44b_proto.h'
    pa = os.path.join(tmpdir, hdr_a)
    pb = os.path.join(tmpdir, hdr_b)
    try:
        io.open(pa, 'w', encoding='utf-8').write(
            '#pragma once\\nuint32_t ctrl44_fn(uint32_t a, uint32_t b, uint32_t *out_eax);\\n')
        io.open(pb, 'w', encoding='utf-8').write(
            '#pragma once\\nuint32_t ctrl44_reg(uint32_t a, uint32_t in_eax, uint32_t in_ecx);\\n')
        NZ._NATIVE_HEADERS = None
        base_a = {'self': False, 'n_plain': 2, 'n_stack': 0, 'n_in': 0, 'n_outs': 1,
                  'block_entries': False, 'header': hdr_a, 'name': 'ctrl44_fn'}
        base_b = {'self': False, 'n_plain': 1, 'n_stack': 0, 'n_in': 2, 'n_outs': 0,
                  'block_entries': False, 'header': hdr_b, 'name': 'ctrl44_reg'}
        for label, e2, sup, want in (
                ('positional covered, no surplus', base_a, ['a', 'b'], True),
                ('an out_ parameter may NOT be handed by the site', base_a, ['a', 'b', 'o'], False),
                ('below the positional count', base_a, ['a'], False),
                ('surplus fits the declared register inputs', base_b, ['a', 'x', 'y'], True),
                ('surplus exceeds the declared register inputs', base_b, ['a', 'x', 'y', 'z'], False),
                ('no header to read', dict(base_a, header='nope_missing_44.h'), ['a', 'b'], False),
                ('no row at all', None, ['a'], False),
                ('empty supplied', base_a, [], False)):
            got = NZ.prototype_arity_ok(e2, sup)
            if bool(got) == want:
                good += 1
            else:
                bad_p += 1
                why.append('%s: wanted %s got %s' % (label, want, got))
    finally:
        for p in (pa, pb):
            if os.path.exists(p):
                os.remove(p)
        NZ._NATIVE_HEADERS = None        # never leave a fixture in the index
    say('predicate', bad_p == 0 and good >= 7, '%d/8 arity decisions made as claimed%s'
        % (good, (' | %s' % why[:3]) if why else ''))
'''

REVERT = '--revert' in sys.argv


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if REVERT:
        if os.path.exists(BACKUP):
            os.replace(BACKUP, PATH)
            print('reverted')
            return 0
        print('no backup')
        return 1
    pat = re.compile(r"    # PREDICATE.*?say\('predicate'.*?\n", re.S)
    m = pat.search(text)
    if not m:
        print('PREDICATE block not found')
        return 1
    out = text[:m.start()] + NEW_BLOCK + text[m.end():]
    for marker in ("hdr_b = '_ctrl44b_proto.h'", "'surplus exceeds the declared register inputs'",
                   "say('predicate', bad_p == 0 and good >= 7"):
        if marker not in out:
            print('MARKER MISSING before write: %r' % marker)
            return 1
    try:
        compile(out, PATH, 'exec')
    except SyntaxError as exc:
        print('does not parse: %s' % exc)
        return 1
    if not os.path.exists(BACKUP):
        io.open(BACKUP, 'w', encoding='utf-8', newline='').write(text)
    io.open(PATH, 'w', encoding='utf-8', newline='').write(out)
    print('PREDICATE arm rewritten for the split rule (%d -> %d bytes)' % (len(text), len(out)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
