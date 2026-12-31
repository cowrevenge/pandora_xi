/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bb60 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_1021bb60.h"
#include "FaqWndMainW_OpenWindow_10217a40.h"

uintptr_t menu_do_doKeydown_inner_step(uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_106646a0;
    if (g_106646a0 == 0)
    {
        return 0;
    }
    return ((XI_AT(0) FaqWndMainW_OpenWindow(0u, 0, (uintptr_t)g_106646a0, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_ebp, in_edi, (struct o_10217a40_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_do_doKeydown_inner_step((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
