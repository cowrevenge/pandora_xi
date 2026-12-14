"""PASS 139: the predicate arm must not read the base offset out of the pad name the rule itself wrote
(circular). Replace it with a layout WALK of each emitted struct: track the running byte offset from the
members that came before, and require that every union starts where the walk says, that its base covers
exactly the bytes the walk expects, and that each arm lands at its declared offset inside it."""
import io
import os

P = os.path.join('build', 'control_union_139.py')
NEW = '''def predicate():
    """Ask the shipped header with a LAYOUT WALK, not by trusting the names the rule wrote. Walk each emitted
    struct byte by byte; when a union appears, require that it starts at the offset the preceding members
    imply, that it is exactly as wide as its base member, and that every arm inside it lands at the offset
    its own pad claims and stays inside the base. Any disagreement is a bad layout claim."""
    import re
    text = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    WSZ = {'uint8_t': 1, 'int8_t': 1, 'char': 1, 'uint16_t': 2, 'int16_t': 2,
           'uint32_t': 4, 'int32_t': 4, 'float': 4, 'uint64_t': 8, 'int64_t': 8, 'double': 8}

    def width(ctype):
        if ctype.endswith('*'):
            return 4                                   # the assert gate runs at -m32
        return WSZ.get(ctype)

    member_re = re.compile(r'^(\\S+)\\s+([A-Za-z_]\\w*)\\s*;$')
    pad_re = re.compile(r'^char\\s+\\w+\\[(\\d+)\\];$')
    arm_re = re.compile(r'^struct \\{ uint8_t pad_([0-9a-f]+)_([0-9a-f]+)\\[(\\d+)\\]; '
                        r'(\\S+)\\s+([A-Za-z_]\\w*);'
                        r'(?: uint8_t tail_[0-9a-f]+_[0-9a-f]+\\[(\\d+)\\];)? \\};$')
    base_re = re.compile(r'^(\\S+)\\s+([A-Za-z_]\\w*);$')

    blocks = re.split(r'\\nstruct (\\w+) \\{', text)
    checked, bad = 0, []
    for i in range(1, len(blocks), 2):
        cls, body = blocks[i], blocks[i + 1].split('\\n')
        cur = 0
        j = 0
        while j < len(body):
            raw = body[j].strip()
            if raw.startswith('union {'):
                # collect the block
                k = j
                while '};' not in body[k] or body[k].strip() == '}':
                    k += 1
                inner = [x.strip() for x in body[j + 1:k]]
                base_t = base_n = None
                arms = []
                for line in inner:
                    if line.startswith('struct {'):
                        m = arm_re.match(line)
                        if not m:
                            bad.append((cls, '0x%x' % cur, 'arm line the walk cannot parse: ' + line[:60]))
                        else:
                            arms.append(m.groups())
                    else:
                        m = base_re.match(line)
                        if m and base_t is None:
                            base_t, base_n = m.groups()
                if base_t is None:
                    bad.append((cls, '0x%x' % cur, 'union with no base member'))
                    j = k + 1
                    continue
                bw = width(base_t)
                if bw is None:
                    bad.append((cls, base_n, 'base of unknown width: %s' % base_t))
                    j = k + 1
                    continue
                union_start = cur
                cur += bw                                   # the union is as wide as its widest member
                for padn, offx, padc, arm_t, arm_n, tailn in arms:
                    off = int(offx, 16)
                    checked += 1
                    aw = width(arm_t)
                    if aw is None:
                        bad.append((cls, arm_n, 'arm of unknown width: %s' % arm_t))
                        continue
                    if int(padc) != off - union_start:
                        bad.append((cls, arm_n, 'pad %s disagrees with offset 0x%x in a union at 0x%x'
                                    % (padc, off, union_start)))
                    if not (union_start <= off and off + aw <= union_start + bw):
                        bad.append((cls, arm_n, 'arm at 0x%x width %d escapes the union [0x%x,+%d)'
                                    % (off, aw, union_start, bw)))
                    if int(padc) + aw + (int(tailn) if tailn else 0) != bw:
                        bad.append((cls, arm_n, 'arm accounts for %d of the union\\'s %d bytes'
                                    % (int(padc) + aw + (int(tailn) if tailn else 0), bw)))
                if not arms:
                    bad.append((cls, base_n, 'union carries no arm - it is not this rule'))
                j = k + 1
                continue
            m = pad_re.match(raw)
            if m:
                cur += int(m.group(1))
                j += 1
                continue
            m = member_re.match(raw)
            if m:
                w = width(m.group(1))
                if w is None:
                    bad.append((cls, m.group(2), 'member of unknown width: %s' % m.group(1)))
                cur += w or 0
            j += 1
    rows = _unknown_rows()
    rec = [r for r in rows if r['state'].startswith('recovered')]
    dropped = [r for r in rows if 'behind a previous member' in r['reason']]
    print('predicate (a layout walk of the shipped header, independent of the names the rule wrote)')
    print('  arms measured : %d   arms the rule CLAIMS : %d' % (checked, len(rec)))
    if bad:
        print('  BAD (%d):' % len(bad))
        for c, n, why in bad[:12]:
            print('     %-22s %-14s %s' % (c, n, why))
    print('  still refusing : %d rows listed as drops (the same test saying no)' % len(dropped))
    for r in dropped[:5]:
        print('     %-22s %-7s %s' % (r['class'], r['offset'], r['c_type']))
    ok = (not bad) and checked == len(rec) and dropped
    print('  => %s' % ('PASS: every claimed arm verified by the walk, and the walk still refuses the rest'
                       if ok else 'CHECK THE ROWS ABOVE BEFORE SHIPPING'))

'''
lines = io.open(P, encoding='utf-8').read().splitlines(True)
start = next(i for i, l in enumerate(lines) if l.startswith('def predicate():'))
end = next(i for i, l in enumerate(lines) if l.startswith('def nodrift():'))
io.open(P, 'w', encoding='utf-8', newline='').write(''.join(lines[:start]) + NEW + ''.join(lines[end:]))
import py_compile
py_compile.compile(P, doraise=True)
print('predicate arm replaced with a layout walk; py_compile ok')
