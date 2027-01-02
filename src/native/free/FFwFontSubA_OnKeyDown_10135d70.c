/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135d70 */
#define XI_TYPED
#include "FFwFontSubA_OnKeyDown_10135d70.h"
#include "FFwFontSubA_OnKeyDown_inner_step_10135c00.h"
#include "FFwFontSubA_OnKeyDown_step_ClipCursor_10135ab0.h"
#include "FFwFontSubA_OnKeyDown_step_moveCursor_10135c40.h"
#include "FFwFontSubA_wraps_assign_next_row_index_10135bd0.h"
#include "FFwFontSubA_wraps_assign_next_row_index_a_10135ba0.h"

void FFwFontSubA_OnKeyDown(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    struct o_10135d70_4 *in0_ecx = ((struct o_10135d70_4 *)(*out_ecx));
    struct o_10135d70_4 *self = in0_ecx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((((uint32_t)((int16_t)param_1)) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)param_1)) - 1u;
        edx = param_1;
        goto L_10135db0;
    }
    switch (((uint32_t)((int16_t)param_1)) - 1u)
    {
        case 4:
            goto L_10135d84;
        case 5:
            goto L_10135d91;
        case 7:
            goto L_10135d99;
        case 0:
            ;
        case 1:
            goto L_10135da1;
        case 2:
            ;
        case 3:
            goto L_10135daa;
        case 6:
            eax = ((uint32_t)((int16_t)param_1)) - 1u;
            edx = param_1;
            goto L_10135db0;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_10135d84:;
    *out_eax = param_2;
    t10 = ((XI_AT(-8) FFwFontSubA_OnKeyDown_step_ClipCursor((uintptr_t)self, param_2, reg_edi, param_1, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10135d91:;
    *out_eax = ((uint32_t)((int16_t)param_1)) - 1u;
    *out_edx = param_1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (XI_AT(-4) FFwFontSubA_wraps_assign_next_row_index_a((struct o_10135ba0_0 *)self, &pnx_callee_eax, out_ecx, out_edx));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10135d99:;
    *out_eax = ((uint32_t)((int16_t)param_1)) - 1u;
    t6 = ((XI_AT(-4) FFwFontSubA_wraps_assign_next_row_index((struct o_10135ba0_0 *)self, param_1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10135da1:;
    *out_eax = ((uint32_t)((int16_t)param_1)) - 1u;
    *out_edx = param_1;
    t4 = (XI_AT(-8) FFwFontSubA_OnKeyDown_inner_step((struct o_10135c00_0 *)self, (uint32_t)(*out_eax), out_ecx, out_edx, param_1));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10135daa:;
    *out_eax = ((uint32_t)((int16_t)param_1)) - 1u;
    *out_edx = param_1;
    t2 = ((XI_AT(-8) FFwFontSubA_OnKeyDown_step_moveCursor((uintptr_t)self, param_1, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_10135db0:;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnKeyDown(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FFwFontSubA_OnKeyDown((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
