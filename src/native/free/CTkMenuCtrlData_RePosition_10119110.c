/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119110 */
#define XI_TYPED
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_RePosition(uint32_t pnx_entry, struct o_10119110_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10119110_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1011914a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10119160;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10119183;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10119189;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101191a7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101191ad;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101191b3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191b7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191bf;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191c7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191cf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191d5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191dc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101191e8;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    self->f_52 = (uint16_t)((uint16_t)arg1);
    self->f_54 = (uint16_t)((uint16_t)arg2);
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    *out_eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)arg2);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_c.f_0 = t1;
    if (t1 == 0u)
    {
        edx = t2;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101191d5;
    }
    eax = t1;
    edx = t2;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = 0u;
    loc_4 = 0u;
    loc_c = t1;
L_1011914a:;
E_1011914a:;
    l_20.f_0 = (uintptr_t)(&l_c);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&self->p_14);
    t3 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_c), edx, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((*((uint16_t *)t3)) != 0u)
    {
        eax = ((uint32_t)t3 & 0xffff0000u) | (*((uint16_t *)t3));
        edx = t5;
        edi = t3;
    E_10119183:;
        if (((uint16_t)eax) != 1u)
        {
        E_101191ad:;
            if (((uint16_t)eax) != 2u)
            {
                loc_8 = l_8.f_0;
                loc_4 = l_4.f_0;
            }
            else
            {
            E_101191b3:;
                l_4.f_0 = edi;
                loc_8 = l_8.f_0;
                loc_4 = edi;
            }
        }
        else
        {
        E_10119189:;
            t11 = ((uint32_t)eax & 0xffffff00u) | self->f_99;
            l_20.f_0 = t11;
            l_24.f_0 = arg2;
            l_28.f_0 = arg1;
            (XI_AT(-44) CTkDrawCtrlButton_LocateCalc((struct o_10119ad0_0 *)((struct o_10119110_v109 *)edi), arg2, edx, (*out_esi), arg1, t11, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
            t12 = (*out_edx);
            if (((struct o_10119110_v109 *)edi)->f_3a != self->f_4c)
            {
                edx = ((uint32_t)t12 & 0xffff0000u) | ((struct o_10119110_v109 *)edi)->f_3a;
                loc_8 = l_8.f_0;
                loc_4 = l_4.f_0;
            }
            else
            {
                edx = ((uint32_t)t12 & 0xffff0000u) | ((struct o_10119110_v109 *)edi)->f_3a;
            E_101191a7:;
                l_8.f_0 = edi;
                loc_8 = edi;
                loc_4 = l_4.f_0;
            }
        }
    }
    else
    {
        eax = ((uint32_t)t3 & 0xffff0000u) | (*((uint16_t *)t3));
        ecx = t4;
        edx = t5;
        edi = t3;
    E_10119160:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 1u;
        t6 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1004e8d0_v12756 *)edi)->f_24;
        l_2c.f_0 = t6;
        t7 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1004e8d0_v12756 *)edi)->f_22;
        l_30.f_0 = t7;
        t8 = ((uint32_t)ecx & 0xffff0000u) | self->f_54;
        l_34.f_0 = t8;
        t9 = ((uint32_t)t6 & 0xffff0000u) | self->f_52;
        l_38.f_0 = t9;
        *out_edx = t9;
        {
            l_28.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            (XI_AT(-60) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self, t6, 0u, 0u, t9, t8, t7, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t10 = (*out_edx);
        edx = t10;
        loc_8 = l_8.f_0;
        loc_4 = l_4.f_0;
    }
E_101191b7:;
    if (l_c.f_0 != 0u)
    {
        eax = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_c = l_c.f_0;
        goto L_1011914a;
    }
E_101191bf:;
    if (loc_8 == 0)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
    else
    {
        eax = loc_8;
    E_101191c7:;
        if (loc_4 == 0)
        {
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
        else
        {
            ecx = loc_4;
        E_101191cf:;
            l_20.f_0 = (uintptr_t)((struct o_10117520_v675 *)eax);
            *out_edx = edx;
            CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)((struct o_10117520_v678 *)ecx), (struct o_10119e30_1 *)((struct o_10117520_v675 *)eax), (*out_edx), out_edx);
            t13 = (*out_edx);
            edx = t13;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
        }
    }
L_101191d5:;
E_101191d5:;
    if (self->f_c == 0)
    {
        eax = self->f_c;
    }
    else
    {
        eax = self->f_c;
    E_101191dc:;
        ((struct o_10119110_v174 *)eax)->f_10 = (uint8_t)1u;
        *out_eax = *((uintptr_t *)self->f_c);
        *out_edx = edx;
        t14 = *((uintptr_t *)self->f_c);
        t15 = XI_CALL_AT(-28, (uintptr_t)((struct o_10028cd0_v255 *)t14)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 0u);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_101191e8:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_RePosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkMenuCtrlData_RePosition(((a0) == 0x1011914au ? 1u : (a0) == 0x10119160u ? 2u : (a0) == 0x10119183u ? 3u : (a0) == 0x10119189u ? 4u : (a0) == 0x101191a7u ? 5u : (a0) == 0x101191adu ? 6u : (a0) == 0x101191b3u ? 7u : (a0) == 0x101191b7u ? 8u : (a0) == 0x101191bfu ? 9u : (a0) == 0x101191c7u ? 10u : (a0) == 0x101191cfu ? 11u : (a0) == 0x101191d5u ? 12u : (a0) == 0x101191dcu ? 13u : (a0) == 0x101191e8u ? 14u : 0u), (struct o_10119110_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10119110_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
