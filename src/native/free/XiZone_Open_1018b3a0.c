/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b3a0 */
#define XI_TYPED
#include "XiZone_Open_1018b3a0.h"
#include "Actor_ResetDrawLists_10081a50.h"
#include "OpenByDvdPos_6XiZoneFi_native_1018b500.h"
#include "SetCameraInitTimer_1001e2b0.h"
#include "XiZone_Open_inner_step_1017a3d0.h"
#include "XiZone_Open_set_global_helper_101812f0.h"
#include "XiZone_Open_set_global_helper_a_101814b0.h"
#include "XiZone_Open_set_global_helper_b_101814c0.h"
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"
#include "XiZone_fn_1009f410_1009f410.h"
#include "zone_set_indoor_flag_101815c0.h"

uintptr_t XiZone_Open(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3af;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3b1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3ce;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3d6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3de;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b3f5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b404;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b411;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b413;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b41d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b422;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b42f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b437;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b444;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b44c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b45d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b462;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b472;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b484;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b48c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b496;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b4a8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b4b0;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1018b4ba;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)XiZone_fn_1009f410();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)arg1) < 42)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_1018b3af:;
        if (!((arg1 != 0x2au) && ((((int32_t)(arg1 - 0x2au)) < 0) == ((((uint32_t)arg1 ^ 0x2au) & ((uint32_t)arg1 ^ (uint32_t)(arg1 - 0x2au))) >> 0x1fu))))
        {
        E_1018b3b1:;
            t4 = g_10377a44[(int32_t)((uint32_t)arg1)];
            *out_eax = t4;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t5 = (XiZone_Open_set_global_helper_a(t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t6 = (*out_edx);
            t7 = *(uint32_t *)&g_10377a48[(int32_t)((uint32_t)arg1)];
            *out_ecx = t7;
            *out_edx = t6;
            t8 = XiZone_Open_set_global_helper(t7);
            t9 = (uint32_t)(*out_ecx);
            t10 = (*out_edx);
            eax = t8;
            ecx = t9;
            edx = t10;
        }
    }
E_1018b3ce:;
    if (((int32_t)arg1) < 185)
    {
        goto L_1018b3f5;
    }
E_1018b3d6:;
    if (((int32_t)arg1) > 188)
    {
        goto L_1018b3f5;
    }
E_1018b3de:;
    t11 = g_10377810[(int32_t)((uint32_t)arg1)];
    *out_ecx = ecx;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        (XiZone_Open_set_global_helper_a(t11, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    t14 = *(uint32_t *)&g_10377820[(int32_t)((uint32_t)arg1)];
    eax = t14;
    ecx = t12;
    edx = t13;
    loc_c = t14;
L_1018b404:;
E_1018b404:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = XiZone_Open_set_global_helper(loc_c);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((int32_t)arg1) < 5)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        goto L_1018b41d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1018b411:;
    if ((arg1 != 5u) && ((((int32_t)(arg1 - 5u)) < 0) == ((((uint32_t)arg1 ^ 5u) & ((uint32_t)arg1 ^ (uint32_t)(arg1 - 5u))) >> 0x1fu)))
    {
        goto L_1018b41d;
    }
E_1018b413:;
    t21 = g_10377b00[(int32_t)((uint32_t)arg1)];
    ecx = t21;
    loc_8 = t21;
L_1018b422:;
E_1018b422:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XiZone_Open_set_global_helper_b(loc_8, &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((int32_t)arg1) < 100)
    {
        eax = t22;
        ecx = t23;
        goto L_1018b437;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
E_1018b42f:;
    if (((int32_t)arg1) < 540)
    {
        goto L_1018b444;
    }
L_1018b437:;
E_1018b437:;
    t25 = g_1065cb04;
    ((struct o_1003d9a0_v19 *)t25)->f_1ce_1 = (uint8_t)1u;
    edx = t25;
L_1018b444:;
E_1018b444:;
    if (arg1 != 0xc1u)
    {
    E_1018b45d:;
        if (arg1 == 0x32u)
        {
        E_1018b462:;
            t27 = g_1065cb04;
            *(uint32_t *)&((struct o_1003d9a0_v19 *)t27)->f_1d4 = 0x3f333333u;
            ecx = t27;
        }
    }
    else
    {
    E_1018b44c:;
        t26 = g_1065cb04;
        ((struct o_1003d9a0_v19 *)t26)->f_1d0 = 0u;
        eax = t26;
    }
E_1018b472:;
    *(uint32_t *)&g_1035818c = 0xbf800000u;
    if (((int32_t)arg1) <= 700)
    {
    E_1018b484:;
        if (((int32_t)arg1) >= 701)
        {
        E_1018b48c:;
            *(uint32_t *)&g_1035818c = 0xc0000000u;
        }
    }
E_1018b496:;
    *out_ecx = ecx;
    *out_edx = edx;
    t28 = zone_set_indoor_flag(eax, 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((int32_t)arg1) < 702)
    {
        eax = t28;
    }
    else
    {
        eax = t28;
        ecx = t29;
        edx = t30;
    E_1018b4a8:;
        if (((int32_t)arg1) <= 703)
        {
        E_1018b4b0:;
            t31 = (uint32_t)zone_set_indoor_flag(eax, 1u);
            eax = t31;
        }
    }
E_1018b4ba:;
    t32 = g_1065cb04;
    ((struct o_1003d9a0_v19 *)t32)->f_1b4 = arg1;
    *out_eax = eax;
    *out_edx = t32;
    t33 = g_1065cb04;
    t34 = XiZone_XiZone_SetPtr1D8FromTable((struct o_1018bae0_0 *)t33, 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (Actor_ResetDrawLists(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (*out_edx);
    *out_ecx = t38;
    *out_edx = t39;
    t40 = ((XI_AT(-12) OpenByDvdPos_6XiZoneFi_native(0u, arg1, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = SetCameraInitTimer((*out_eax));
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t44;
    {
        pnx_callee_eax = t43;
        *out_ecx = g_10631f24;
        *out_edx = t44;
        return ((XI_AT(0) XiZone_Open_inner_step(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1018b3f5:;
E_1018b3f5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XiZone_Open_set_global_helper_a(0x42200000u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    loc_c = 0x42480000u;
    goto L_1018b404;
L_1018b41d:;
E_1018b41d:;
    loc_8 = 0x3ecccccdu;
    goto L_1018b422;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) XiZone_Open(((a0) == 0x1018b3afu ? 1u : (a0) == 0x1018b3b1u ? 2u : (a0) == 0x1018b3ceu ? 3u : (a0) == 0x1018b3d6u ? 4u : (a0) == 0x1018b3deu ? 5u : (a0) == 0x1018b3f5u ? 6u : (a0) == 0x1018b404u ? 7u : (a0) == 0x1018b411u ? 8u : (a0) == 0x1018b413u ? 9u : (a0) == 0x1018b41du ? 10u : (a0) == 0x1018b422u ? 11u : (a0) == 0x1018b42fu ? 12u : (a0) == 0x1018b437u ? 13u : (a0) == 0x1018b444u ? 14u : (a0) == 0x1018b44cu ? 15u : (a0) == 0x1018b45du ? 16u : (a0) == 0x1018b462u ? 17u : (a0) == 0x1018b472u ? 18u : (a0) == 0x1018b484u ? 19u : (a0) == 0x1018b48cu ? 20u : (a0) == 0x1018b496u ? 21u : (a0) == 0x1018b4a8u ? 22u : (a0) == 0x1018b4b0u ? 23u : (a0) == 0x1018b4bau ? 24u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
