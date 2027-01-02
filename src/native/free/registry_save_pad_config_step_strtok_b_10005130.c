/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10005130 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "registry_save_pad_config_step_strtok_b_10005130.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "free_allshl_10312a60_10312a60.h"

void registry_save_pad_config_step_strtok_b(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 ((uintptr_t *)(uintptr_t)(xi_my + (-148)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#else
    struct o_100013c0_t3 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    uintptr_t l_94[4];
    uint32_t l_84;
    uint32_t l_50;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_18;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_98;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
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
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebp = (uint32_t)machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_98.f_0;
            *out_ebx = l_98.f_0;
            goto E_10005145;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005176;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005180;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005184;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100051ab;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100051ea;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100051f7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005205;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000520b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005226;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005242;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000524a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005252;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005256;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005268;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000527a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005282;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000528a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005291;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005294;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000529a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052aa;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052c7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052e4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052ec;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100052f9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005300;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10005304;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1000530d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_98 = l_98.f_0;
            goto E_10005316;
        default:
            break;
    }
    l_98.f_0 = in_ebx;
    if (arg1 == 0)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_98 = in_ebx;
    }
    else
    {
    E_10005145:;
        l_9c.f_0 = in_ebp;
        l_a0.f_0 = in_esi;
        l_a4.f_0 = in_edi;
        l_a8.f_0 = (uintptr_t)(&g_1034f9ec);
        edi = (uintptr_t)(l_94);
        eax = 0xffffffffu;
        ecx = 0x25u;
        while ((uint32_t)ecx)
        {
            ((uintptr_t *)edi)[0] = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        edi = (uintptr_t)(&g_10455b20);
        ecx = 0x20u;
        while (ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_ac.f_0 = arg1;
        *out_ebx = 0u;
        *out_eax = eax;
        {
            l_a4.f_0 = in_edi;
            l_a0.f_0 = in_esi;
            t1 = (uint32_t)(XI_AT(-176) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)arg1, in_df, (*out_ebp), (*out_ebx), (*out_edi), arg1, (*out_esi), (uintptr_t)(&g_1034f9ec), out_edx));
        }
        t2 = (*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 != 0u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
        E_10005176:;
            esi = (uintptr_t)(g_1034f930);
            edi = (uintptr_t)(&g_10455b20);
        L_10005180:;
        E_10005180:;
            if (((uintptr_t *)esi)[0] == 0xffffffffu)
            {
                goto L_100051ab;
            }
        E_10005184:;
            l_a8.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = ecx;
                t4 = (uint32_t)(XI_AT(-172) fn_103128b2(eax, out_ecx));
            }
            t5 = (*out_edx);
            t6 = *((uintptr_t *)esi);
            *((uint8_t *)edi) = (uint8_t)((uint8_t)t4);
            l_ac.f_0 = (uintptr_t)(&g_1034f9ec);
            l_b0.f_0 = 0u;
            l_94[(int32_t)((uint32_t)t6)] = (uint32_t)((uint32_t)((int8_t)t4));
            *out_ebx = 0u;
            *out_eax = (uint32_t)((int8_t)t4);
            {
                l_a8.f_0 = l_a8.f_0;
                l_a4.f_0 = l_a4.f_0;
                t7 = (uint32_t)(XI_AT(-180) fn_103129b8((void *)t6, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), t5, (*out_esi), (uintptr_t)(&g_1034f9ec), out_edx));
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
                goto L_10005180;
            }
        }
    L_100051ab:;
    E_100051ab:;
        g_10455c48.f_0 = 0xffffffffu;
        ((struct o_10455c4c *)&g_10455c48.a_4[0])->f_0 = 0xffffffffu;
        g_10456448 = 0u;
        esi = (uintptr_t)(&g_10455c48);
        edi = (uintptr_t)(((struct o_10455c50 *)&g_10455c48.a_4[1]));
        ecx = 0xfeu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = ((struct o_10005130_v278 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        g_1045644c = 0u;
        esi = (uintptr_t)(&g_10456448);
        edi = (uintptr_t)(&g_10456450);
        ecx = 0x16u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ebx = 0u;
        edi = (uintptr_t)(&g_10456468);
    L_100051ea:;
    E_100051ea:;
        if (l_94[(int32_t)ebx] != 0xffffffffu)
        {
            esi = l_94[(int32_t)ebx];
        E_100051f7:;
            if (((int32_t)(((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu)))) >= 32)
            {
            E_10005242:;
                if (edi > (uintptr_t)(&g_10456528))
                {
                    goto L_1000527a;
                }
            E_1000524a:;
                if (edi < (uintptr_t)(&g_104564f0))
                {
                    goto L_1000527a;
                }
            E_10005252:;
                if (((int32_t)esi) <= 0)
                {
                E_10005268:;
                    ((uint32_t *)edi)[-42] = (uint32_t)((uint32_t)esi + 0x1fu);
                    t15 = (uint32_t)(((int32_t)((uint32_t)esi + 0x1fu)) >> 0x1fu);
                    ((uint32_t *)edi)[-41] = t15;
                }
                else
                {
                E_10005256:;
                    ((uint32_t *)edi)[-42] = (uint32_t)((uint32_t)esi - 0x1fu);
                    t14 = (uint32_t)(((int32_t)((uint32_t)esi - 0x1fu)) >> 0x1fu);
                    ((uint32_t *)edi)[-41] = t14;
                }
            }
            else
            {
                eax = esi;
                edx = (uint32_t)(((int32_t)esi) >> 0x1fu);
                ebp = ((uint32_t)esi ^ ((uint32_t)(((int32_t)esi) >> 0x1fu))) - ((uint32_t)(((int32_t)esi) >> 0x1fu));
            E_10005205:;
                if (((int32_t)esi) >= 0)
                {
                    ecx = ebx;
                E_10005226:;
                    t12 = free_allshl_10312a60(ecx, 1u, 0u, out_edx);
                    t13 = (*out_edx);
                    *(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)) = t12;
                    *(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)) = t13;
                }
                else
                {
                    ecx = ebx;
                E_1000520b:;
                    t10 = free_allshl_10312a60(ecx, 0xffffffffu, 0xffffffffu, out_edx);
                    t11 = (*out_edx);
                    *(uintptr_t *)(r_10455c48 + ((int32_t)((uint32_t)ebp)) * XI_BY(8, 16)) = t10;
                    *(uintptr_t *)(r_10455c48 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ebp)) * XI_BY(8, 16)) = t11;
                }
            }
        }
    L_1000529a:;
    E_1000529a:;
        if (((int32_t)((uint32_t)edi + 8u)) < (uintptr_t)(&g_10456590))
        {
            ebx = ebx + 1u;
            edi = (uint32_t)edi + 8u;
            goto L_100051ea;
        }
        ebx = ebx + 1u;
    E_100052aa:;
        t16 = l_a0.f_0;
        t17 = l_a4.f_0;
        t18 = l_18.f_0;
        g_10455c3c = (uint8_t)0u;
        g_10455c3b = (uint8_t)0u;
        if (t18 == 0xffffffffu)
        {
            ebp = l_9c.f_0;
            esi = t16;
            edi = t17;
            goto L_1000530d;
        }
        ebx = ebx & 0xffffff00u;
        ebp = l_9c.f_0;
        esi = t16;
        edi = t17;
    E_100052c7:;
        if (l_40.f_0 == 0xffffffffu)
        {
            goto L_1000530d;
        }
        eax = l_40.f_0;
    E_100052d0:;
        if (((l_50 ^ ((uint32_t)(((int32_t)l_50) >> 0x1fu))) - ((uint32_t)(((int32_t)l_50) >> 0x1fu))) != (((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu))))
        {
            ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
        }
        else
        {
            ecx = ((uint32_t)eax ^ ((uint32_t)(((int32_t)eax) >> 0x1fu))) - ((uint32_t)(((int32_t)eax) >> 0x1fu));
        E_100052e4:;
            g_10455c3c = (uint8_t)1u;
            ebx = (ebx & 0xffffff00u) | 1u;
        }
    E_100052ec:;
        if ((l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu)) != ecx)
        {
            eax = (l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu));
        }
        else
        {
            eax = (l_84 ^ ((uint32_t)(((int32_t)l_84) >> 0x1fu))) - ((uint32_t)(((int32_t)l_84) >> 0x1fu));
        E_100052f9:;
            g_10455c3b = (uint8_t)1u;
        }
    E_10005300:;
        if (((uint8_t)ebx) != 0u)
        {
            loc_98 = l_98.f_0;
            goto L_10005316;
        }
    E_10005304:;
        if (g_10455c3b != 0u)
        {
            loc_98 = l_98.f_0;
            goto L_10005316;
        }
    L_1000530d:;
    E_1000530d:;
        g_10455c3e.f_0_2 = (uint16_t)0u;
        loc_98 = l_98.f_0;
    }
