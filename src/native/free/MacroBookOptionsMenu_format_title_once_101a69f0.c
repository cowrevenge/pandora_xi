/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a69f0 */
#define XI_TYPED
#include "MacroBookOptionsMenu_format_title_once_101a69f0.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

void MacroBookOptionsMenu_format_title_once(struct o_101a69d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1->a_0[0].f_6c_1 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | param_1->a_0[0].f_6c_1;
        goto L_101a6a05;
    }
    t1 = param_1->a_0[0].f_68_4;
    param_1->a_0[0].f_6c_1 = (uint8_t)1u;
    ((XI_AT(-8) menu_mcrselop_fn_101a6510((struct o_101a6510_0 *)param_1, t1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    return;
L_101a6a05:;
    param_1->a_0[0].f_6c_1 = (uint8_t)((uint8_t)(((uint8_t)eax) - 1u));
    t2 = param_1->a_0[0].f_68_4;
    ((XI_AT(-8) menu_mcrselop_fn_101a6510((struct o_101a6510_0 *)param_1, t2, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_format_title_once(a0, a1, a2, a3, a4) (XI_SP(a1) MacroBookOptionsMenu_format_title_once((struct o_101a69d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
