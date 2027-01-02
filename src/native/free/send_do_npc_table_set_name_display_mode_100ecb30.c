/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ecb30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "send_do_npc_table_set_name_display_mode_100ecb30.h"
#include "LootPointClear_100ecf50.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "fn_10312090_10312090.h"
#include "npc_table_set_name_display_mode_1008aa80.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t send_do_npc_table_set_name_display_mode(struct o_100e98b0_v40 *arg1, struct o_100ecb30_1 *arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100ecb30_v172 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    t1 = (arg3->f_38 >> 1u) & 1u;
    l_64.f_0 = t1;
    t2 = arg3->f_12;
    l_68.f_0 = t2;
    *out_ecx = t2;
    ZoneSetUp_shared_step_a(t2, t1);
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    t5 = arg3->f_38 & 1u;
    l_6c.f_0 = t5;
    t6 = arg3->f_12;
    l_70.f_0 = t6;
    *out_eax = t6;
    *out_ecx = t3;
    t7 = ZoneSetUp_shared_step_b(t6, t5);
    t8 = (uint32_t)(*out_ecx);
    t9 = (arg3->f_38 >> 2u) & 3u;
    l_74.f_0 = t9;
    t10 = arg3->f_12;
    l_78.f_0 = t10;
    t11 = npc_table_set_name_display_mode(t10, t9);
    t12 = (uint32_t)(*out_edx);
    t13 = (arg3->f_38 >> 4u) & 1u;
    l_7c.f_0 = t13;
    t14 = arg3->f_12;
    l_80.f_0 = (uint32_t)t14;
    *out_ecx = t14;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t14, t13);
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    t17 = (arg3->f_38 >> 5u) & 1u;
    l_84.f_0 = t17;
    t18 = arg3->f_12;
    l_88.f_0 = t18;
    *out_eax = t18;
    *out_ecx = t15;
    t19 = XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t18, t17);
    t20 = (uint32_t)(*out_ecx);
    t21 = (arg3->f_38 >> 6u) & 1u;
    l_8c.f_0 = t21;
    t22 = arg3->f_12;
    l_90.f_0 = t22;
    *out_edx = t22;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t22, t21);
    t23 = (*out_edx);
    t24 = arg3->f_38 >> 7u;
    l_94.f_0 = t24;
    t25 = arg3->f_12;
    l_98.f_0 = (uint32_t)t25;
    *out_ecx = t25;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step(t25, t24);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (arg3->f_c == 0u)
    {
        ecx = t26;
    }
    else
    {
        edx = ((uint32_t)t27 & 0xffff0000u) | arg3->f_c;
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        (&l_54.a_c[0])[0] = (uint32_t)((uint16_t)((uint32_t)edx));
        t28 = arg3->f_8;
        *((uint16_t *)&l_54.p_8) = (uint16_t)0x13u;
        *(&l_54.f_4) = t28;
        t29 = arg1->f_3c390;
        l_54.f_0 = t29;
        l_64.f_0 = (uintptr_t)(&l_54);
        *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
        *out_ebx = 0u;
        *out_ecx = t29;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-104) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t30 = (*out_ecx);
        ecx = t30;
    }
    if (arg3->f_10 == 0u)
    {
        *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1951c, 0x199c8) + (arg3->f_14) * XI_BY(88, 96)) = (uint8_t)3u;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1954c, 0x199f8) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)0u;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19524, 0x199d0) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19570, 0x19a24) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19550, 0x199fc) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)0u;
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19552, 0x199fe) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)0u;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19558, 0x19a08) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19554, 0x19a00) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        t44 = g_104dfd98;
        t45 = arg3->f_14;
        *(uint8_t *)((unsigned char *)t44 + XI_BY(0x1955c, 0x19a0c) + ((int32_t)t45) * XI_BY(88, 96)) = (uint8_t)0u;
        eax = t44;
        edx = t45 * 0xbu;
    }
    else
    {
        ((struct o_10014220_v6 *)g_104dfd98)->f_19890 = (uint8_t)((uint8_t)(((struct o_10014220_v6 *)g_104dfd98)->f_19890 + 1u));
        *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1951c, 0x199c8) + (arg3->f_14) * XI_BY(88, 96)) = (uint8_t)2u;
        t31 = arg3->f_15;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1954c, 0x199f8) + (arg3->f_14) * XI_BY(88, 96)) = t31;
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)arg3->f_10;
        t32 = arg3->f_4;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19524, 0x199d0) + (arg3->f_14) * XI_BY(88, 96)) = t32;
        t33 = arg3->f_8;
        *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1956c, 0x19a1c) + (arg3->f_14) * XI_BY(88, 96)) = t33;
        t34 = arg3->f_18;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19570, 0x19a24) + (arg3->f_14) * XI_BY(88, 96)) = t34;
        if (arg3->f_1c == 0u)
        {
            ecx = 0u;
        }
        else
        {
            ecx = (uint32_t)((int16_t)arg3->f_1e);
        }
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19550, 0x199fc) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)((uint16_t)((uint32_t)ecx));
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19552, 0x199fe) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)0u;
        *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19558, 0x19a08) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19554, 0x19a00) + (arg3->f_14) * XI_BY(88, 96)) = 0u;
        *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1955c, 0x19a0c) + (arg3->f_14) * XI_BY(88, 96)) = (uint8_t)0u;
        if (arg3->f_20 == 0u)
        {
            eax = arg3->f_20;
        }
        else
        {
            l_64.f_0 = 0x10u;
            *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19552, 0x199fe) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)arg3->f_26;
            t35 = arg3->f_24;
            *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19558, 0x19a08) + (arg3->f_14) * XI_BY(88, 96)) = t35;
            t36 = arg3->f_20;
            *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19554, 0x19a00) + (arg3->f_14) * XI_BY(88, 96)) = t36;
            l_68.f_0 = (uintptr_t)(&arg3->p_28);
            t37 = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x1955c, 0x19a0c) + (arg3->f_14) * XI_BY(88, 96)));
            l_6c.f_0 = t37;
            t38 = g_104dfd98;
            t39 = fn_10312090((struct o_10001520_v178 *)t37, (uintptr_t)(&arg3->p_28), 0x10u, t38, (*out_edx), out_edx);
            eax = t39;
        }
        if (arg3->f_8 == 0)
        {
            edx = arg3->f_8;
        }
        else
        {
            edx = arg3->f_8;
            edi = (uintptr_t)(&l_54);
            eax = 0u;
            ecx = 0x15u;
            while ((uint32_t)ecx)
            {
                ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *(&l_54.f_4) = edx;
            l_64.f_0 = (uintptr_t)(&l_54);
            t40 = arg3->f_16;
            t41 = arg3->f_10;
            *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)(((-(t40 != 0u)) & 0xcau) + 0x10u));
            (&l_54.a_c[0])[0] = t41;
            *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
            *out_ebx = 0u;
            *out_eax = ((-(t40 != 0u)) & 0xcau) + 0x10u;
            *out_edx = (uintptr_t)(&l_54);
            {
                pnx_callee_eax = (*out_eax);
                t42 = (XI_AT(-104) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10001520_v178 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        }
    }
    t46 = g_104dfd98;
    ((struct o_10014220_v6 *)t46)->f_1988c = 1u;
    t47 = ((uint32_t)edx & 0xffffff00u) | arg3->f_14;
    l_64.f_0 = t47;
    *out_eax = eax;
    *out_edx = t47;
    t48 = LootPointClear(t47);
    t49 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t49;
    return (t48 & 0xffffff00u) | 1u;
}

#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_npc_table_set_name_display_mode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) send_do_npc_table_set_name_display_mode((struct o_100e98b0_v40 *)(uintptr_t)(a0), (struct o_100ecb30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
