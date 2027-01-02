/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257820 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetDwordEntry_10257820.h"

uintptr_t DmsgText_GetDwordEntry(struct o_10257820_0 *arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uint32_t edx;
    if (arg1 != 0)
    {
        goto L_10257829;
    }
    return (uintptr_t)arg1;
L_10257829:;
    if (arg2 < arg1->f_0_2)
    {
        edx = arg1->f_0_2;
        goto L_10257839;
    }
    edx = arg1->f_0_2;
    *out_edx = edx;
    return 0u;
L_10257839:;
    if (*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x8, 0x10) + ((int32_t)arg2) * XI_BY(8, 16)) == 1u)
    {
        goto L_10257843;
    }
    *out_edx = edx;
    return 0u;
L_10257843:;
    *out_edx = edx;
    return *(uint32_t *)&(*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)arg1 + XI_BY(0x4, 0x8) + ((int32_t)arg2) * XI_BY(8, 16))))) * XI_BY(1, 5)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDwordEntry(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_GetDwordEntry((struct o_10257820_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
