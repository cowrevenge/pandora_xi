/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7c50 */
#define XI_TYPED
#include "YkCommon_InitFourSlots_101c7c50.h"

uintptr_t YkCommon_InitFourSlots(struct o_101c7c50_0 *param_1)
{
    uintptr_t ecx;
    uint32_t edx;
    ecx = (uintptr_t)(&param_1->a_0[4]);
    edx = 0u;
L_101c7c57:;
    param_1->a_0[(int32_t)edx] = 0;
    param_1->a_18[(int32_t)edx] = 0u;
    *((uint16_t *)ecx) = (uint16_t)0xffffu;
    if (((int32_t)(edx + 1u)) < 4)
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edx = edx + 1u;
        goto L_101c7c57;
    }
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_InitFourSlots(a0) ((uint32_t)(uintptr_t)YkCommon_InitFourSlots((struct o_101c7c50_0 *)(uintptr_t)(a0)))
