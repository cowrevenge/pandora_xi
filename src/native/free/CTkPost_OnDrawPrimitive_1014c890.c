/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014c890 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_OnDrawPrimitive_1014c890.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"
#include "CTkPost_draw_title_1014dc80.h"

uintptr_t CTkPost_OnDrawPrimitive(uint32_t pnx_entry, struct o_1014c890_1 *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100747d0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1014c890_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_1014c890_1 *l_c;
    struct o_101359c0_v40 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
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
            in_eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_14.f_0;
            self = l_c;
            *out_ebx = l_14.f_0;
            goto E_1014c8b9;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebx = l_14.f_0;
            self = l_c;
            *out_ebx = l_14.f_0;
            goto E_1014c8c5;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c8d3;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c8ee;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c8fd;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1014c93e;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_1014c94b;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_1014c95a;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c95c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c96c;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c977;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1014c993;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1014c99f;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c9a5;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            goto E_1014c9b6;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_c = (uintptr_t)l_c;
            goto E_1014c9f4;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_c = self;
    t1 = (uintptr_t)(*(struct o_n22241 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = (uint32_t)in_esi;
        edi = in_edi;
        loc_14 = in_ebx;
        goto L_1014c9f4;
    }
    ecx = t1;
E_1014c8b9:;
    if (g_104dfd98 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_14 = in_ebx;
        goto L_1014c9f4;
    }
E_1014c8c5:;
    l_18 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_10.f_0 = 0u;
    edx = in_edx;
    ebx = 0u;
    ebp = 0u;
    edi = 1u;
    loc_14 = in_ebx;
    loc_c = (uintptr_t)self;
    loc_18 = in_ebp;
    loc_1c = in_esi;
    loc_20 = in_edi;
    loc_10 = 0u;
L_1014c8d3:;
E_1014c8d3:;
    if (((*(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_2ca24_1[(int32_t)ebp]) - 6u) > 8u)
    {
        goto L_1014c95c;
    }
    eax = (*(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_2ca24_1[(int32_t)ebp]) - 6u;
    esi = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_2ca24_1[(int32_t)ebp]);
E_1014c8ee:;
    t2 = g_1014c9fc[g_1014ca04[(int32_t)((uint32_t)eax)]];
    edx = g_1014ca04[(int32_t)((uint32_t)eax)];
    switch (t2 - 0)
    {
        case 0x1014c8fdu:
            goto L_1014c8fd;
        case 0x1014c95cu:
            goto L_1014c95c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014c8fd:;
E_1014c8fd:;
    l_24.f_0 = 1u;
    l_28.f_0 = 1u;
    l_2c.f_0 = edi;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ecx, 1u, (uintptr_t)(&l_8), edi, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_24.f_0 = 0u;
    l_28.f_0 = 0x60808080u;
    t3 = ((struct o_1012e6d0_v141 *)esi)->f_28;
    l_2c.f_0 = t3;
    l_30.f_0 = 0x3f800000u;
    t4 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_34.f_0 = t4;
    t5 = l_8.f_0_4;
    l_38.f_0 = t5;
    t6 = ((uint32_t)t3 & 0xffff0000u) | ((struct o_1012e6d0_v141 *)esi)->f_20;
    l_3c.f_0 = t6;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)g_10621808;
        ((XI_AT(-64) CTkItemData_IsLoaded(t6, t5, t4, 0x3f800000u, t3, 0x60808080u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    if (((struct o_1012e6d0_v141 *)esi)->f_20 != 0xffffu)
    {
        loc_10 = l_10.f_0;
    }
    else
    {
    E_1014c93e:;
        t7 = (uint32_t)((struct o_100747f0_v28 *)esi)->f_28 + (uint32_t)l_10.f_0;
        l_10.f_0 = t7;
        loc_10 = t7;
    }
E_1014c94b:;
    if ((uint32_t)((int16_t)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10)))->f_4c) != edi)
    {
        ecx = (uintptr_t)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10)));
        edx = (uint32_t)((int16_t)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10)))->f_4c);
        loc_14 = l_14.f_0;
        loc_c = (uintptr_t)l_c;
        loc_18 = l_18;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10)));
        edx = (uint32_t)((int16_t)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10)))->f_4c);
    E_1014c95a:;
        ebx = (uintptr_t)((struct o_100747d0_1 *)esi);
        loc_14 = l_14.f_0;
        loc_c = (uintptr_t)l_c;
        loc_18 = l_18;
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
    }
