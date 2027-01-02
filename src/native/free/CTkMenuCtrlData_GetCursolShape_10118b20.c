/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118b20 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetCursolShape_10118b20.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_GetCursolShape(struct o_101185e0_0 *self, uintptr_t ecx, uintptr_t saved_ecx, uintptr_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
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
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    struct o_10118b20_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = saved_esi;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_0[5]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    l_4.f_0 = eax;
    loc_4 = eax;
    loc_8 = saved_esi;
L_10118b30:;
    if (loc_4 == 0)
    {
        goto L_10118b50;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    t3 = ((struct o_10118b20_t3 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, &reg_edx));
    t4 = reg_edx;
    eax = (uintptr_t)t3;
    edx = t4;
    t5 = ((struct o_10118b20_t3 *)eax)->f_0;
    if (((uint16_t)t5) != 2u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_10118b30;
    }
    *out_esi = l_8.f_0;
    return ((struct o_10118b20_t3 *)eax)->f_c;
L_10118b50:;
    *out_esi = loc_8;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetCursolShape(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuCtrlData_GetCursolShape((struct o_101185e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
