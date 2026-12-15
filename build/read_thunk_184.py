"""Pass 184: read the guest bytes behind the 43-row callee 0x1006adb0.

The vendor ledger says `entry=0x1006adb0, end=0x1006adb5, size=5, thunk=true, status=thunk`, and the name table
calls it CMoDistModelElem_forward_indirect_forward_helper while naming its neighbour 0x1006adc0 as
"..._shared_step" called from it. A 5-byte x86 function is exactly `E9 rel32`, i.e. a near jmp - but "exactly"
is a claim, so this reads the bytes from the real image and asks what they are rather than reasoning from the
size.
"""
import io
import os
import re
import sys

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

DLL_CANDIDATES = [
    # the file the vendor's own ledger note names as what it scanned: the UNPACKED image. The shipped one is
    # protected and its .text has SizeOfRawData 0, so reading code bytes from it yields zeros.
    r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\generated\FFXiMain.unpacked.dll',
    os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))),
                 'vendor', 'cow_ffxi_disassembly', 'generated', 'FFXiMain.unpacked.dll'),
    os.path.join(r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything', 'vendor', 'game-files',
                 'SquareEnix', 'FINAL FANTASY XI', 'FFXiMain.dll'),
]


def sections(fh):
    """Parse the section table defensively: this image is packed, so trailing entries can be junk."""
    fh.seek(0x3c)
    pe = int.from_bytes(fh.read(4), 'little')
    fh.seek(pe + 4)
    hdr = fh.read(20)
    nsec = int.from_bytes(hdr[2:4], 'little')
    optsz = int.from_bytes(hdr[16:18], 'little')
    opt = pe + 24
    fh.seek(opt)
    magic = int.from_bytes(fh.read(2), 'little')
    image_base_at = 28 if magic == 0x10b else 24
    fh.seek(opt + image_base_at)
    image_base = int.from_bytes(fh.read(4), 'little')
    print('PE magic 0x%x (%s), ImageBase 0x%08x, %d sections declared'
          % (magic, 'PE32' if magic == 0x10b else 'PE32+', image_base, nsec))
    fh.seek(opt + optsz)
    out = []
    for _ in range(nsec):
        raw = fh.read(40)
        if len(raw) < 40:
            break
        name = raw[:8].rstrip(b'\0').decode('latin1')
        if not re.fullmatch(r'[\x20-\x7e]{0,8}', name):
            print('  (stopping: section name %r is not printable - past the end of the table)' % name)
            break
        vsize = int.from_bytes(raw[8:12], 'little')
        va = int.from_bytes(raw[12:16], 'little')
        rawsize = int.from_bytes(raw[16:20], 'little')
        rawptr = int.from_bytes(raw[20:24], 'little')
        if vsize == 0 and rawsize == 0:
            continue
        out.append((name, image_base + va, vsize, rawptr, rawsize))
    return out


def main():
    DLL = next((p for p in DLL_CANDIDATES if os.path.isfile(p)), None)
    if DLL is None:
        print('NO IMAGE in %s' % DLL_CANDIDATES)
        return 1
    print('image: %s (%d bytes)' % (DLL, os.path.getsize(DLL)))
    # is the thunk target already native? that decides whether a redirect is available at all
    try:
        import json
        reg = json.load(open(os.path.join(os.path.dirname(HERE), 'notes',
                                          'native_registry.json'), encoding='utf-8'))
    except Exception:                                          # noqa: BLE001
        reg = {}
    with open(DLL, 'rb') as fh:
        secs = sections(fh)
        print('usable sections:')
        for (n, va, vs, rp, rs) in secs:
            print('  %-8s va=0x%08x vsize=0x%x rawptr=0x%x rawsize=0x%x' % (n, va, vs, rp, rs))

        def read(vaddr, n):
            for (_n, va, vs, rp, rs) in secs:
                span = max(vs, rs)
                if va <= vaddr and vaddr + n <= va + span:
                    fh.seek(rp + (vaddr - va))
                    data = fh.read(n)
                    if len(data) == n:
                        return data
            return None

        for target in (0x1006adb0, 0x1006adc0, 0x1006ad90, 0x1006ad80):
            b = read(target, 16)
            if b is None:
                print('\n0x%x: NOT MAPPED' % target)
                continue
            print('\n0x%08x: %s' % (target, ' '.join('%02x' % x for x in b)))
            if b[0] == 0xE9:
                rel = int.from_bytes(b[1:5], 'little', signed=True)
                tgt = target + 5 + rel
                print('    E9 rel32 -> jmp 0x%08x  (next=%08x rel=%d)  target native? %s'
                      % (tgt, target + 5, rel, ('%08x' % tgt) in reg))
            elif b[0] == 0xFF and b[1] == 0x25:
                print('    FF 25 -> jmp dword ptr [0x%08x]' % int.from_bytes(b[2:6], 'little'))
            elif b[0] == 0xEB:
                disp = int.from_bytes(b[1:2], 'little', signed=True)
                print('    EB rel8 -> jmp 0x%08x' % (target + 2 + disp))
    return 0


if __name__ == '__main__':
    sys.exit(main())
