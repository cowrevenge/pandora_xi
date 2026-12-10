/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcShopItemList_100f8a80.h"

uint32_t gcShopItemList(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100f8aa9;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld32(XI_PTR(unsigned char *, arg2 * 0x38u + ecx + 0x464cu)) != 0u)
    {
        eax = arg2 * 0x38u + ecx + 0x464cu;
        goto L_100f8aac;
    }
    eax = arg2 * 0x38u + ecx + 0x464cu;
L_100f8aa9: ;
    return eax & 0xffffff00u;
L_100f8aac: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
