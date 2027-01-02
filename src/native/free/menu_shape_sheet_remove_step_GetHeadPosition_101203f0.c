/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101203f0 */
#define XI_TYPED
#include "menu_shape_sheet_remove_step_GetHeadPosition_101203f0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t menu_shape_sheet_remove_step_GetHeadPosition(struct o_101203f0_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = self->f_10;
    {
        pnx_callee_eax = reg_eax;
        t2 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_4.f_0 = t2;
    if (((int32_t)t1) <= 0)
    {
        loc_4 = (uint32_t)t2;
        goto L_10120433;
    }
    edx = t3;
    ebx = 0u;
    ebp = t1;
    loc_4 = (uint32_t)t2;
L_10120409:;
    l_18.f_0 = (uintptr_t)(&l_4);
    t4 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    l_18.f_0 = 0x10u;
    l_1c = (uint32_t)(t4 + 0x24u);
    l_20.f_0 = arg1;
    *out_ebx = ebx;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)reg_eax, (uintptr_t)(*out_ecx), (uintptr_t)arg1, 5u, (uintptr_t)arg1, (uintptr_t)(t4 + 0x24u), (uintptr_t)0x10u, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        esi = t4;
        goto L_1012043d;
    }
    edx = t6;
    if (((int32_t)(ebx + 1u)) < ((int32_t)ebp))
    {
        ebx = ebx + 1u;
        goto L_10120409;
    }
L_10120433:;
    *out_ebx = in_ebx;
    return 0u;
L_1012043d:;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return esi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheet_remove_step_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) menu_shape_sheet_remove_step_GetHeadPosition((struct o_101203f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
