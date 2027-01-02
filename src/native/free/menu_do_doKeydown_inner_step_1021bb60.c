/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb60 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_1021bb60.h"
#include "FaqWndMainW_OpenWindow_10217a40.h"

uintptr_t menu_do_doKeydown_inner_step(uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1021bb60_v9 *ecx;
    if (g_106646a0 == 0)
    {
        goto L_1021bb6f;
    }
    ecx = g_106646a0;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        reg_eax = ((XI_AT(0) FaqWndMainW_OpenWindow(0u, (uintptr_t)ecx, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
L_1021bb6f:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_do_doKeydown_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
