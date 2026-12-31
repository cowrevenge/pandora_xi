/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb110 */
#define XI_TYPED
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2_101cb110.h"
#include "YkDrawBar2_101caf00.h"

/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
void YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(struct x_menu_conf1 *arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_100ca730_v71 **t1;
    uint32_t t2;
    struct o_n17038 **t3;
    struct o_100ca730_v71 **t4;
    uintptr_t t5;
    struct o_1003f440_13 *t6;
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, &pnx_callee_eax), ((struct o_100ca730_v71 **)pnx_callee_eax));
    t2 = (uint32_t)(*out_edx);
    *out_ecx = (uintptr_t)t1;
    t3 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n17038 **)pnx_callee_eax));
    t4 = ((struct o_100ca730_v71 **)(*out_ecx));
    t5 = (*t4)->f_188;
    t6 = (*t3)->f_184;
    (XI_AT(-52) YkDrawBar2(t5, arg3, arg5, arg6, arg7, arg8, arg1, arg2, t6, arg1, 0u, 0u, (uintptr_t)arg4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    return;
}

#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
