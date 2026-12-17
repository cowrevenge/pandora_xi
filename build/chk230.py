import re

t = open(r'D:\Projects\Working\cowrevenge\pandora_xi\tools\nativeize.py', encoding='utf-8', newline='').read()
t = t.replace('\r\n', '\n')
OLD = ('def voidret_promote230(txt, entry, native_body, ret_kind):\n'
       '    """(name or None). The whole admission test, in one place so the rule and the control cannot drift."""\n'
       "    if not VOIDRET230 or (ret_kind or 'void') != 'void':\n"
       '        return None\n')
print('anchor count:', t.count(OLD))
print('HERE = defined:', bool(re.search(r'^HERE = ', t, re.M)))
print('import json:', bool(re.search(r'^import json', t, re.M)))
print('ROOT = defined:', bool(re.search(r'^ROOT = ', t, re.M)))
