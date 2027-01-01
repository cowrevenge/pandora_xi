/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102924b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"

uint32_t SqNibbleSwap_SwapNibblesXor(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (arg2 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        eax = in_eax;
        ecx = 0u;
        edx = in_edx;
L_102924c0: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx));
        t2 = (XI_GLOBAL(uint8_t, 0x103bb0c8u));
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx), (uint8_t)((uint8_t)((t1 ^ t2) >> 4u ^ (t1 ^ t2) << 4u)));
        if (ecx + 1u < arg2)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)((t1 ^ t2) << 4u);
            ecx = ecx + 1u;
            edx = (edx & 0xffffff00u) | (uint8_t)((t1 ^ t2) >> 4u ^ (t1 ^ t2) << 4u);
            goto L_102924c0;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)((t1 ^ t2) << 4u);
    }
    return eax;
}
