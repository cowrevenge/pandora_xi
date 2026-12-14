r"""PASS 133 rule (step 1, typing): a `self` that arrives as the thiscall PARAMETER is still a this pointer.

tools/mine_fields.py's mine_unit opens with

    binds = SELF_BIND.findall(body)          #  \bself\s*=\s*([^;]+);
    if not binds:
        return None, 0

so a lift whose body never ASSIGNS `self` contributes no fields at all - and the rise/Ghidra shape for a method
is `static uint32_t cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)`: the object arrives as a parameter
and is used as-is. That is what the run reports as `class_but_no_self_fields` (5,949 units), and it is why
CalcMove has 4 rows in types/fields.csv when its own units plainly do `rd32(self + 0x170u)`, and why the menu_*
window classes (menu_conf2win, menu_roomlist, menu_lootope, menu_level) and CEnv, CTkMoney, YmGenerater,
XiSkeletonActor, FDtDataSet have offsets nobody ever recorded.

Measured before shipping (build/price_132b.py): 85 class-attributed units are skipped for this reason alone,
and admitting them adds 25 (class, offset) rows on 17 classes - small in rows, but it is the difference between
an unknown that is listed and a field that never existed.

The rule is deliberately narrow:
  - it fires only when the OLD test failed (no `self = ...;` anywhere), so nothing that is mined today changes;
  - it needs `self` declared as a parameter of an integer type in the definition, matched at a `(` or `,`, so a
    use site or a local cannot satisfy it;
  - it counts as ONE binding, so `multi_self` keeps its meaning (a unit that rebinds `self` to several objects
    stays distinguishable from one that was handed a single object) and a unit with a genuine assignment is
    never scored as a parameter unit.
PNX_PARAM_SELF=0 turns it off so the control's attributable arm is the exact pre-pass state.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.bak133'

MARKERS = [
    "PARAM_SELF_DECL = re.compile(",
    "if not binds and PARAM_SELF_ON and PARAM_SELF_DECL.search(body):",
    "binds = ['self']",
    "PNX_PARAM_SELF",
]

HUNKS = [
    ("""SELF_BIND = re.compile(r'\\bself\\s*=\\s*([^;]+);')
""",
     """SELF_BIND = re.compile(r'\\bself\\s*=\\s*([^;]+);')
# PASS 133: `self` as a declared PARAMETER. rise and Ghidra both emit the this pointer as a plain argument
# (`static uint32_t cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)`), and the binding test in mine_unit
# only recognised an assignment, so a unit that uses the object as it arrived contributed no fields at all. The
# match is anchored on `(` or `,` and requires an integer type, so a use site or a local cannot satisfy it.
# PNX_PARAM_SELF=0 restores the pre-pass behaviour for the control arm.
PARAM_SELF_DECL = re.compile(r'[(,]\\s*(?:const\\s+)?(?:uint32_t|unsigned\\s+int|u32|CowU32)\\s+self\\b')
PARAM_SELF_ON = (os.environ.get('PNX_PARAM_SELF') or '1') != '0'
""", 1),

    ("""    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    binds = SELF_BIND.findall(body)
    if not binds:
        return None, 0
""",
     """    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    binds = SELF_BIND.findall(body)
    if not binds and PARAM_SELF_ON and PARAM_SELF_DECL.search(body):
        # PASS 133: it never ASSIGNED self, it was HANDED self. One binding, so multi_self keeps meaning (a
        # unit that rebinds `self` to several objects is still distinguishable from one method on one object),
        # and this fires only where the old test found nothing, so no unit mined today changes.
        binds = ['self']
    if not binds:
        return None, 0
""", 1),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.exists(BAK):
            _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak133')
            return 0
        print('no .bak133')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:130])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'wb').write(open(TARGET, 'rb').read())
    _write(TARGET, text, nl)
    chk = subprocess.run([sys.executable, '-m', 'py_compile', TARGET],
                         capture_output=True, text=True)
    if chk.returncode:
        print('FAIL py_compile:\n%s' % chk.stderr)
        _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
        return 1
    print('applied the self-as-parameter rule to tools/mine_fields.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
