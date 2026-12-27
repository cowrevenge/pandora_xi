/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8c50 */
#define XI_TYPED
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

void YkWndMapMain_fn_101c8c50(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_1;
    uint32_t uVar1;
    uVar1 = 0xffffffff;
    int32_t count = (int32_t)(uint32_t)param_2;
    if (0 < count)
    {
        do
        {
            uVar1 = (uVar1 >> 8) ^ ((uint32_t *)&g_1037cdf4.a_0[0].p_9c)[(int32_t)((uVar1 & 0xff) ^ ((uint32_t)(*((uint8_t *)(uintptr_t)(uint32_t)param_1))))];
            param_1 = (uintptr_t)((uint32_t)param_1 + 1u);
            count = count + (-1);
        }
        while (count != 0);
    }
    *out_eax = (uint32_t)(~uVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101c8c50(a0, a1, a2, a3) YkWndMapMain_fn_101c8c50((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
