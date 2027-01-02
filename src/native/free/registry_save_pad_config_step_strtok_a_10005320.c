/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005320 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "registry_save_pad_config_step_strtok_a_10005320.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "free_allshl_10312a60_10312a60.h"

void registry_save_pad_config_step_strtok_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 ((uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_100013c0_t3 l_98;
    uintptr_t l_94[4];
    uint32_t l_84;
    uint32_t l_50;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_18;
#endif
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10005332;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005389;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005393;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005398;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053c0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053c2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053cb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053d9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053df;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100053fa;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005414;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000541a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005429;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005432;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005446;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000544d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000545a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005461;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000546a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005473;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000547c;
        default:
            break;
    }
    if (arg1 == 0)
    {
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
    E_10005332:;
        l_98.f_0 = in_ebx;
        l_9c.f_0 = in_esi;
        l_a0.f_0 = in_edi;
        edi = (uintptr_t)(l_94);
        eax = 0xffffffffu;
        ecx = 0x25u;
        while ((uint32_t)ecx)
        {
            ((uintptr_t *)edi)[0] = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        g_10456048.f_0 = 0xffffffffu;
        ((struct o_1045604c *)&g_10456048.a_4[0])->f_0 = 0xffffffffu;
        esi = (uintptr_t)(&g_10456048);
        edi = (uintptr_t)(((struct o_10456050 *)&g_10456048.a_4[1]));
        ecx = 0xfeu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10005130_v278 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_a4.f_0 = (uintptr_t)(&g_1034f9ec);
        l_a8.f_0 = arg1;
        edi = (uintptr_t)(&g_10455ba0);
        eax = 0xffffffffu;
        ecx = 0x20u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = (uint32_t)eax;
        {
            l_a0.f_0 = in_edi;
            l_9c.f_0 = in_esi;
            t1 = (uint32_t)(XI_AT(-172) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)arg1, in_df, reg_ebp, (*out_ebx), (*out_edi), arg1, (*out_esi), (uintptr_t)(&g_1034f9ec), out_edx));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        E_10005389:;
            esi = (uintptr_t)(g_1034f930);
            edi = (uintptr_t)(&g_10455ba0);
        L_10005393:;
        E_10005393:;
            if (((uintptr_t *)esi)[0] == 0xffffffffu)
            {
                goto L_100053c0;
            }
        E_10005398:;
            l_a4.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = ecx;
                t4 = (uint32_t)(XI_AT(-168) fn_103128b2(eax, out_ecx));
            }
            t5 = (*out_edx);
            t6 = *((uintptr_t *)esi);
            *((uint8_t *)edi) = (uint8_t)((uint8_t)t4);
            l_a8.f_0 = (uintptr_t)(&g_1034f9ec);
            l_ac.f_0 = 0u;
            l_94[(int32_t)((uint32_t)t6)] = (uint32_t)((uint32_t)((int8_t)t4));
            *out_eax = (uint32_t)((int8_t)t4);
            {
                l_a4.f_0 = l_a4.f_0;
                l_a0.f_0 = l_a0.f_0;
                t7 = (uint32_t)(XI_AT(-176) fn_103129b8((void *)t6, 0, in_df, reg_ebp, (*out_ebx), (*out_edi), t5, (*out_esi), (uintptr_t)(&g_1034f9ec), out_edx));
            }
            t8 = (*out_ecx);
            t9 = (uint32_t)(*out_edx);
            if (t7 != 0u)
            {
                eax = t7;
                ecx = t8;
                edx = t9;
                esi = (uintptr_t)(((uintptr_t *)esi) + (1));
                edi = (uintptr_t)(((uint8_t *)edi) + (1));
                goto L_10005393;
            }
        }
    L_100053c0:;
    E_100053c0:;
        ebx = 0u;
    L_100053c2:;
    E_100053c2:;
        if (l_94[(int32_t)ebx] != 0xffffffffu)
        {
            edi = l_94[(int32_t)ebx];
        E_100053cb:;
            if (((int32_t)(((uint32_t)edi ^ ((uint32_t)(((int32_t)edi) >> 0x1fu))) - ((uint32_t)(((int32_t)edi) >> 0x1fu)))) < 32)
            {
                eax = edi;
                edx = (uint32_t)(((int32_t)edi) >> 0x1fu);
                esi = ((uint32_t)edi ^ ((uint32_t)(((int32_t)edi) >> 0x1fu))) - ((uint32_t)(((int32_t)edi) >> 0x1fu));
            E_100053d9:;
                if (((int32_t)edi) >= 0)
                {
                    ecx = ebx;
                E_100053fa:;
                    t12 = free_allshl_10312a60(ecx, 1u, 0u, out_edx);
                    t13 = (*out_edx);
                    *(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)edi)) * XI_BY(8, 16)) = t12;
                    *(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(8, 16)) = t13;
                }
                else
                {
                    ecx = ebx;
                E_100053df:;
                    t10 = free_allshl_10312a60(ecx, 0xffffffffu, 0xffffffffu, out_edx);
                    t11 = (*out_edx);
                    *(uintptr_t *)(r_10456048 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)) = t10;
                    *(uintptr_t *)(r_10456048 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)) = t11;
                }
            }
        }
    E_10005414:;
        if (((int32_t)(ebx + 1u)) < 37)
        {
            ebx = ebx + 1u;
            goto L_100053c2;
        }
    E_1000541a:;
        if (l_18.f_0 == 0xffffffffu)
        {
            eax = l_18.f_0;
            ebx = l_98.f_0;
            esi = l_9c.f_0;
            edi = l_a0.f_0;
        }
        else
        {
            ebx = l_98.f_0;
            esi = l_9c.f_0;
            edi = l_a0.f_0;
        E_10005429:;
            if (l_40.f_0 == 0xffffffffu)
            {
                eax = l_40.f_0;
            }
            else
            {
                eax = l_40.f_0;
            E_10005432:;
                if (((l_50 ^ ((uint32_t)(((int32_t)l_50) >> 0x1fu))) - ((uint32_t)(((int32_t)l_50) >> 0x1fu))) != (((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu))))
                {
                    ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
                }
                else
                {
                    ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
                E_10005446:;
                    g_10455c3c = (uint8_t)1u;
                }
            E_1000544d:;
                if ((l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu)) != ecx)
                {
                    eax = (l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu));
                }
                else
                {
                    eax = (l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu));
                E_1000545a:;
                    g_10455c3b = (uint8_t)1u;
                }
            }
        }
    E_10005461:;
        if (g_10455c3c == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_10455c3c;
        E_1000546a:;
            if (g_10455c3b == 0u)
            {
            E_10005473:;
                g_10455c3e.f_0_2 = (uint16_t)0u;
            }
        }
    }
E_1000547c:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
}

#undef l_18
#undef l_40
#undef l_50
#undef l_84
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_step_strtok_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) registry_save_pad_config_step_strtok_a(((a0) == 0x10005332u ? 1u : (a0) == 0x10005389u ? 2u : (a0) == 0x10005393u ? 3u : (a0) == 0x10005398u ? 4u : (a0) == 0x100053c0u ? 5u : (a0) == 0x100053c2u ? 6u : (a0) == 0x100053cbu ? 7u : (a0) == 0x100053d9u ? 8u : (a0) == 0x100053dfu ? 9u : (a0) == 0x100053fau ? 10u : (a0) == 0x10005414u ? 11u : (a0) == 0x1000541au ? 12u : (a0) == 0x10005429u ? 13u : (a0) == 0x10005432u ? 14u : (a0) == 0x10005446u ? 15u : (a0) == 0x1000544du ? 16u : (a0) == 0x1000545au ? 17u : (a0) == 0x10005461u ? 18u : (a0) == 0x1000546au ? 19u : (a0) == 0x10005473u ? 20u : (a0) == 0x1000547cu ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
