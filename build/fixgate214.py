"""Fix pass 214's apply gate: tools/mine_fields.py defines class_of() INSIDE main(), so the gate cannot call
MF.class_of. Ask the shipped miner the known question END TO END instead - run it for real to scratch and require
that VCalibrate2 0x0 appears in the listing it writes. That is a stronger gate than poking an internal function.
"""
import io
import os

P = os.path.join(os.path.dirname(os.path.abspath(__file__)), 'patch_objvar214.py')
t = io.open(P, encoding='utf-8', newline='').read()

START = "    # gate 2: import the shipped file and ask it a KNOWN QUESTION about the class this pass is about\n"
END = "    print('applied pass 214 object-variable listing')\n"
i = t.index(START)
j = t.index(END)
NEW = '''    # gate 2: ask the SHIPPED miner a known question end to end. (An earlier draft called MF.class_of here and
    # died with AttributeError: class_of is defined INSIDE main(), so a gate that pokes internals is also a gate
    # that lies about what ships. Running the tool proves the rule, the oracle closure and the writer together.)
    _g_fields = os.path.join(HERE, 'gate_fields214.csv')
    _g_ov = os.path.join(HERE, 'gate_objectvars214.csv')
    os.environ['PNX_OBJVAR_UNKNOWN'] = '1'
    for _a in ('--out', _g_fields, '--objectvars', _g_ov):
        pass
    r2 = subprocess.run([sys.executable, TARGET, '--out', _g_fields, '--objectvars', _g_ov],
                        cwd=os.path.dirname(os.path.dirname(TARGET)), capture_output=True, text=True,
                        encoding='utf-8', errors='replace')
    if r2.returncode != 0:
        print('miner did not run under the rule, restoring\\n', (r2.stderr or '')[-1500:])
        _restore(crlf)
        return 1
    _listed214 = set()
    if os.path.isfile(_g_ov):
        with io.open(_g_ov, encoding='utf-8', errors='replace') as _fh:
            for _row in csv.DictReader(_fh):
                _listed214.add((_row['class'], _row['offset']))
    print('known answer VCalibrate2: the shipped miner lists %d object-variable offsets; 0x0 listed = %s'
          % (sum(1 for k in _listed214 if k[0] == 'VCalibrate2'),
             ('VCalibrate2', '0x0') in _listed214))
    if ('VCalibrate2', '0x0') not in _listed214:
        print('KNOWN ANSWER FAILED - the class this pass is about lists nothing; not applying')
        _restore(crlf)
        return 1
    # and the listing must not be a decided kind anywhere in the miner own vocabulary
    _sys_path = os.path.dirname(TARGET)
    if _sys_path not in sys.path:
        sys.path.insert(0, _sys_path)
    for _m in ('mine_fields',):
        sys.modules.pop(_m, None)
    import mine_fields as MF
    if 'objectvar' in (MF.KNOWN_KINDS if hasattr(MF, 'KNOWN_KINDS') else ()) \\
            or MF.OBJVAR_KIND in MF.SELF_ACC.pattern:
        print('objectvar would be a decided kind; not applying')
        _restore(crlf)
        return 1
'''
t = t[:i] + NEW + t[j:]
# the script needs csv and HERE at module level for that gate
if 'import csv\n' not in t:
    t = t.replace('import io\n', 'import csv\nimport io\n', 1)
if "HERE = os.path.dirname" not in t:
    t = t.replace("TARGET = os.path.join(", "HERE = os.path.dirname(os.path.abspath(__file__))\nTARGET = os.path.join(", 1)
io.open(P, 'w', encoding='utf-8', newline='').write(t)
print('gate replaced with an end-to-end known answer')
