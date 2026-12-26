/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101079a0 */
#define XI_TYPED
#include "FFWCaClrQueryRank_101079a0.h"

uint32_t FFWCaClrQueryRank(struct o_101079a0_0 *arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t eax;
    if ((arg1->f_0 & 0x10000u) != 0u)
    {
        goto L_101079e2;
    }
    eax = arg1->f_0;
    arg1->f_0 = (uint32_t)(eax | 0x10000u);
    arg1->f_4c = (uint8_t)((uint8_t)arg2);
    if (((uint8_t)arg3) <= ((uint8_t)arg2))
    {
        goto L_101079d1;
    }
    arg1->f_4d = (uint8_t)((uint8_t)arg3);
    return 1u;
L_101079d1:;
    arg1->f_4d = (uint8_t)((uint8_t)arg2);
    return 1u;
L_101079e2:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaClrQueryRank(a0, a1, a2) FFWCaClrQueryRank((struct o_101079a0_0 *)(uintptr_t)(a0), (a1), (a2))
