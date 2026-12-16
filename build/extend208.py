"""Add the None-safe raw_units and a NOT MEASURED formatter to the board patch (n() calls int(), so a string
would crash it - the formatter has to exist before any NOT MEASURED value can be printed)."""
import ast
import io

P = 'build/patch_board208.py'
t = io.open(P, encoding='utf-8').read()

extra = '''
RAWUNITS_BEFORE = """    raw_units = len(side.get('raw_units') or []) if side.get('raw_units') else int(side.get('raw_units_n') or 0)"""
RAWUNITS_AFTER = """    raw_units = int((side or {}).get('raw_units_n') or 0) if side else -1

    def nm(x):
        \\"\\"\\"n() calls int(), so a NOT MEASURED value must not go through it.\\"\\"\\"
        return 'NOT MEASURED' if x == -1 else n(x)"""

RAWRROW_BEFORE = """    ap('| raw call (a unit that still calls a constant address is not native) | %s |' % n(raw_units))"""
RAWRROW_AFTER = """    ap('| raw call (a unit that still calls a constant address is not native) | %s |' % nm(raw_units))"""

"""
t = t.replace("HUNKS = [(SIDE_BEFORE, SIDE_AFTER)", extra + "HUNKS = [(SIDE_BEFORE, SIDE_AFTER)", 1)
t = t.replace("(LAST_BEFORE, LAST_AFTER), (MEASURED_BEFORE, MEASURED_AFTER)]",
              "(LAST_BEFORE, LAST_AFTER), (MEASURED_BEFORE, MEASURED_AFTER),\n"
              "         (RAWUNITS_BEFORE, RAWUNITS_AFTER), (RAWRROW_BEFORE, RAWRROW_AFTER)]", 1)
ast.parse(t)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('patch script extended; parses clean')
