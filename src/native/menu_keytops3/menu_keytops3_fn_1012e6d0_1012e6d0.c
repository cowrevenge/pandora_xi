/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e6d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_keytops3_fn_1012e6d0_1012e6d0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

uintptr_t menu_keytops3_fn_1012e6d0(uint32_t pnx_entry, struct o_1012e6d0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1012e6d0_1 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100747d0_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_1012e6d0_1 *l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_100747d0_1 *l_c;
    struct o_101359c0_v40 l_8;
    struct o_10008020_v122 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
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
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_1c.f_0;
            self = l_18;
            *out_ebp = l_1c.f_0;
            goto E_1012e6f9;
        case 2:
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_1c.f_0;
            self = l_18;
            *out_ebp = l_1c.f_0;
            goto E_1012e705;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e71e;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e72d;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e73c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e743;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e748;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e787;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1012e794;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_1012e7a3;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e7a7;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            goto E_1012e7bf;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e7d5;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e7e1;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e7fd;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e80b;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1012e81a;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            goto E_1012e850;
        default:
            break;
    }
    l_1c.f_0 = in_ebp;
    l_18 = self;
    t1 = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = 0u;
        edx = (uint32_t)in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = in_edi;
        loc_1c = in_ebp;
        goto L_1012e850;
    }
    ebp = t1;
E_1012e6f9:;
    if (g_104dfd98 == 0)
    {
        eax = 0u;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_1c = in_ebp;
        goto L_1012e850;
    }
E_1012e705:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_14.f_0 = 0u;
    l_c = 0;
    l_10 = 0x2c7d8u;
    ebx = 1u;
    esi = 0x2c7d8u;
    edi = in_edi;
    loc_1c = in_ebp;
    loc_18 = (uintptr_t)self;
    loc_20 = in_ebx;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_14 = 0u;
    loc_c = 0u;
    loc_10 = 0x2c7d8u;
L_1012e71e:;
E_1012e71e:;
    if (((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) - 1u) > 0xfu)
    {
        goto L_1012e7a7;
    }
    eax = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)))) - 1u;
    esi = (uintptr_t)(((unsigned char *)g_104dfd98 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
E_1012e72d:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 4:
            ;
        case 8:
            ;
        case 15:
            goto L_1012e73c;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 7:
            ;
        case 13:
            ;
        case 14:
            goto L_1012e743;
        case 5:
            ;
        case 6:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            goto L_1012e7a7;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012e73c:;
E_1012e73c:;
    edi = 0x80808080u;
L_1012e748:;
E_1012e748:;
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    l_34.f_0 = ebx;
    l_38.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-60) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)ebp, 1u, (uintptr_t)(&l_8), ebx, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_2c.f_0 = 0u;
    l_30.f_0 = edi;
    t3 = ((struct o_1012e6d0_v141 *)esi)->f_28;
    l_34.f_0 = t3;
    l_38.f_0 = 0x3f800000u;
    t4 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_3c.f_0 = t4;
    t5 = l_8.f_0_4;
    l_40.f_0 = t5;
    t6 = ((uint32_t)t3 & 0xffff0000u) | ((struct o_1012e6d0_v141 *)esi)->f_20;
    l_44.f_0 = t6;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)g_10621808;
        ((XI_AT(-72) CTkItemData_IsLoaded(t6, t5, t4, 0x3f800000u, t3, edi, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    if (((struct o_1012e6d0_v141 *)esi)->f_20 != 0xffffu)
    {
        loc_14 = l_14.f_0;
    }
    else
    {
    E_1012e787:;
        t7 = (uint32_t)((struct o_100747f0_v28 *)esi)->f_28 + (uint32_t)l_14.f_0;
        l_14.f_0 = t7;
        loc_14 = t7;
    }
E_1012e794:;
    if ((uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)l_18 + XI_BY(0x8, 0x10)))->f_4c) != ebx)
    {
        ebp = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)l_18 + XI_BY(0x8, 0x10)));
        loc_1c = l_1c.f_0;
        loc_18 = (uintptr_t)l_18;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_c = (uintptr_t)l_c;
        loc_10 = l_10;
    }
    else
    {
        ebp = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)l_18 + XI_BY(0x8, 0x10)));
    E_1012e7a3:;
        l_c = ((struct o_100747d0_1 *)esi);
        loc_1c = l_1c.f_0;
        loc_18 = (uintptr_t)l_18;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_c = (uintptr_t)((struct o_100747d0_1 *)esi);
        loc_10 = l_10;
    }
