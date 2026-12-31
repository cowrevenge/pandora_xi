/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de060 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_SetBazarChar_101de060.h"
#include "menu_itemctrl_fn_100e0160_100e0160.h"

void YkWndBazarBuyCtrl_SetBazarChar(struct o_101de060_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    param_1->f_14 = (uint16_t)((short)param_3);
    menu_itemctrl_fn_100e0160(param_2, param_3, 0u, param_3, out_eax, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_SetBazarChar(a0, a1, a2, a3, a4, a5) YkWndBazarBuyCtrl_SetBazarChar((struct o_101de060_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
