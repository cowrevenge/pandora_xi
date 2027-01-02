/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101185e0 */
#define XI_TYPED
#include "CTkMenuCtrlData_fn_101185e0_101185e0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Menu_GetFocusedItem_10160c90.h"

uintptr_t CTkMenuCtrlData_fn_101185e0(struct o_101185e0_0 *self, uintptr_t entry_ebp, uintptr_t entry_ebx, uintptr_t entry_edi, uintptr_t entry_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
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
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_101185e0_v22 *t5;
    uintptr_t t6;
    uint32_t t7;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = entry_esi;
    reg_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (eax != (uintptr_t)self)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = entry_esi;
        goto L_1011862c;
    }
    reg_eax = eax;
    reg_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_0[5]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = reg_edx;
    eax = t3;
    edx = t4;
    l_4.f_0 = eax;
    loc_4 = eax;
L_10118600:;
    if (loc_4 == 0)
    {
        loc_8 = l_8.f_0;
        goto L_1011862c;
    }
    l_c.f_0 = (uintptr_t)(&l_4);
    reg_eax = (uintptr_t)(&l_4);
    t5 = ((struct o_101185e0_v22 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, &reg_edx));
    t6 = reg_edx;
    eax = (uintptr_t)t5;
    edx = t6;
    t7 = ((struct o_101185e0_v22 *)eax)->f_0;
    if (((uint16_t)t7) != 0u)
    {
        loc_4 = l_4.f_0;
        goto L_10118600;
    }
    if (((struct o_101185e0_v22 *)eax)->f_3c == 0)
    {
        goto L_10118626;
    }
    ecx = ((struct o_101185e0_v22 *)eax)->f_3c;
    *out_esi = l_8.f_0;
    reg_edx = edx;
    return ecx;
L_10118626:;
    *out_esi = l_8.f_0;
    reg_edx = edx;
    return ((struct o_101185e0_v22 *)eax)->f_28;
L_1011862c:;
    *out_esi = loc_8;
    reg_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_fn_101185e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkMenuCtrlData_fn_101185e0((struct o_101185e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
