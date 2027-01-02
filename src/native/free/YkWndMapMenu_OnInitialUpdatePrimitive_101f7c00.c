/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7c00 */
#define XI_TYPED
#include "YkWndMapMenu_OnInitialUpdatePrimitive_101f7c00.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcConfGmLevelGet_101cc350.h"

void YkWndMapMenu_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint8_t bVar1;
    if (param_1->a_0[0].f_8_4 != 0)
    {
        if (((g_10485824.f_0_4 & 1) == 0) || (((struct o_1007d2c0_v32 *)g_10663888)->a_0[1].f_78_1 != '\0'))
        {
            bVar1 = 1;
        }
        else
        {
            bVar1 = 0;
        }
        *out_eax = (XI_AT(-12) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*out_ecx), ((-((uint32_t)bVar1)) & 0xfffffffa) + 0xb, 2, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        *out_eax = gcConfGmLevelGet(1u, 1u, (*out_eax), &pnx_callee_ecx, &pnx_callee_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) YkWndMapMenu_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
