/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101defc0 */
#define XI_TYPED
#include "YkWndBlackMenu_OnKeyDown_101defc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos_101dec60.h"
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"

void YkWndBlackMenu_OnKeyDown(uint32_t param_1, uint32_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_10663494;
    uintptr_t iVar1;
    if ((g_10663494 != 0) && (param_1 == 5))
    {
        if (param_2 == 1)
        {
            iVar1 = (uintptr_t)(YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos((struct o_101dec60_0 *)((struct o_101d1e90_v178 *)(*out_ecx)), out_eax, out_edx), ((struct x_XiDateTime *)(*out_eax)));
            if (((struct x_XiDateTime *)iVar1) != 0)
            {
                iVar1 = (YkWndBlackMenu_send_black_edit(((struct x_XiDateTime *)iVar1), 1, 0, 0, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
                if (iVar1 != 0)
                {
                    *out_eax = ((XI_AT(-4) YkWndBlackMain_YkWndBlackMain_MakeList(0u, (struct o_101decc0_1 *)((struct o_101d1e90_v178 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, (struct o_101decc0_8 *)in_ebx, in_edi, (struct o_101decc0_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
                }
            }
        }
        *out_eax = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f198), 0u, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkWndBlackMenu_OnKeyDown((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
