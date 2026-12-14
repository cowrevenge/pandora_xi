"""PASS 139: replace the predicate arm in build/control_union_139.py with a version that measures EVERY
rendered arm (the first cut's single-pair regex only matched single-arm unions, so it checked 27 of 35 and
reported a clean pass on the 8 it never parsed)."""
import io
import os

P = os.path.join('build', 'control_union_139.py')
NEW = '''def predicate():
    """Ask the SHIPPED artefact. The absorption decision lives in the emit loop, so the honest question goes
    to what it wrote: parse every union the rule put into types/classes.h and verify, from the rendered text
    alone, that each arm is scalar, lands exactly after its pad, sits strictly inside its base, and that
    pad+arm+tail accounts for every byte of the base. Then show what the rule refused."""
    import re
    text = open(os.path.join(ROOT, 'types', 'classes.h'), encoding='utf-8').read()
    WSZ = {'uint8_t': 1, 'int8_t': 1, 'char': 1, 'uint16_t': 2, 'int16_t': 2,
           'uint32_t': 4, 'int32_t': 4, 'float': 4, 'uint64_t': 8, 'int64_t': 8, 'double': 8}
    blocks = re.split(r'\\nstruct (\\w+) \\{', text)
    union_re = re.compile(r'union \\{(.*?)\\n\\s*\\};', re.S)
    arm_re = re.compile(r'struct \\{ uint8_t pad_([0-9a-f]+)_([0-9a-f]+)\\[(\\d+)\\]; '
                        r'(\\S+)\\s+(\\w+);(?: uint8_t tail_[0-9a-f]+_[0-9a-f]+\\[(\\d+)\\];)? \\};')
    base_re = re.compile(r'^\\s*(\\S+)\\s+(field_0x[0-9a-f]+|\\w+);$', re.M)
    checked, bad, multi = 0, [], 0
    for i in range(1, len(blocks), 2):
        cls, body = blocks[i], blocks[i + 1]
        for ub in union_re.finditer(body):
            inner = ub.group(1)
            arms = arm_re.findall(inner)
            bm = base_re.search(inner)
            if not arms:
                bad.append((cls, '?', 'union with no arm this regex can see: '
                            + ' '.join(inner.split())[:70]))
                continue
            if not bm:
                bad.append((cls, '?', 'union with no plain base member'))
                continue
            base_t, base_n = bm.groups()
            if base_t not in WSZ:
                bad.append((cls, base_n, 'non-scalar base %s' % base_t))
                continue
            base = int(re.search(r'0x([0-9a-f]+)$', base_n).group(1), 16)
            bw = WSZ[base_t]
            if len(arms) > 1:
                multi += 1
            for padn, offx, padc, arm_t, arm_n, tailn in arms:
                off = int(offx, 16)
                pad = int(padc)
                if hex(off)[2:] not in arm_n + padn + offx:      # cosmetic only, reported not enforced
                    pass
                if arm_t not in WSZ:
                    bad.append((cls, arm_n, 'non-scalar arm %s' % arm_t))
                    continue
                w = WSZ[arm_t]
                tail = int(tailn) if tailn else 0
                checked += 1
                if pad != off - base:
                    bad.append((cls, arm_n, 'pad %d does not place the arm at 0x%x (base %s at 0x%x)'
                                % (pad, off, base_t, base)))
                if not (base <= off and off + w <= base + bw):
                    bad.append((cls, arm_n, '0x%x+%d escapes base 0x%x (%s=%d)'
                                % (off, w, base, base_t, bw)))
                if pad + w + tail != bw:
                    bad.append((cls, arm_n, 'arm covers %d of %d bytes of the base'
                                % (pad + w + tail, bw)))
    print('predicate (asked of the shipped header)')
    print('  arms parsed and measured : %d  (unions carrying more than one arm: %d)' % (checked, multi))
    if bad:
        print('  BAD (%d):' % len(bad))
        for c, n, why in bad[:10]:
            print('     %-22s %-22s %s' % (c, n, why))
    rows = _unknown_rows()
    dropped = [r for r in rows if 'behind a previous member' in r['reason']]
    rec = [r for r in rows if r['state'].startswith('recovered')]
    print('  arms the rule claims     : %d   (measured %d - they must agree)' % (len(rec), checked))
    print('  the rule said no to      : %d rows still listed as drops' % len(dropped))
    for r in dropped[:5]:
        print('     %-22s %-7s %s' % (r['class'], r['offset'], r['c_type']))
    ok = (not bad) and checked == len(rec) and dropped
    print('  => %s' % ('PASS: one containment test, run on every arm it claims, still refusing the rest'
                       if ok else 'CHECK THE BAD ROWS AND THE COUNTS ABOVE'))

'''
lines = io.open(P, encoding='utf-8').read().splitlines(True)
start = next(i for i, l in enumerate(lines) if l.startswith('def predicate():'))
end = next(i for i, l in enumerate(lines) if l.startswith('def nodrift():'))
io.open(P, 'w', encoding='utf-8', newline='').write(''.join(lines[:start]) + NEW + ''.join(lines[end:]))
import py_compile
py_compile.compile(P, doraise=True)
print('predicate arm replaced (%d lines -> %d) and py_compile ok' % (end - start, NEW.count(chr(10))))
