/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118640 */
#define XI_TYPED
#include "CTkMenuCtrlData_fn_10118640_10118640.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"

uintptr_t CTkMenuCtrlData_fn_10118640(struct o_101185e0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10118640_v21 *t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != (uintptr_t)self)
    {
        edx = t2;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
        goto L_1011868c;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_0[5]), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_4.f_0 = t3;
    edx = t4;
    loc_4 = t3;
L_10118660:;
    if (loc_4 == 0)
    {
        loc_8 = l_8.f_0;
        goto L_1011868c;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t5 = ((struct o_10118640_v21 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
    t6 = (*out_edx);
    if (t5->f_0 != 0u)
    {
        edx = t6;
        loc_4 = l_4.f_0;
        goto L_10118660;
    }
    eax = (uintptr_t)t5;
    edx = t6;
    if (((struct o_10118640_v21 *)eax)->f_40 == 0)
    {
        goto L_10118686;
    }
    ecx = ((struct o_10118640_v21 *)eax)->f_40;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return ecx;
L_10118686:;
    *out_esi = l_8.f_0;
    *out_edx = edx;
    return ((struct o_10118640_v21 *)eax)->f_2c;
L_1011868c:;
    *out_esi = loc_8;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_fn_10118640(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuCtrlData_fn_10118640((struct o_101185e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
