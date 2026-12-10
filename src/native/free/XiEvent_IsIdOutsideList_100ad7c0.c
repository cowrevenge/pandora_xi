/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_IsIdOutsideList_100ad7c0.h"

uint32_t XiEvent_IsIdOutsideList(uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x10482f43u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10482f43u));
        goto L_100ad7cc;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10482f43u));
    return eax & 0xffffff00u;
L_100ad7cc: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ad7d9;
    }
    return eax & 0xffffff00u;
L_100ad7d9: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (265596)) - 1u > 0xe3u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (265596)) - 1u;
        goto L_100ad7fc;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (265596)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100ad800u + xi_ld8(XI_PTR(unsigned char *, 0x100ad808u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100ad7f9u: goto L_100ad7f9;
    case 0x100ad7fcu: goto L_100ad7fc;
    default: XI_TRAP(0x100ad7f2u, "switch");
    }
    return 0;
L_100ad7f9: ;
    return eax & 0xffffff00u;
L_100ad7fc: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
