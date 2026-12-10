/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101022e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_SelectTarget_inner_step_101022e0.h"

uint32_t KaMenuMagicSel_SelectTarget_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;

    if ((uint8_t)arg2 != 5u) goto L_10102308;
    if ((uint16_t)arg1 != 1u)
    {
        eax = arg1;
        goto L_10102334;
    }
    ecx = 0u;
L_101022f9: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg4 + ecx * 2u)) == 0x199u) goto L_1010232f;
    if ((int32_t)(ecx + 1u) < 32)
    {
        ecx = ecx + 1u;
        goto L_101022f9;
    }
    return arg1;
L_10102308: ;
    if ((uint8_t)arg2 != 7u)
    {
        eax = arg1;
        goto L_10102334;
    }
    if ((arg3 & 0x20u) != 0u)
    {
        eax = arg1;
        goto L_10102334;
    }
    if ((uint16_t)arg1 != 1u)
    {
        eax = arg1;
        goto L_10102334;
    }
    ecx = 0u;
L_10102320: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg4 + ecx * 2u)) == 0x248u) goto L_1010232f;
    if ((int32_t)(ecx + 1u) < 32)
    {
        ecx = ecx + 1u;
        goto L_10102320;
    }
    return arg1;
L_1010232f: ;
    eax = 5u;
L_10102334: ;
    return eax;
    return eax;
}
