/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10191a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_isZenkaku_10191a40.h"

uint32_t FsCSKLogic_isZenkaku(unsigned char *self)
{
uint32_t eax;
    uint32_t t1;

    if (xi_ld32(self + (4)) - 0xeu > 0x14u)
    {
        eax = xi_ld32(self + (4)) - 0xeu;
        goto L_10191a66;
    }
    eax = xi_ld32(self + (4)) - 0xeu;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10191a6cu + xi_ld8(XI_PTR(unsigned char *, 0x10191a7cu + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10191a5au: goto L_10191a5a;
    case 0x10191a63u: goto L_10191a63;
    case 0x10191a66u: goto L_10191a66;
    default: XI_TRAP(0x10191a53u, "switch");
    }
    return 0;
L_10191a5a: ;
    return (xi_ld32(self + (12)) & 0xffffff00u) | xi_ld32(self + (12)) == 0u;
L_10191a63: ;
    return eax & 0xffffff00u;
L_10191a66: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
