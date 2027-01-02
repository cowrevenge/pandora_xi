/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127930 */
#define XI_TYPED
#include "NetCellFont_CopyLimited_10127930.h"

void NetCellFont_CopyLimited(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    if (((struct o_10127930_1 *)arg2)->f_0_1 == 0u)
    {
        ecx = 0u;
        edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10127930_1 *)arg2)->f_0_1;
        goto L_1012795d;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_10127930_1 *)arg2)->f_0_1;
    eax = arg2;
    ecx = 0u;
L_1012794b:;
    if (((int32_t)((uint32_t)ecx)) >= ((int32_t)arg3))
    {
        goto L_10127961;
    }
    t1 = *((uint8_t *)eax);
    *(uint8_t *)(arg1 + (uintptr_t)((uint8_t *)eax) - arg2) = (uint8_t)((uint8_t)t1);
    if (((uint8_t *)eax)[1] != 0u)
    {
        ecx = ((uint32_t)ecx) + 1u;
        edx = ((edx | t1) & 0xffffff00u) | ((uint8_t *)eax)[1];
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        goto L_1012794b;
    }
    ecx = ((uint32_t)ecx) + 1u;
    edx = ((edx | t1) & 0xffffff00u) | ((uint8_t *)eax)[1];
L_1012795d:;
    ((uint8_t *)ecx)[(int32_t)((uint32_t)arg1)] = (uint8_t)0u;
L_10127961:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_CopyLimited(a0, a1, a2, a3, a4) NetCellFont_CopyLimited((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
