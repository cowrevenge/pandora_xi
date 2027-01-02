/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107610 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFWCaAddQueryId_10107610.h"

uint32_t FFWCaAddQueryId(struct o_10107610_0 *arg1, uint32_t arg2, uintptr_t in_eax)
{
    uint32_t eax;
    if (arg1->f_0_2 >= 0x14u)
    {
        goto L_10107633;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_0_2;
    *(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((uint16_t)eax) * XI_BY(4, 8)) = arg2;
    arg1->f_0_2 = (uint16_t)((uint16_t)(arg1->f_0_2 + 1u));
    return 1u;
L_10107633:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaAddQueryId(a0, a1, a2) FFWCaAddQueryId((struct o_10107610_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
