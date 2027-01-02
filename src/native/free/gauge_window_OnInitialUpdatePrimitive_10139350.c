/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139350 */
#define XI_TYPED
#include "gauge_window_OnInitialUpdatePrimitive_10139350.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t gauge_window_OnInitialUpdatePrimitive(struct o_10139350_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10005a40_v6463 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_n22212 **t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_10005a40_v6463 **)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        t4 = (*((struct o_10005a40_v6463 **)eax))->f_20;
        t5 = (uintptr_t)(*((struct o_10005a40_v6463 **)eax));
        self->f_14 = t4;
        eax = t5;
        ecx = t4;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22212 **)pnx_callee_eax));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)t6;
        t8 = (*((struct o_n22212 **)eax))->f_184;
        t9 = (uintptr_t)(*((struct o_n22212 **)eax));
        self->f_18 = t8;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    t10 = (XI_AT(-12) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)self->f_8, reg_edi, reg_esi, (uintptr_t)(&self->p_1c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t11 = (*out_edx);
    self->f_2c = (uint16_t)0u;
    *out_edx = t11;
    return t10;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gauge_window_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) gauge_window_OnInitialUpdatePrimitive((struct o_10139350_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
