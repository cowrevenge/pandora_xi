/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135ba0 */
#define XI_TYPED
#include "FFwFontSubA_wraps_assign_next_row_index_a_10135ba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FFwFont_menu_mcresed_10134e70.h"

uintptr_t FFwFontSubA_wraps_assign_next_row_index_a(struct o_10135ba0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t t1;
    struct o_10135ab0_v24 *t2;
    uintptr_t t3;
    t1 = param_1->a_0[0].f_1c_4;
    if (t1 != 1u)
    {
        goto L_10135bc6;
    }
    t2 = g_105781c8;
    t2->f_4 = (uint8_t)0u;
    t3 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t3, 0u, t3, out_edx);
    return (uint32_t)(*out_eax);
L_10135bc6:;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = (uintptr_t)param_1;
        *out_edx = in_edx;
        *out_eax = ((XI_AT(0) FFwFont_menu_mcresed(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    return (*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_wraps_assign_next_row_index_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) FFwFontSubA_wraps_assign_next_row_index_a((struct o_10135ba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