L_1012e7a7:;
E_1012e7a7:;
    l_10 = (uint32_t)(loc_10 + 0x48u);
    if (((int32_t)ebx) < 8)
    {
        ebx = (uint32_t)ebx + 1u;
        esi = loc_10 + 0x48u;
        loc_10 = loc_10 + 0x48u;
        goto L_1012e71e;
    }
    ebx = (uint32_t)ebx + 1u;
E_1012e7bf:;
    t8 = ((struct o_1012e6d0_v172 *)loc_18)->a_0[0].f_8_4;
    l_2c.f_0 = t8;
    *out_eax = t8;
    *out_edx = loc_18;
    t9 = (uint32_t)CTkMenuMng_IsCurrentWindow((struct o_1015ed80_0 *)(&g_10621838), t8);
    t10 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        edx = t10;
    E_1012e7d5:;
        l_2c.f_0 = 0u;
        l_30.f_0 = 0u;
        if (l_c == 0)
        {
        E_1012e80b:;
            l_34.f_0 = 0u;
            l_38.f_0 = 0u;
            *out_edi = edi;
            CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)g_10578204, 0u, 0u, 0u, 0u, (*out_eax), &pnx_callee_eax, &reg_ecx);
        }
        else
        {
            esi = (uintptr_t)l_c;
        E_1012e7e1:;
            l_34.f_0 = (uintptr_t)(&((struct o_1012e6d0_v185 *)esi)->p_2c);
            t11 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1012e6d0_v185 *)esi)->f_20;
            l_38.f_0 = t11;
            *out_edi = edi;
            CTkItemInfo_CTkItemInfo_do_reset_state((struct o_1013e200_0 *)g_10578204, 0u, t11, (uintptr_t)(&((struct o_1012e6d0_v185 *)esi)->p_2c), 0u, (*out_eax), &pnx_callee_eax, &reg_ecx);
            if (((struct o_1012e6d0_v185 *)esi)->f_20 == 0xffffu)
            {
            E_1012e7fd:;
                t12 = ((struct o_100747f0_v28 *)esi)->f_28;
                ((struct o_100b9d90_v220 *)g_10578204)->f_20 = t12;
            }
        }
    }
E_1012e81a:;
    l_2c.f_0 = 1u;
    l_30.f_0 = 1u;
    l_34.f_0 = 0xbu;
    l_38.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-60) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_100c3160_0 **)((unsigned char *)l_18 + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), 0xbu, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_2c.f_0 = 1u;
    t13 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_30.f_0 = t13;
    t14 = l_4.f_0_4 + 0xau;
    l_34.f_0 = t14;
    t15 = l_14.f_0;
    l_38.f_0 = t15;
    *out_eax = t15;
    *out_edx = t14;
    t16 = (XI_AT(-60) CTkMoney_DrawMoneyStringRA(1u, t15, t14, t13, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &reg_ecx, out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    ebx = l_20.f_0;
    esi = l_24.f_0;
    edi = l_28.f_0;
    loc_1c = l_1c.f_0;
L_1012e850:;
E_1012e850:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return eax;
L_1012e743:;
E_1012e743:;
    edi = 0x80404040u;
    goto L_1012e748;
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
#undef l_4
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012e6d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) menu_keytops3_fn_1012e6d0(((a0) == 0x1012e6f9u ? 1u : (a0) == 0x1012e705u ? 2u : (a0) == 0x1012e71eu ? 3u : (a0) == 0x1012e72du ? 4u : (a0) == 0x1012e73cu ? 5u : (a0) == 0x1012e743u ? 6u : (a0) == 0x1012e748u ? 7u : (a0) == 0x1012e787u ? 8u : (a0) == 0x1012e794u ? 9u : (a0) == 0x1012e7a3u ? 10u : (a0) == 0x1012e7a7u ? 11u : (a0) == 0x1012e7bfu ? 12u : (a0) == 0x1012e7d5u ? 13u : (a0) == 0x1012e7e1u ? 14u : (a0) == 0x1012e7fdu ? 15u : (a0) == 0x1012e80bu ? 16u : (a0) == 0x1012e81au ? 17u : (a0) == 0x1012e850u ? 18u : 0u), (struct o_1012e6d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
