# -*- coding: utf-8 -*-
"""Pass 241: are the machine tier's 'fault' rows calling THUNKS that side B cannot bind?

The harness line for the smallest row in the biggest cell is

  COWDIFF FAIL 1011df80 10 mismatch(es), first at state 48 (fault) fault 0/-1073741819 @00000000 ...
  esp=0fbc37d4/0fbc37a0 clean=40

so side A completes and side B takes an access violation AT ZERO. The unit's helpers are faithful copies
of the vendor's (build checked pnxm_cow_frame against layout/cow_call.h:158 and pnxm_cow_thiscall against
layout/cow_call.h:87), so the divergence is in WHAT it calls: `pnxm_cow_thiscall(m, PNXM_COW_IMG(0x10120290),
PNXM_COW_IMG(0x104e1bf8), 1u, buf)`. If that address is an MSVC import thunk (`ff 25 <rva>` - a jmp
through a slot the loader fills), then a side-B run that does not bind the import jumps to 0.

This is an OFFLINE check against the real bytes, and it is a CLASS measurement, not a guess about one
row: for every machine row whose first mismatch is 'fault', read the guest bytes at each call target the
unit names and classify them.

Guest bytes MUST come from generated/FFXiMain.unpacked.dll: the shipped FFXiMain.dll is protected and
its .text has SizeOfRawData=0, so reading code there returns ZEROS and would 'prove' everything is made
of zeros.
"""
from __future__ import annotations

import collections
import json
import os
import re
import struct
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
VENDOR = os.environ.get('COW_VENDOR_WORKING') or r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
IMAGE = os.path.join(VENDOR, 'generated', 'FFXiMain.unpacked.dll')


def sections(data):
    pe = struct.unpack_from('<I', data, 0x3c)[0]
    nsec = struct.unpack_from('<H', data, pe + 6)[0]
    opt = struct.unpack_from('<H', data, pe + 20)[0]
    # PE32 puts ImageBase at OptionalHeader+0x1C and PE32+ at +0x18. Reading the wrong one returns a
    # plausible-looking number (0x00329000, which is really SizeOfImage) and silently offsets every
    # VA decode - so ask Magic first instead of guessing the class.
    magic = struct.unpack_from('<H', data, pe + 24)[0]
    if magic == 0x10b:
        image_base = struct.unpack_from('<I', data, pe + 24 + 0x1C)[0]
    elif magic == 0x20b:
        image_base = struct.unpack_from('<Q', data, pe + 24 + 0x18)[0] & 0xFFFFFFFF
    else:
        raise AssertionError('unknown PE optional-header magic 0x%04x' % magic)
    print('  magic 0x%04x (%s)' % (magic, 'PE32' if magic == 0x10b else 'PE32+'))
    secs = []
    for i in range(nsec):
        o = pe + 24 + opt + i * 40
        name = data[o:o + 8].rstrip(b'\0').decode('latin1')
        vsize, va, rawsize, raw = struct.unpack_from('<IIII', data, o + 8)
        secs.append((name, va, vsize, raw, rawsize))
    return image_base, secs


def main() -> int:
    if not os.path.isfile(IMAGE):
        print('MISSING image: %s' % IMAGE)
        return 1
    data = open(IMAGE, 'rb').read()
    image_base, secs = sections(data)
    print('image %s\n  size %d bytes, ImageBase 0x%08x, sections %s'
          % (os.path.basename(IMAGE), len(data), image_base, [s[0] for s in secs]))
    assert image_base == 0x10000000, 'ImageBase moved; the PNXM_COW_IMG arithmetic assumes it'

    def bytes_at(va, n):
        # Section tables store RVAs; the unit's PNXM_COW_IMG(0x100014a0) is an ABSOLUTE address. Comparing
        # the two directly maps nothing and would have reported every call target as 'unmapped' (it did,
        # including an address plainly inside .text). Subtract the image base before the lookup.
        rva = va - image_base
        if rva < 0:
            return None, None
        for name, va0, vsz, raw, rsz in secs:
            if not rsz:
                continue                      # a protected/zero raw extent holds no bytes to read
            if va0 <= rva < va0 + max(vsz, rsz):
                off = raw + (rva - va0)
                if 0 <= off and off + n <= len(data):
                    return data[off:off + n], name
        return None, None

    # KNOWN ANSWER inside the instrument: an address that is certainly .text must decode to code, not to
    # zeros and not to 'unmapped'. A reader that silently returns None is how a protected image once
    # 'proved' that lifted functions were made of zeros.
    ctl, ctl_sec = bytes_at(0x100014a0, 6)
    assert ctl is not None, 'the section reader maps nothing - the instrument is broken, not the data'
    assert any(ctl), 'the reader returned ZEROS for .text (%s) - wrong image or wrong offsets' % ctl_sec
    print('  control: 0x100014a0 in %s decodes to %s' % (ctl_sec, ctl.hex()))

    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    have = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    rows = sorted(e for e, v in reg.items()
                  if (v or {}).get('kind') == 'machine' and (have.get(e) or {}).get('tier') == 'fail')
    reasons = collections.Counter()
    per_row = []
    for e in rows:
        f = os.path.join(ROOT, reg[e].get('file') or '')
        if not os.path.isfile(f):
            continue
        txt = open(f, encoding='utf-8', errors='replace').read()
        v = have[e]
        r0 = (v.get('reasons') or [v.get('why') or '?'])[0]
        reasons[r0] += 1
        if r0 != 'fault':
            continue
        tgts = []
        for m in re.finditer(r'pnxm_cow_\w+\s*\(\s*pnx_m\s*,\s*PNXM_COW_IMG\(0x([0-9a-fA-F]{1,8})u?\)', txt):
            tgts.append(int(m.group(1), 16))
        kinds = []
        for t in tgts:
            b, name = bytes_at(t, 6)
            if b is None:
                kinds.append('unmapped')
            elif b[0] == 0xE9:
                kinds.append('jmp_rel32(thunk)')
            elif b[0] == 0xFF and b[1] == 0x25:
                kinds.append('jmp[mem](IMPORT thunk)')
            elif b[0] in (0x55, 0x53, 0x56, 0x57, 0x8B, 0x83, 0x81, 0x51, 0x50):
                kinds.append('code')
            else:
                kinds.append('other:%02x%02x' % (b[0], b[1]))
        per_row.append((e, tgts, kinds))
    print('\nfail rows by first mismatch: %s' % dict(reasons))
    print('\nfault rows: %d ; their call-target classification:' % len(per_row))
    tally = collections.Counter()
    for e, tgts, kinds in per_row:
        tally[tuple(sorted(set(kinds))) or ('no-target-found',)] += 1
    for k, n in tally.most_common(12):
        print('  %4d  %s' % (n, list(k)))
    imp_rows = [e for e, tgts, kinds in per_row if any('IMPORT' in k for k in kinds)]
    print('\nrows calling at least one import thunk: %d' % len(imp_rows))
    print('  %s' % ','.join(imp_rows[:15]))
    for e, tgts, kinds in per_row[:8]:
        print('  %s targets=%s kinds=%s' % (e, [hex(t) for t in tgts], kinds))
    json.dump({'rows': [{'entry': e, 'targets': [hex(t) for t in t_], 'kinds': k}
                        for e, t_, k in per_row], 'import_thunk_rows': imp_rows},
              open(os.path.join(HERE, 'machtgt241.json'), 'w', encoding='utf-8'), indent=1)
    print('written: build/machtgt241.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
