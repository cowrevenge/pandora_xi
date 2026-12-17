import os
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = open(os.path.join(R, 'build', 'queue32.py'), encoding='utf-8').read()
i = q.index('fp')
# print the whole main/booking flow
j = q.index('def main')
print(q[j:j + 3000])
k = q.find('def book')
print('--- book ---')
print(q[k:k + 900] if k > 0 else 'no book function')
