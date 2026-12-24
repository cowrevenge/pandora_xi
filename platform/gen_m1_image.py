r"""gen_m1_image - write assets/FFXiMain.m1stub.dll: a header-only PE carrier for M1 boot facts.

No retail FFXiMain.dll exists on this box (audited 2026-12-24: judge lanes compare against the
vendor DISASSEMBLY, not the binary). host64 needs file bytes because pnx_boot reads exactly one
fact from the image - the PE OptionalHeader ImageBase - to compute rt_reloc_delta. This generator
lays a minimal DOS+PE header whose ImageBase is the documented FFXiMain preferred base, so the
fact pnx_boot reads is the TRUE fact, and pads to the size floor pnx_boot enforces.

It is a stub by name and stays honest: the host prints which file it used, M2/M3 replace it with
the real DLL from the player's install (docs/GOAL.md M3 DAT vfs), and it never executes (RULES).
"""
import os
import struct

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
OUT = os.path.join(ROOT, 'assets', 'FFXiMain.m1stub.dll')

IMAGE_BASE = 0x10000000        # documented FFXiMain preferred base (platform/host64.c agrees)
E_LFANEW = 0x40                # PE signature offset


def main():
    buf = bytearray(0x2000)                          # >= the 0x1000 floor pnx_boot enforces
    buf[0:2] = b'MZ'
    buf[E_LFANEW:E_LFANEW + 4] = b'PE\x00\x00'
    # COFF header at E_LFANEW+4: Machine=0x14c (the ORIGINAL is a 32-bit image; the rewrite's
    # units are 64-bit, but pnx_boot reads ImageBase at the 32-bit OptionalHeader offset 0x1C).
    coff = E_LFANEW + 4
    struct.pack_into('<H', buf, coff, 0x14c)          # Machine
    struct.pack_into('<H', buf, coff + 2, 1)          # NumberOfSections
    struct.pack_into('<H', buf, coff + 16, 224)       # SizeOfOptionalHeader (PE32)
    struct.pack_into('<H', buf, coff + 18, 0x0102)    # Characteristics: EXECUTABLE|32BIT
    opt = coff + 20
    struct.pack_into('<H', buf, opt, 0x10b)           # Magic PE32
    struct.pack_into('<I', buf, opt + 0x1C, IMAGE_BASE)
    os.makedirs(os.path.dirname(OUT), exist_ok=True)
    with open(OUT, 'wb') as fh:
        fh.write(buf)
    print('gen_m1_image: %s (%d bytes, ImageBase 0x%08x) - BOOKED stub, real bytes land with M3'
          % (os.path.relpath(OUT, ROOT), len(buf), IMAGE_BASE))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
