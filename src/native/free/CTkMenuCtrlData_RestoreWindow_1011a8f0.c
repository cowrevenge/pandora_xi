/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a8f0 */
#define XI_TYPED
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuData_GetFrame_1011b310.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_RestoreWindow(uint32_t pnx_entry, struct o_101181d0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_10117520_v675 *t5;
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
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1011a913;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a92a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a932;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a935;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a93c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a94c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a964;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a97f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a98e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011a993;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9ca;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9d4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9d7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9da;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9e5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011a9ec;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1011aa05;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1011aa11;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1011aa1b;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_18.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_1011aa11;
    }
    edx = t2;
    ebx = 0u;
    ebp = in_ebp;
    edi = (uintptr_t)self;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_14 = (uintptr_t)self;
    loc_18 = t1;
L_1011a913:;
E_1011a913:;
    l_2c.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t3 = CTkObList_GetNext((struct o_100016c0_v553 **)(&l_18), edx, out_edx);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        eax = t3;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1011aa11;
    }
    edx = t4;
    esi = t3;
E_1011a92a:;
    if (((uint32_t)((int16_t)(*((uint16_t *)esi)))) == 0u)
    {
        eax = (uint32_t)((int16_t)(*((uint16_t *)esi)));
        goto L_1011a964;
    }
    eax = (uint32_t)((int16_t)(*((uint16_t *)esi)));
E_1011a932:;
    if (eax == 1u)
    {
    E_1011a94c:;
        l_2c.f_0 = 0u;
        t7 = (uint32_t)((int16_t)((struct o_10117520_v541 *)ebx)->f_1c);
        l_30.f_0 = t7;
        t8 = (uint32_t)((int16_t)((struct o_10117520_v541 *)ebx)->f_1a);
        l_34.f_0 = t8;
        (XI_AT(-56) CTkDrawCtrlButton_LocateCalc((struct o_10119ad0_0 *)((struct o_10117520_v632 *)esi), t7, t7, (*out_esi), t8, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t9 = (*out_edx);
        edx = t9;
    }
    else
    {
        eax = (uint32_t)eax - 1u;
    E_1011a935:;
        if (eax == 1u)
        {
            eax = (uint32_t)eax - 1u;
        E_1011a93c:;
            t5 = ((struct o_1011a8f0_v180 *)edi)->f_8;
            l_2c.f_0 = (uintptr_t)t5;
            *out_edx = edx;
            CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)((struct o_10117520_v678 *)esi), (struct o_10119e30_1 *)t5, (*out_edx), out_edx);
            t6 = (*out_edx);
            edx = t6;
        }
    }
L_1011aa05:;
E_1011aa05:;
    if (l_18.f_0 != 0)
    {
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_1011a913;
    }
    eax = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_1011aa11:;
E_1011aa11:;
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return eax;
L_1011a964:;
E_1011a964:;
    l_10.f_0 = esi;
    l_2c.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uintptr_t)(XI_AT(-48) CTkMenuMng_GetResourceMenu((struct o_1015e030_0 *)(&g_10621838), arg1, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1011aa11;
    }
    eax = t10;
    edx = t11;
E_1011a97f:;
    *out_eax = (uintptr_t)((struct o_1011a8f0_v214 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (CTkMenuData_GetFrame((struct o_1011b310_0 *)((struct o_1011a8f0_v214 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0)
    {
        eax = t12;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1011aa11;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
E_1011a98e:;
    if (((struct o_1001ad00_v432 *)esi)->f_30 == eax)
    {
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_1011aa11;
    }
E_1011a993:;
    ((struct o_1011a8f0_v229 *)esi)->f_30 = (uintptr_t)((struct o_n22163 **)eax);
    ((struct o_1011a8f0_v229 *)esi)->f_8 = 0u;
    l_c.f_0 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    l_8.f_0 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    if ((*((struct o_n22163 **)eax))->f_17 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_2;
        edx = ((uint32_t)edx & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_c;
        ebp = ((uint32_t)ebp & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_a;
        esi = ((uint32_t)esi & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_4;
        eax = (uintptr_t)(*((struct o_n22163 **)eax));
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_2;
        edx = ((uint32_t)edx & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_c;
        ebp = ((uint32_t)ebp & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_a;
        esi = ((uint32_t)esi & 0xffff0000u) | (*((struct o_n22163 **)eax))->f_4;
        eax = (uintptr_t)(*((struct o_n22163 **)eax));
        edi = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        loc_8 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    E_1011a9ca:;
        t15 = ((struct o_100fe9c0_2 *)eax)->f_13;
        if (t15 == 1u)
        {
            eax = t15 - 1u;
            goto L_1011a9e5;
        }
        eax = t15 - 1u;
    E_1011a9d4:;
        if (eax == 1u)
        {
            goto L_1011aa1b;
        }
        eax = (uint32_t)eax - 1u;
    E_1011a9d7:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_1011a9ec;
        }
    E_1011a9da:;
        eax = ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0;
        esi = ((uint32_t)esi + ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0) - 0x1c0u;
    L_1011a9e5:;
    E_1011a9e5:;
        ecx = ((uint32_t)ecx + (uint32_t)edi) - 0x200u;
    }
L_1011a9ec:;
E_1011a9ec:;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 1u;
    l_38.f_0 = edx;
    l_3c.f_0 = ebp;
    l_40.f_0 = esi;
    l_44.f_0 = ecx;
    t16 = l_14.f_0;
    *out_edx = edx;
    {
        l_34.f_0 = 1u;
        pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
        (XI_AT(-72) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t16, edx, 0u, 0u, ecx, esi, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    edx = t17;
    ebx = l_10.f_0;
    edi = t16;
    goto L_1011aa05;
L_1011aa1b:;
E_1011aa1b:;
    eax = ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0;
    esi = ((uint32_t)esi + ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0) - 0x1c0u;
    goto L_1011a9ec;
    return 0u;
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
#undef l_3c
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_RestoreWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkMenuCtrlData_RestoreWindow(((a0) == 0x1011a913u ? 1u : (a0) == 0x1011a92au ? 2u : (a0) == 0x1011a932u ? 3u : (a0) == 0x1011a935u ? 4u : (a0) == 0x1011a93cu ? 5u : (a0) == 0x1011a94cu ? 6u : (a0) == 0x1011a964u ? 7u : (a0) == 0x1011a97fu ? 8u : (a0) == 0x1011a98eu ? 9u : (a0) == 0x1011a993u ? 10u : (a0) == 0x1011a9cau ? 11u : (a0) == 0x1011a9d4u ? 12u : (a0) == 0x1011a9d7u ? 13u : (a0) == 0x1011a9dau ? 14u : (a0) == 0x1011a9e5u ? 15u : (a0) == 0x1011a9ecu ? 16u : (a0) == 0x1011aa05u ? 17u : (a0) == 0x1011aa11u ? 18u : (a0) == 0x1011aa1bu ? 19u : 0u), (struct o_101181d0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
