/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203fe0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndPartyList_update_mouse_hover_10203fe0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_IsActiveBlink_1015edd0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "menu_raid2_fn_10202c20_10202c20.h"

void YkWndPartyList_update_mouse_hover(uint32_t pnx_entry, uintptr_t *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_25 (*(uint8_t *)(uintptr_t)(xi_my + (-37)))
#define l_24 (*(uintptr_t **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23247 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(uint8_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint8_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint8_t l_25;
    uintptr_t *l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n23247 l_18;
    uint8_t l_c;
    struct o_10005a40_v6732 l_8;
    uint8_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    int64_t q14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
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
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            self = l_24;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_10203ff9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_34.f_0;
            in_esi = l_30.f_0;
            in_ebx = l_2c.f_0;
            self = l_24;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_1020402f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020403e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020404f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020405d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020405f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204067;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020406e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020407c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204092;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204098;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040b9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040c8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040cd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040cf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040d7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040de;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102040e4;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204101;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204116;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10204122;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1020412a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            goto E_10204130;
        default:
            break;
    }
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_24 = self;
    *out_edx = (uintptr_t)self;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_raid2_fn_10202c20(&pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        edx = t2;
    E_10203ff9:;
        *((uintptr_t *)&l_18.p_8) = g_106643ac;
        l_18.f_0 = edx;
        t3 = g_106643fc;
        t4 = g_106643b0;
        ((struct o_n22487 *)&l_18.p_4)->a_0[0].f_0 = (uint8_t)0u;
        l_c = (uint8_t)0u;
        l_8.f_0 = t4;
        l_4 = (uint8_t)0u;
        l_25 = (uint8_t)0u;
        if (t3 != 0)
        {
            loc_2c = in_ebx;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
            eax = t3;
        E_1020402f:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t5 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t6 = (*out_edx);
            if (((uint8_t)t5) == 0u)
            {
                edx = t6;
                goto L_10204098;
            }
            edx = t6;
        E_1020403e:;
            l_20.f_0 = 0u;
            l_1c.f_0 = 0u;
            if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            }
            else
            {
                eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
            E_1020404f:;
                t7 = ((struct o_101a4c00_v148 *)eax)->f_4;
                l_20.f_0 = t7;
                t8 = ((struct o_101a4c00_v148 *)eax)->f_8;
                l_1c.f_0 = t8;
                eax = t8;
                edx = t7;
            }
        E_1020405d:;
            edi = 0u;
        L_1020405f:;
        E_1020405f:;
            if ((*(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)edi)) * XI_BY(8, 12))) == 0)
            {
                goto L_10204092;
            }
            esi = *(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)edi)) * XI_BY(8, 12));
        E_10204067:;
            if (((struct o_10203fe0_v150 *)esi)->f_8 == 0)
            {
                goto L_10204092;
            }
            ecx = ((struct o_10203fe0_v150 *)esi)->f_8;
        E_1020406e:;
            l_38.f_0 = (uintptr_t)(&l_20);
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_20);
            t9 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)ecx, (struct o_10056160_v50 *)(&l_20));
            t10 = (*out_edx);
            if (((uint8_t)t9) == 0u)
            {
                eax = t9;
                edx = t10;
                goto L_10204092;
            }
            edx = t10;
        E_1020407c:;
            t11 = ((struct o_10203fe0_v159 *)esi)->f_8;
            l_38.f_0 = t11;
            *out_edx = edx;
            t12 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)t11, t11, out_edx);
            t13 = (*out_edx);
            if (((uint8_t)t12) == 0u)
            {
                edx = t13;
                goto L_10204116;
            }
            eax = t12;
            edx = t13;
        L_10204092:;
        E_10204092:;
            if (((int32_t)((uint32_t)edi + 1u)) < 3)
            {
                edi = (uint32_t)edi + 1u;
                goto L_1020405f;
            }
        L_10204098:;
        E_10204098:;
            q14 = (int64_t)cow_muls(0x2aaaaaabu, (uint32_t)g_106643e0);
            t15 = cow_qhi(q14) + (cow_qhi(q14) >> 0x1fu);
            if ((*(uint32_t *)(*(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)t15)) * XI_BY(8, 12)) + 8)) == 0u)
            {
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                goto L_10204130;
            }
            eax = *(uint32_t *)(*(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)t15)) * XI_BY(8, 12)) + 8);
            edx = t15;
            esi = t15;
        E_102040b9:;
            l_38.f_0 = eax;
            *out_edx = edx;
            t16 = CTkMenuMng_IsActiveBlink((struct o_1015edd0_0 *)(&g_10621838), (struct o_1015edd0_1 *)eax, eax, out_edx);
            t17 = (*out_edx);
            if (((uint8_t)t16) != 0u)
            {
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                goto L_10204130;
            }
            edx = t17;
        E_102040c8:;
            ((struct o_n22487 *)&l_18.p_4)->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)1u;
        L_102040cd:;
        E_102040cd:;
            edi = 0u;
        L_102040cf:;
        E_102040cf:;
            if ((*(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)edi)) * XI_BY(8, 12))) != 0)
            {
                eax = *(uintptr_t *)((unsigned char *)&l_18 + ((int32_t)((uint32_t)edi)) * XI_BY(8, 12));
            E_102040d7:;
                if (((struct o_10203c80_v284 *)eax)->f_8 != 0)
                {
                    esi = (uintptr_t)((struct o_10203c80_v284 *)eax)->f_8;
                E_102040de:;
                    if (((struct o_n22487 *)&l_18.p_4)->a_0[(int32_t)((uint32_t)edi)].f_0 == 0u)
                    {
                    E_10204122:;
                        t25 = (((struct o_10203fe0_v190 *)esi)->f_34 & 0xffffff00u) | ((uint8_t)(((struct o_10203fe0_v190 *)esi)->f_34 | 1u));
                        ((struct o_10203fe0_v190 *)esi)->f_34 = t25;
                    }
                    else
                    {
                    E_102040e4:;
                        l_38.f_0 = 0u;
                        l_3c.f_0 = (uintptr_t)((struct o_10203fe0_v190 *)esi);
                        *out_eax = eax;
                        t18 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), (uintptr_t)((struct o_10203fe0_v190 *)esi), 0u, edx, out_edx);
                        t19 = (*out_edx);
                        t20 = ((struct o_10203fe0_v190 *)esi)->f_34 & 0xfffffffeu;
                        t21 = l_25;
                        ((struct o_10203fe0_v190 *)esi)->f_34 = t20;
                        if (((uint8_t)t21) == 0u)
                        {
                            edx = t19;
                        }
                        else
                        {
                        E_10204101:;
                            t22 = ((uint32_t)edi * 6u) + 1u;
                            l_38.f_0 = t22;
                            l_3c.f_0 = 9u;
                            *out_edx = *l_24;
                            t23 = *l_24;
                            XI_CALL_AT(-52, (uintptr_t)(*(uint32_t *)((unsigned char *)t23 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)l_24, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)t22);
                            t24 = (*out_edx);
                            edx = t24;
                        }
                    }
                }
            }
        E_1020412a:;
            if (((int32_t)((uint32_t)edi + 1u)) < 3)
            {
                edi = (uint32_t)edi + 1u;
                goto L_102040cf;
            }
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
        }
    }
