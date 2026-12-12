"""Pass 29: are the 32-bit image objects actually 32-bit now?

COFF objects put the machine type in the first two bytes (0x014C = i386, 0x8664 = amd64), so this is a cheap,
unambiguous check of whether the parent-PATH fix took effect - and it distinguishes the remaining failure
mode from a stale cache (objects too few, or a partial write from a killed run) without reading a compiler log
that the prover deletes.
"""
import collections
import os
import sys

D = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_pnx32\img'
MACH = {0x014C: 'x86', 0x8664: 'x64', 0xAA64: 'arm64', 0x01C0: 'arm'}


def machine_of(head):
    """Machine type of an MSVC object file.

    A /GL (whole-program-optimisation) object is NOT a plain COFF file: it carries an 8-byte prefix
    `00 00 FF FF 02 00` and only then the COFF header, so reading bytes 0-1 gives 0x0000 and every object
    looks like 'unknown'. The first build of this check made exactly that mistake and reported 48 unknowns
    for a cache that was in fact correctly 32-bit.
    """
    off = 6 if len(head) >= 8 and head[0] == 0 and head[1] == 0 and head[2] == 0xFF and head[3] == 0xFF \
        else 0
    return int.from_bytes(head[off:off + 2], 'little') if len(head) >= off + 2 else None


def main():
    if not os.path.isdir(D):
        print('no directory at', D)
        return
    files = [f for f in os.listdir(D) if f.endswith('.obj')]
    kinds = collections.Counter()
    small = []
    for f in files:
        p = os.path.join(D, f)
        try:
            with open(p, 'rb') as fh:
                head = fh.read(16)
                sz = os.path.getsize(p)
        except OSError:
            kinds['unreadable'] += 1
            continue
        m = machine_of(head)
        kinds[MACH.get(m, 'unknown 0x%04x' % (m or 0))] += 1
        if sz < 4096:
            small.append((f, sz))
    print('objects in the 32-bit image cache: %d' % len(files))
    for k, n in kinds.most_common():
        print('   %-18s %d' % (k, n))
    if small:
        print('suspiciously small (partial writes from a killed run): %s' % small[:5])


if __name__ == '__main__':
    sys.exit(main())
