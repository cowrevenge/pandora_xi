import os
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
a = os.path.join(R, 'build', 'worklog_237.md')
b = os.path.join(R, 'build', 'worklog_237_tail.md')
main = open(a, encoding='utf-8').read().rstrip()
tail = open(b, encoding='utf-8').read().rstrip()
# the pre-partition 'Next' section is superseded by the tail's; drop it so the pass does not contradict itself
marker = '### Next\n'
i = main.find(marker)
if i > 0 and 'machine237_deferred' not in main[i:]:
    main = main[:i].rstrip()
open(a, 'w', encoding='utf-8').write(main + '\n\n' + tail + '\n')
print('worklog_237.md lines:', len(open(a, encoding='utf-8').read().splitlines()))
print('tail present:', 'machine237_deferred' in open(a, encoding='utf-8').read())
print('has the 270 statement:', '270' in open(a, encoding='utf-8').read())