L_10204130:;
E_10204130:;
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = loc_34;
    return;
L_10204116:;
E_10204116:;
    ((struct o_n22487 *)&l_18.p_4)->a_0[(int32_t)((uint32_t)edi)].f_0 = (uint8_t)1u;
    l_25 = (uint8_t)1u;
    goto L_102040cd;
    return;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_25
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_update_mouse_hover(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) YkWndPartyList_update_mouse_hover(((a0) == 0x10203ff9u ? 1u : (a0) == 0x1020402fu ? 2u : (a0) == 0x1020403eu ? 3u : (a0) == 0x1020404fu ? 4u : (a0) == 0x1020405du ? 5u : (a0) == 0x1020405fu ? 6u : (a0) == 0x10204067u ? 7u : (a0) == 0x1020406eu ? 8u : (a0) == 0x1020407cu ? 9u : (a0) == 0x10204092u ? 10u : (a0) == 0x10204098u ? 11u : (a0) == 0x102040b9u ? 12u : (a0) == 0x102040c8u ? 13u : (a0) == 0x102040cdu ? 14u : (a0) == 0x102040cfu ? 15u : (a0) == 0x102040d7u ? 16u : (a0) == 0x102040deu ? 17u : (a0) == 0x102040e4u ? 18u : (a0) == 0x10204101u ? 19u : (a0) == 0x10204116u ? 20u : (a0) == 0x10204122u ? 21u : (a0) == 0x1020412au ? 22u : (a0) == 0x10204130u ? 23u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
