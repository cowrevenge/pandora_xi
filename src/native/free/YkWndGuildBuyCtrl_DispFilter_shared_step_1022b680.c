/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b680 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_1022b680.h"
#include "MenuPanels_do_GetBlock2CF54IfFlag_1022b6e0.h"
#include "MenuPanels_do_GetSingleton_1022b6b0.h"

uint32_t YkWndGuildBuyCtrl_DispFilter_shared_step(void *self, uintptr_t arg1, uintptr_t arg2, void *arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    if (((uint16_t)arg2) == 0u)
    {
        goto L_1022b698;
    }
    *out_eax = arg2;
    t1 = (XI_AT(-64) MenuPanels_do_GetSingleton(arg3, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, arg2, 0u, &reg_edx));
    return t1;
L_1022b698:;
    *out_eax = arg1;
    t2 = (XI_AT(-64) MenuPanels_do_GetBlock2CF54IfFlag(0u, (uintptr_t)self, (struct o_101337d0_v15 *)arg1, (uintptr_t)arg3, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (struct o_10076ff0_v2338 *)reg_ebx, reg_edi, (struct o_100a3f10_v110 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_DispFilter_shared_step(a0, a1, a2, a3, a4, a5, a6) YkWndGuildBuyCtrl_DispFilter_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
