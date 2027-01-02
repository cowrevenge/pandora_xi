/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203a50 */
#define XI_TYPED
#include "YkWndPartyList_RecvGroupSolicitReq_10203a50.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "YkWndPartyList_RecvGroupSolicitReq_shared_step_101cc590.h"
#include "config_get_value_10193850.h"
#include "party_solicit_play_sound_10038070.h"

/* not converted yet: XiStrSnprintfStr */
#ifdef XI_JUDGE32
#include "XiStrSnprintfStr_10153180.h"
#ifdef XI_STACK
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a14)))
#else
#define XiStrSnprintfStr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, ...) ((uintptr_t)(uint32_t)(XiStrSnprintfStr)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t XiStrSnprintfStr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintfStr(sp, ...) (XiStrSnprintfStr)(__VA_ARGS__)
#endif
uint32_t YkWndPartyList_RecvGroupSolicitReq(struct o_10203a50_0 *arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(uint8_t *)(uintptr_t)(xi_my + (-156)))
#define l_9b (*(uint8_t *)(uintptr_t)(xi_my + (-155)))
#define l_9a (*(uint8_t *)(uintptr_t)(xi_my + (-154)))
#define l_98 (*(struct o_10203a50_v96 *)(uintptr_t)(xi_my + (-152)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_100013c0_t3 l_a0;
    uint8_t l_9c;
    uint8_t l_9b;
    uint8_t l_9a;
    struct o_10203a50_v96 l_98;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    struct o_100024f0_v65 *t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_106643d8 != 0)
    {
        ecx = (uintptr_t)g_106643d8;
        goto L_10203a69;
    }
    return in_eax & 0xffffff00u;
L_10203a69:;
    l_a0.f_0 = in_esi;
    l_a4.f_0 = in_edi;
    if (((uintptr_t)(&arg3->f_c)) == 0)
    {
        ((struct o_10201d80_v94 *)ecx)->f_14_1 = (uint8_t)0u;
        eax = (uintptr_t)(&arg3->f_c);
        edx = in_edx;
    }
    else
    {
        t1 = arg3->f_c;
        ((struct o_10201d80_v94 *)ecx)->f_14_4 = t1;
        t2 = arg3->f_10;
        ((struct o_10201d80_v94 *)ecx)->f_18 = t2;
        t3 = arg3->f_14;
        ((struct o_10201d80_v94 *)ecx)->f_1c = t3;
        t4 = arg3->f_18;
        ((struct o_10201d80_v94 *)ecx)->f_20 = t4;
        eax = t4;
        ecx = (uintptr_t)(&((struct o_10201d80_v94 *)ecx)->f_14_4);
        edx = t3;
    }
    t5 = arg3->f_a;
    l_9c = (uint8_t)0x87u;
    l_9b = (uint8_t)1u;
    l_9a = (uint8_t)0u;
    if (!(t5 & 1u))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t5;
        t6 = arg3->f_1c;
        l_a8.f_0 = t6;
        *out_eax = (uint32_t)eax;
        *out_ecx = t6;
        *out_edx = (uint32_t)edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t7 = (YkWndPartyList_RecvGroupSolicitReq_shared_step(t6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
        edi = t7;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t5;
        edi = 2u;
    }
    if (arg3->f_b == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg3->f_b;
        goto L_10203b32;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg3->f_b;
    if (((uint8_t)eax) != 5u)
    {
        goto L_10203ba0;
    }
    if ((arg3->f_a & 2u) == 0u)
    {
        l_a8.f_0 = edi;
        t10 = (uintptr_t)(&g_106643d8->f_14_4);
        l_ac.f_0 = t10;
        l_b0.f_0 = 1u;
        l_b4.f_0 = 3u;
        l_b8.f_0 = 0xau;
        l_bc.f_0 = 0x80u;
        l_c0.f_0 = (uintptr_t)(((void *)&l_98.p_18));
        *out_eax = (uintptr_t)(((void *)&l_98.p_18));
        {
            l_ac.f_0 = t10;
            t11 = ((uint32_t)XiStrSnprintfStr(-196, 3u, 1u, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, 3u, 1u));
        }
        l_a8.f_0 = 0u;
        l_ac.f_0 = 1u;
        l_b0.f_0 = 0u;
        l_b4.f_0 = (uintptr_t)(&l_9c);
        l_b8.f_0 = (uintptr_t)(((void *)&l_98.p_18));
        *out_edx = (uintptr_t)(((void *)&l_98.p_18));
        {
            pnx_callee_eax = (*out_eax);
            t12 = (XI_AT(-188) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(((void *)&l_98.p_18)), (uintptr_t)(&l_9c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    g_106643a7 = (uint8_t)0u;
    *((uint8_t *)&g_10664390.p_16) = (uint8_t)1u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10203b32:;
    if ((arg3->f_a & 2u) == 0u)
    {
        t14 = (uintptr_t)(&g_106643d8->f_14_4);
        l_a8.f_0 = t14;
        l_ac.f_0 = 0x16u;
        l_b0.f_0 = (uintptr_t)(&l_98);
        *out_ecx = (uintptr_t)(&l_98);
        XI_CALL_AT(-164, (uintptr_t)c_100da580, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_98), (uintptr_t)0x16u, (uintptr_t)t14);
        t15 = (*out_ecx);
        l_b4.f_0 = edi;
        l_b8.f_0 = (uintptr_t)(&l_98);
        l_bc.f_0 = 1u;
        l_c0.f_0 = 4u;
        l_c4.f_0 = 0xau;
        l_c8.f_0 = 0x80u;
        l_cc.f_0 = (uintptr_t)(((void *)&l_98.p_18));
        *out_eax = (uintptr_t)(((void *)&l_98.p_18));
        {
            l_b8.f_0 = (uintptr_t)(&l_98);
            t16 = ((uint32_t)XiStrSnprintfStr(-208, 4u, 1u, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(((void *)&l_98.p_18)), 0x80u, 0xau, 4u, 1u));
        }
        l_a8.f_0 = 0u;
        l_ac.f_0 = 1u;
        l_b0.f_0 = 0u;
        l_b4.f_0 = (uintptr_t)(&l_9c);
        l_b8.f_0 = (uintptr_t)(((void *)&l_98.p_18));
        *out_edx = (uintptr_t)(((void *)&l_98.p_18));
        t17 = g_10578158;
        {
            pnx_callee_eax = (*out_eax);
            t18 = (uint32_t)(XI_AT(-188) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t17, 1u, 0u, (struct o_101273c0_2 *)(((void *)&l_98.p_18)), (uintptr_t)(&l_9c), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
    l_a8.f_0 = 0xc7u;
    g_106643a7 = (uint8_t)1u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t21 = (config_get_value(0xc7u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_ac.f_0 = t21;
    *out_edx = t23;
    t24 = (XI_AT(-176) party_solicit_play_sound(t21, (*out_edx), (uint32_t)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_10203ba0:;
    *((uint8_t *)&g_10664390.p_16) = (uint8_t)1u;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef XiStrSnprintfStr
#undef l_98
#undef l_9a
#undef l_9b
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyList_RecvGroupSolicitReq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a14) YkWndPartyList_RecvGroupSolicitReq((struct o_10203a50_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
