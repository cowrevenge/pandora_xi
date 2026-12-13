"""Pass 97: `self` decides the object only when it is an UNBOUND name in the CODE.

THE CLASS (51 live rows): `ambiguous this pointer ()`. The census detail is EMPTY, which is its own defect -
the refusal never says what it could not decide (the same shape pass 85 found for the register hook), so the
first thing this pass did was read the rows instead of the label. Two facts came out, both visible in the
vendor text:

  1. the lifted comment blocks talk about the object constantly, and the rule asks the RAW body -
     comments included:
         * The original call leaves ecx unchanged, so pass the incoming ecx as self.
         * No stack arguments are pushed. ecx is the object/self.
         cow_thiscall(g, target, self, nargs, ...)          <- a comment quoting the helper signature
     This is pass 17's recorded trap one level up: the file already learned that "the lifted comment blocks
     are English prose" when looking up a register name, and never applied it to the decision about `self`.
     8 rows are refused purely because of prose.
  2. 43 of the remaining rows DECLARE `self` themselves, as an ordinary local:
         const uint32_t self = rd32(COW_IMG(0x106218FCu));   if (self == 0u) ...
         uint32_t self = g->ecx - 0x34u;                      uint32_t eax = rd32(self - 4u);
     A name the body introduces is not an object the caller owes; it is a local, which the rest of the
     generator already handles (nothing is seeded from the Guest, nothing is marshalled). The evidence that
     there IS a missing object is a `self` that is USED and never DECLARED.

THE RULE, in the two places the decision asks about `self` (nativeize.py:2641 and :2643):

    _plain97 = blank(body)                                   # comments, line-comments, string literals
    _mentions97 = re.search(r'\\bself\\b', _plain97)
    _declared97 = re.search(r'(?:const\\s+)?(?:uint32_t|CowU32|unsigned(?:\\s+int)?|int)\\s+self\\s*=', _plain97)

  - the one-ecx-binding branch keeps its strict guard, but on CODE text: prose no longer blocks a legitimate
    object unit;
  - the refusal fires only on an unbound mention (`_mentions97 and not _declared97`): a `self` the body
    introduces is a local, and a `self` that appears nowhere in code is nothing at all.
Fail closed in both directions: a `self` used without a declaration still refuses (the 2 rows my pricing
found, which reassign it), and nothing else in the decision changes. The refusal also gains the cause it
never printed - the candidate list is joined, and the reason says which of the two it was, so the next pass
can group these rows by cause instead of by count.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak97'

MARKERS = (
    'PASS 97: `self` decides the object only when it is an unbound name in the CODE',
    '_plain97 = ',
    'unbound self, no candidate',
)

HUNKS = [
    ("""    else:
        ecx_only = [c for c in cand if c[1] == 'ecx']
        if len(ecx_only) == 1 and not re.search(r'\\bself\\b', body):
            self_var, self_reg = ecx_only[0]
        elif re.search(r'\\bself\\b', body):
            return None, None, None, 'ambiguous this pointer (%s)' % ','.join(n for n, _r in cand)
        else:
            self_var, self_reg = None, None      # no object: a free function of this class""",
     '''    else:
        # PASS 97: `self` decides the object only when it is an unbound name in the CODE. The lifted
        # comment blocks describe the calling convention in English ("ecx is the object/self", and comments
        # that quote `cow_thiscall(g, target, self, nargs, ...)`) and the units often declare `self` as an
        # ordinary local (`const uint32_t self = rd32(COW_IMG(0x106218FCu));`), none of which is evidence
        # that the CALLER owes an object. This is the same lesson pass 17 recorded for register lookups -
        # "the lifted comment blocks are English prose" - applied to the decision about `self` instead of
        # only to the lookup. Blanked text is used for both tests; a `self` used without ever being
        # declared still refuses, so the rule fails closed.
        _plain97 = re.sub(r'/\\*.*?\\*/', ' ', body, flags=re.S)
        _plain97 = re.sub(r'//[^\\n]*', ' ', _plain97)
        _plain97 = re.sub(r'"(?:\\\\.|[^"\\\\])*"', '""', _plain97)
        _mentions97 = re.search(r'\\bself\\b', _plain97)
        _declared97 = re.search(r'(?:const\\s+)?(?:uint32_t|CowU32|unsigned(?:\\s+int)?|int)\\s+self\\s*=',
                                _plain97)
        _unbound_self97 = bool(_mentions97) and not _declared97
        ecx_only = [c for c in cand if c[1] == 'ecx']
        if len(ecx_only) == 1 and not _mentions97:
            self_var, self_reg = ecx_only[0]
        elif _unbound_self97:
            return None, None, None, ('ambiguous this pointer (%s): unbound self, no candidate (it is used '
                                      'in the code and never declared, and nothing here names the object)'
                                      % ','.join(n for n, _r in cand))
        else:
            self_var, self_reg = None, None      # no object: a free function of this class''',
     1),
]


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s' % BAK)
        open(TARGET, 'w', encoding='utf-8', newline='').write(
            open(BAK, encoding='utf-8', newline='').read())
        print('restored %s from %s' % (TARGET, BAK))
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        got = text.count(before)
        if got != count:
            raise SystemExit('hunk %d anchors %d time(s), expected %d' % (i + 1, got, count))
        text = text.replace(before, after, count)
        for mk in MARKERS:
            if mk not in text:
                raise SystemExit('marker %r absent' % mk)
    open(BAK, 'w', encoding='utf-8', newline='').write(
        open(TARGET, encoding='utf-8', newline='').read())
    compile(text, TARGET, 'exec')
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    print('patched %s (%d hunks), backup at %s' % (TARGET, len(HUNKS), BAK))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
