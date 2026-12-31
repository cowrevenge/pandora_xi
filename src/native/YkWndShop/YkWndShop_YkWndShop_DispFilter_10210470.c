/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210470 */
#define XI_TYPED
#include "YkWndShop_YkWndShop_DispFilter_10210470.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "mojishadow_10129f00.h"

void YkWndShop_YkWndShop_DispFilter(uint32_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_eax, struct x_menu_conf1 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = ((XI_AT(-12) Font_DrawStringDefault(in_esi, 0u, 0u, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    ((XI_AT(-32) mojishadow(((short)param_1) - (uint32_t)iVar1, ((short)param_2) + 2, param_3, 0, param_4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_YkWndShop_DispFilter(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) YkWndShop_YkWndShop_DispFilter((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
