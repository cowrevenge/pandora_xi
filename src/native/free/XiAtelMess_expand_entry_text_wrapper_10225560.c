/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10225560 */
#define XI_TYPED
#include "XiAtelMess_expand_entry_text_wrapper_10225560.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "menu_abisortw_fn_10225680_10225680.h"

void XiAtelMess_expand_entry_text_wrapper(struct o_10225560_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_1->f_64 == 0)
    {
        goto L_1022559b;
    }
    if (param_1->f_68 == 0)
    {
        goto L_1022559b;
    }
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_abisortw_fn_10225680((struct o_10225680_0 *)param_1, param_2, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_10225592;
    }
    t3 = ((struct o_10023bd0_v525 *)eax)->f_2;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-12) XiAtelMess_expand_entry_text(0u, (struct o_101c8450_1 *)param_1->f_68, t3, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_ebx, reg_edi, (struct o_101c8450_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t4;
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_10225592:;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)(&g_1033c060);
        return;
    }
L_1022559b:;
    *out_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_expand_entry_text_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiAtelMess_expand_entry_text_wrapper((struct o_10225560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
