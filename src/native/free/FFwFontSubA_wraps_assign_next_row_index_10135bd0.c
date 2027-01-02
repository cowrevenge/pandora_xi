/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135bd0 */
#define XI_TYPED
#include "FFwFontSubA_wraps_assign_next_row_index_10135bd0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YmSePlayWindowSelect_10037e90.h"

void FFwFontSubA_wraps_assign_next_row_index(struct o_10135ba0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->a_0[0].f_1c_4 != 2u)
    {
        goto L_10135bf7;
    }
    self->a_0[0].f_1c_4 = 1u;
    t1 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    *out_eax = g_10663740;
    t2 = g_10663740;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    *out_eax = (XI_AT(0) YmSePlayWindowSelect((void **)t4, t5, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    return;
L_10135bf7:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_wraps_assign_next_row_index(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FFwFontSubA_wraps_assign_next_row_index((struct o_10135ba0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
