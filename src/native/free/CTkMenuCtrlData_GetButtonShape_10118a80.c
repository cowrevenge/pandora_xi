/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118a80 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetButtonShape_10118a80.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_GetButtonShape(struct o_101185e0_0 *self, uint16_t *out0, uint16_t *out1, uintptr_t eax, uintptr_t saved_esi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t v_eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = saved_esi;
    reg_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_0[5]), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = reg_edx;
    v_eax = t1;
    edx = t2;
    l_4.f_0 = v_eax;
    loc_4 = v_eax;
    loc_8 = saved_esi;
L_10118a90:;
    if (loc_4 == 0)
    {
        v_eax = loc_4;
        goto L_10118ac7;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    reg_ecx = (uintptr_t)(&self->a_0[5]);
    t3 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, &reg_edx);
    t4 = reg_ecx;
    t5 = reg_edx;
    v_eax = t3;
    ecx = t4;
    edx = t5;
    t6 = ((struct o_10118a80_t3 *)v_eax)->f_0;
    if (((uint16_t)t6) != 2u)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        goto L_10118a90;
    }
    t7 = l_8.f_0;
    *out0 = (uint16_t)((struct o_10118a80_t3 *)v_eax)->f_20;
    t8 = ((struct o_10118a80_t3 *)v_eax)->f_22;
    *out1 = (uint16_t)((uint16_t)t8);
    *out_esi = t7;
    return ((((uint32_t)v_eax & 0xffff0000u) | t8) & 0xffffff00u) | 1u;
L_10118ac7:;
    *out_esi = loc_8;
    return (uint32_t)v_eax & 0xffffff00u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetButtonShape(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkMenuCtrlData_GetButtonShape((struct o_101185e0_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
