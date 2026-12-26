/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8ad0 */
#define XI_TYPED
#include "RecvShopSell_100f8ad0.h"

void RecvShopSell(uintptr_t param_1, uint32_t *param_2, uintptr_t param_3, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = param_1;
    uintptr_t cow_eax_base = param_3;
    if (param_1 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    if (param_2 != 0)
    {
        *param_2 = (uint32_t)((uint32_t)((struct o_100f8ad0_0 *)param_1)->f_6);
    }
    if (param_3 != 0)
    {
        *((uint32_t *)param_3) = (uint32_t)((uint32_t)((struct o_100f8ad0_0 *)param_1)->f_8);
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvShopSell(a0, a1, a2, a3, a4, a5) RecvShopSell((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
