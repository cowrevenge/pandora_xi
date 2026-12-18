import io, os, re, collections
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
t = io.open(os.path.join(ROOT, 'tools/judge_native.py'), encoding='utf-8').read()
for probe in ['MACHINE_POISON238 = (', 'PASS 238: re-writing this file every run',
              'PNX_POISON_INFLIGHT', 'MACHINE_PUBLISH239 = (', 'PASS 238: the machine shim',
              'PASS 237b: the 93 replaced']:
    print('%-45s %d' % (probe, t.count(probe)))
# show the duplicated constant region
i = t.find('MACHINE_ON237 = (')
print('\n--- region ---')
print(t[i:i+1400])
