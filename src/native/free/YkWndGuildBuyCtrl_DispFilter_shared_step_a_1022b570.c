/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b570 */
#define XI_TYPED
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_a_1022b570.h"
#include "MenuPanels_do_GetSingleton_a_1022b5a0.h"
#include "MenuPanels_do_GetSingleton_b_1022b5d0.h"

uint32_t YkWndGuildBuyCtrl_DispFilter_shared_step_a(void *self, uintptr_t arg1, uintptr_t arg2, void *arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    if (((uint16_t)arg2) == 0u)
    {
        goto L_1022b588;
    }
    *out_eax = arg2;
    t1 = (XI_AT(-64) MenuPanels_do_GetSingleton_a(arg3, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, arg2, 0u, &reg_edx));
    return t1;
L_1022b588:;
    *out_eax = arg1;
    t2 = (XI_AT(-64) MenuPanels_do_GetSingleton_b(0u, (uintptr_t)self, (struct o_101337d0_v15 *)arg1, (uintptr_t)arg3, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (uintptr_t)arg3, reg_esi, reg_ebp, reg_ebx, (struct o_100aaf50_1 *)reg_edi, (struct o_100a3f10_v110 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndGuildBuyCtrl_DispFilter_shared_step_a(a0, a1, a2, a3, a4, a5, a6) YkWndGuildBuyCtrl_DispFilter_shared_step_a((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
