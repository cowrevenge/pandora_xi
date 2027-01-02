/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aaf0 */
#define XI_TYPED
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkDrawCtrlCursol_ShapeCalc_10119f20.h"
#include "CTkMenuCursol_set_shape_10119f00.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

uintptr_t CTkMenuCtrlData_SetCursolShape(struct o_1011aaf0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_1011aaf0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10117520_v686 *t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkMenuMng_fn_10126510((struct o_1000d400_0 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    l_4 = eax;
    if (eax == 0)
    {
        loc_4 = eax;
        loc_8 = in_esi;
        goto L_1011ab40;
    }
    loc_4 = eax;
    loc_8 = in_esi;
L_1011ab04:;
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    t3 = ((struct o_1011aaf0_t3 *)CTkMenuMng_fn_10126550((struct o_1011aaf0_v19 **)(&l_4), edx));
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((uint32_t)((int16_t)((struct o_1011aaf0_t3 *)eax)->f_0)) == 2u)
    {
        ecx = (uintptr_t)((struct o_1011aaf0_t3 *)eax);
        goto L_1011ab27;
    }
    if (l_4 != 0)
    {
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        goto L_1011ab04;
    }
    eax = l_4;
    *out_esi = l_8.f_0;
    return eax;
L_1011ab27:;
    t5 = arg3;
    l_c.f_0 = t5;
    t6 = arg2;
    l_10.f_0 = t6;
    t7 = arg1;
    l_14.f_0 = t7;
    *out_edx = t7;
    t8 = CTkMenuCursol_set_shape((struct o_10119f00_0 *)((struct o_1011aaf0_t3 *)ecx), t7, t6, t5, t6);
    t9 = ((struct o_10117520_v686 *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = (uintptr_t)t9;
    edx = t10;
    t11 = CTkDrawCtrlCursol_ShapeCalc((struct o_10119f20_0 *)((struct o_10117520_v686 *)ecx), eax, (*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    eax = t11;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
L_1011ab40:;
    *out_esi = loc_8;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_SetCursolShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
