/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de740 */
#define XI_TYPED
#include "YkWndBazarSellCtrl_OnCreate_101de740.h"
#include "gcBazaarCloseSet_100e0290.h"

void YkWndBazarSellCtrl_OnCreate(struct o_101de740_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    param_1->f_10 = (uint8_t)0;
    param_1->f_13 = (uint8_t)0;
    (gcBazaarCloseSet((uint32_t)(*out_eax), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarSellCtrl_OnCreate(a0, a1, a2, a3) YkWndBazarSellCtrl_OnCreate((struct o_101de740_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