L_1014c95c:;
E_1014c95c:;
    if (((int32_t)edi) < 8)
    {
        ebp = ebp + 0x48u;
        edi = (uint32_t)edi + 1u;
        goto L_1014c8d3;
    }
    eax = edi;
E_1014c96c:;
    l_18 = 0u;
    l_1c.f_0 = 0u;
    if (ebx == 0)
    {
        ebp = (uint32_t)loc_18;
        esi = loc_1c;
        edi = loc_20;
    E_1014c9a5:;
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        t12 = CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)g_10578204, 0u, 0u, 0u, 0u, (*out_eax), &pnx_callee_eax, out_ecx);
        t13 = (*out_edx);
        l_18 = 0u;
        eax = t12;
        edx = t13;
        loc_18 = 0u;
    }
    else
    {
        ebp = (uint32_t)loc_18;
        esi = loc_1c;
        edi = loc_20;
    E_1014c977:;
        l_20.f_0 = (uintptr_t)(&((struct o_1012e6d0_v185 *)ebx)->p_2c);
        t8 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1012e6d0_v185 *)ebx)->f_20;
        l_24.f_0 = t8;
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = t8;
        t9 = CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)g_10578204, 0u, t8, (uintptr_t)(&((struct o_1012e6d0_v185 *)ebx)->p_2c), 0u, (*out_eax), &pnx_callee_eax, out_ecx);
        t10 = (*out_edx);
        if (((struct o_1012e6d0_v185 *)ebx)->f_20 != 0xffffu)
        {
            eax = t9;
            edx = t10;
        }
        else
        {
            edx = t10;
        E_1014c993:;
            t11 = ((struct o_100747f0_v28 *)ebx)->f_28;
            ((struct o_100b9d90_v220 *)g_10578204)->f_20 = t11;
            eax = t11;
        }
    E_1014c99f:;
        l_18 = (uint32_t)((uint32_t)ebx + 4u);
        loc_18 = (uint32_t)ebx + 4u;
        ebx = (uint32_t)ebx + 4u;
    }
E_1014c9b6:;
    (CTkPost_draw_title((struct o_1014dc80_0 *)g_10578458, loc_18, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    l_18 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = 9u;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-40) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_n22241 **)((unsigned char *)l_c + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), 9u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_18 = 1u;
    t14 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_1c.f_0 = t14;
    t15 = l_4.f_0_4 + 0xau;
    l_20.f_0 = t15;
    t16 = l_10.f_0;
    l_24.f_0 = t16;
    *out_eax = t16;
    *out_edx = t15;
    t17 = (XI_AT(-40) CTkMoney_DrawMoneyStringRA(1u, t16, t15, t14, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    loc_14 = l_14.f_0;
L_1014c9f4:;
E_1014c9f4:;
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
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
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) CTkPost_OnDrawPrimitive(((a0) == 0x1014c8b9u ? 1u : (a0) == 0x1014c8c5u ? 2u : (a0) == 0x1014c8d3u ? 3u : (a0) == 0x1014c8eeu ? 4u : (a0) == 0x1014c8fdu ? 5u : (a0) == 0x1014c93eu ? 6u : (a0) == 0x1014c94bu ? 7u : (a0) == 0x1014c95au ? 8u : (a0) == 0x1014c95cu ? 9u : (a0) == 0x1014c96cu ? 10u : (a0) == 0x1014c977u ? 11u : (a0) == 0x1014c993u ? 12u : (a0) == 0x1014c99fu ? 13u : (a0) == 0x1014c9a5u ? 14u : (a0) == 0x1014c9b6u ? 15u : (a0) == 0x1014c9f4u ? 16u : 0u), (struct o_1014c890_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_100747d0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
