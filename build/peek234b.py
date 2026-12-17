import os
import sys
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
sys.path.insert(0, os.path.join(R, 'tools'))
q = open(os.path.join(R, 'build', 'queue32.py'), encoding='utf-8').read()
i = q.index('NO_ANSWER = (')
print('--- queue32 hand-copied set ---')
print(q[i:i + 400])
import lift_proof as LP
print('--- shipping set (lift_proof.NO_ANSWER) ---')
print(tuple(LP.NO_ANSWER))
local = eval(q[i + len('NO_ANSWER = ('):q.index(')', i)])
print('--- drift ---')
print('in queue32 only:', sorted(set(local) - set(LP.NO_ANSWER)))
print('in lift_proof only:', sorted(set(LP.NO_ANSWER) - set(local)))
d = open(os.path.join(R, 'build', 'drain230.py'), encoding='utf-8').read()
print('drain230 mentions NO_ANSWER:', 'NO_ANSWER' in d)
