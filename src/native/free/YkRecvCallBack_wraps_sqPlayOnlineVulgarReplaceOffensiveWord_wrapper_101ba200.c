/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba200 */
#define XI_TYPED
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba350.h"

void YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(uintptr_t param_1, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0;
    uintptr_t pnx_callee_edi = 0;
    uintptr_t pnx_callee_esi = 0;
    uintptr_t conf_slot;
    uintptr_t uVar1;

    *out_ecx = g_10662db8;
    conf_slot = *out_ecx;
    if (conf_slot == 0)
    {
        *out_eax = (uintptr_t)0xffffffff;
        return;
    }
    uVar1 = (XI_AT(-8) sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(0, 0, (struct x_menu_conf1 *)(uintptr_t)conf_slot, param_1, in_cf, in_df, (*out_eax), in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))