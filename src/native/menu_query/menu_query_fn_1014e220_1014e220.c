/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e220 */
#define XI_TYPED
#include "menu_query_fn_1014e220_1014e220.h"
#include "CTkDrawMessageWindow_draw_line_text_10162140.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkObList_GetNext_10126520.h"
#include "menu_choice_list_get_entry_10126670.h"
#include "menu_query_fn_101620d0_101620d0.h"

uintptr_t menu_query_fn_1014e220(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1014e220_v87 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_1014e220_v87 l_c;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014e290;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014e295;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1014e2f7;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_ecx = self;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-32) menu_query_fn_101620d0(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28 = 0u;
    l_2c.f_0 = 0x7fu;
    t3 = (t1 & 0xffff0000u) | ((uint16_t)(((struct o_1014e220_1 *)self)->f_542 + 7u));
    l_30.f_0 = t3;
    t4 = ((uint32_t)t2 & 0xffff0000u) | ((uint16_t)(((struct o_1014e220_1 *)self)->f_540 + 4u));
    l_34.f_0 = t4;
    t5 = ((struct o_1014e220_1 *)self)->a_0[2].f_10_4;
    l_38.f_0 = t5;
    t6 = (t3 & 0xffff0000u) | ((struct o_1014e220_1 *)self)->a_0[0].f_36_2;
    l_3c.f_0 = t6;
    l_40.f_0 = self + 0x38u;
    *out_eax = t6;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-68) CTkDrawMessageWindow_draw_line_text(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), self + 0x38u, t6, t5, t4, t3, 0x7fu, 0u, 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = ((struct o_1014e220_1 *)self)->a_0[0].f_32_2;
    ((struct o_102e5039_v51 *)&l_c.p_4)->f_0_2 = (uint16_t)0u;
    l_20.f_0 = (uint32_t)((uint32_t)((int16_t)t8));
    ((struct o_102e5039_v51 *)&l_c.p_6)->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = (uint32_t)((int16_t)t8);
    t9 = (uintptr_t)(XI_AT(-36) menu_choice_list_get_entry((struct o_10126670_0 *)(self + 0x14u), (*out_eax), (*out_edi), (*out_esi), (uint32_t)((int16_t)t8), out_ecx, &pnx_callee_edi));
    t10 = (*out_edx);
    l_c.f_0 = t9;
    if (t9 == 0)
    {
        eax = t9;
        edx = t10;
        goto L_1014e2f7;
    }
    eax = t9;
    edx = t10;
    ebx = 0u;
    loc_c = t9;
L_1014e290:;
E_1014e290:;
    if (((int32_t)ebx) >= 3)
    {
        goto L_1014e2f7;
    }
E_1014e295:;
    l_20.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t11 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    l_28 = (uint32_t)((uint32_t)ebx + 1u);
    l_2c.f_0 = (uintptr_t)(((struct o_102e5039_v51 *)&l_c.p_4));
    *out_ebx = ebx;
    *out_edi = t11;
    (XI_AT(-48) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_1014e220_1 *)self)->a_0[0].f_8_4, 1u, (uintptr_t)(((struct o_102e5039_v51 *)&l_c.p_4)), (uint32_t)ebx + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28 = 0u;
    l_2c.f_0 = 0x7fu;
    t12 = ((struct o_102e5039_v51 *)&l_c.p_6)->f_0_4;
    l_30.f_0 = t12;
    t13 = ((struct o_102e5039_v51 *)&l_c.p_4)->f_0_4;
    l_34.f_0 = t13;
    t14 = ((struct o_1014e220_1 *)self)->a_0[2].f_10_4;
    l_38.f_0 = t14;
    t15 = (t12 & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1014e220_v71 *)t11)->f_106)));
    l_3c.f_0 = t15;
    l_40.f_0 = t11 + 4u;
    {
        l_20.f_0 = 0u;
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        l_14.f_0 = in_ebp;
        pnx_callee_eax = (uintptr_t)((struct o_1014e220_v87 *)(*out_eax));
        (XI_AT(-68) CTkDrawMessageWindow_draw_line_text(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t11 + 4u, t15, t14, t13, t12, 0x7fu, 0u, 0, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (l_c.f_0 != 0)
    {
        eax = l_c.f_0;
        edx = (uint32_t)((int8_t)((struct o_1014e220_v71 *)t11)->f_107);
        ebx = (uint32_t)ebx + ((uint32_t)((int8_t)((struct o_1014e220_v71 *)t11)->f_107));
        loc_c = l_c.f_0;
        goto L_1014e290;
    }
    eax = l_c.f_0;
    edx = (uint32_t)((int8_t)((struct o_1014e220_v71 *)t11)->f_107);
L_1014e2f7:;
E_1014e2f7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e220(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_query_fn_1014e220(((a0) == 0x1014e290u ? 1u : (a0) == 0x1014e295u ? 2u : (a0) == 0x1014e2f7u ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
