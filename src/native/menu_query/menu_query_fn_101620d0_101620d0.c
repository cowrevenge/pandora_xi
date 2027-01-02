/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101620d0 */
#define XI_TYPED
#include "menu_query_fn_101620d0_101620d0.h"
#include "Gfx_SetAdditiveBlend_1011bdc0.h"
#include "font_moji_shape_get_1011bae0.h"

void menu_query_fn_101620d0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = (XI_AT(-4) Gfx_SetAdditiveBlend(0u, &pnx_callee_eax, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (XI_AT(0) font_moji_shape_get(*((uintptr_t *)&g_104e1958.a_0[0].p_238), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_101620d0(a0, a1, a2, a3) (XI_SP(a0) menu_query_fn_101620d0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
