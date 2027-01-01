/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_101c8f40_101c8f40.h"

uint32_t fn_101c8f40(uint32_t p, uint32_t in_ecx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld8(XI_PTR(unsigned char *, p));
    if ((uint8_t)t1 == 0u)
    {
        eax = p;
        goto L_101c8f59;
    }
    eax = p;
    ecx = in_ecx;
L_101c8f49: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    if ((uint8_t)t2 < 0x20u)
    {
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0x20u));
    }
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 1u));
        eax = eax + 1u;
        goto L_101c8f49;
    }
    eax = eax + 1u;
L_101c8f59: ;
    return eax;
}