L_10005316:;
E_10005316:;
    *out_ebx = loc_98;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)ebp;
    return;
L_1000527a:;
E_1000527a:;
    if (edi >= (uintptr_t)(&g_10456488))
    {
    E_10005282:;
        if (edi <= (uintptr_t)(&g_104564a0))
        {
        E_1000528a:;
            if (((int32_t)esi) > 0)
            {
                eax = (uint32_t)esi - 0x1fu;
            }
            else
            {
            E_10005291:;
                eax = (uint32_t)esi + 0x1fu;
            }
        E_10005294:;
            ((struct o_10005130_v363 *)edi)->f_0 = eax;
            ((struct o_10005130_v363 *)edi)->f_4 = (uint32_t)((uint32_t)(((int32_t)eax) >> 0x1fu));
        }
    }
    goto L_1000529a;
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
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_save_pad_config_step_strtok_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) registry_save_pad_config_step_strtok_b(((a0) == 0x10005145u ? 1u : (a0) == 0x10005176u ? 2u : (a0) == 0x10005180u ? 3u : (a0) == 0x10005184u ? 4u : (a0) == 0x100051abu ? 5u : (a0) == 0x100051eau ? 6u : (a0) == 0x100051f7u ? 7u : (a0) == 0x10005205u ? 8u : (a0) == 0x1000520bu ? 9u : (a0) == 0x10005226u ? 10u : (a0) == 0x10005242u ? 11u : (a0) == 0x1000524au ? 12u : (a0) == 0x10005252u ? 13u : (a0) == 0x10005256u ? 14u : (a0) == 0x10005268u ? 15u : (a0) == 0x1000527au ? 16u : (a0) == 0x10005282u ? 17u : (a0) == 0x1000528au ? 18u : (a0) == 0x10005291u ? 19u : (a0) == 0x10005294u ? 20u : (a0) == 0x1000529au ? 21u : (a0) == 0x100052aau ? 22u : (a0) == 0x100052c7u ? 23u : (a0) == 0x100052d0u ? 24u : (a0) == 0x100052e4u ? 25u : (a0) == 0x100052ecu ? 26u : (a0) == 0x100052f9u ? 27u : (a0) == 0x10005300u ? 28u : (a0) == 0x10005304u ? 29u : (a0) == 0x1000530du ? 30u : (a0) == 0x10005316u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
