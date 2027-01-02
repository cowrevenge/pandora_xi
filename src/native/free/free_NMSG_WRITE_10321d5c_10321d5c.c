/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10321d5c */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"
#include "fn_10312090_10312090.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "fn_10317510_10317510.h"
#include "free_crtMessageBoxA_10324d90_10324d90.h"

void free_NMSG_WRITE_10321d5c(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1e3 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_my + (-483)))
#define l_1dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_n23452 *)(uintptr_t)(xi_my + (-424)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10246d50_v824 l_1e3;
    struct o_10005a40_v6732 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_100013c0_t3 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_n23452 l_1a8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1ac;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
    uintptr_t t31;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10321d6f;
        case 2:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10321d73;
        case 3:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_10321d7e;
        case 4:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321d90;
        case 5:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321d9e;
        case 6:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321da2;
        case 7:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321daf;
        case 8:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321dbb;
        case 9:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10321dd3;
        case 10:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321de6;
        case 11:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10321e00;
        case 12:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10321e29;
        case 13:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1ac.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_1ac.f_0;
            goto E_10321e86;
        case 14:
            eax = (uintptr_t)((struct o_10313448_t3 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_1ac = l_1ac.f_0;
            loc_4 = l_4.f_0;
            goto E_10321eac;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    eax = (uintptr_t)(&g_103d2ea8);
    ecx = 0u;
L_10321d6f:;
E_10321d6f:;
    if (arg1 == ((struct o_10313448_v82 *)eax)->a_0[0].f_0_4)
    {
        goto L_10321d7e;
    }
E_10321d73:;
    if (((uint32_t)eax + 8u) < (uintptr_t)(g_103d2f38))
    {
        eax = (uint32_t)eax + 8u;
        ecx = (uint32_t)ecx + 1u;
        goto L_10321d6f;
    }
    ecx = (uint32_t)ecx + 1u;
L_10321d7e:;
E_10321d7e:;
    l_1ac.f_0 = in_esi;
    if (arg1 != *(uintptr_t *)(r_103d2ea8 + ((int32_t)((uint32_t)ecx)) * XI_BY(8, 12)))
    {
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1ac = in_esi;
    }
    else
    {
        esi = (uint32_t)ecx << 3u;
    E_10321d90:;
        if (g_109b2714 == 1u)
        {
            goto L_10321e86;
        }
        eax = g_109b2714;
    E_10321d9e:;
        if (eax != 0)
        {
            goto L_10321daf;
        }
    E_10321da2:;
        if (g_109b2718 == 1u)
        {
            goto L_10321e86;
        }
    L_10321daf:;
    E_10321daf:;
        if (arg1 == 0xfcu)
        {
            edi = in_edi;
            loc_4 = in_ebp;
            loc_1ac = in_esi;
        }
        else
        {
        E_10321dbb:;
            l_1b0.f_0 = 0x104u;
            l_1b4.f_0 = (uintptr_t)(&l_1a8);
            l_1b8.f_0 = 0u;
            *out_eax = (uintptr_t)(&l_1a8);
            *out_ecx = ecx;
            *out_edx = arg1;
            t1 = XI_CALL_AT(-428, (uintptr_t)g_10329150, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)(&l_1a8), (uintptr_t)0x104u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (t1 != 0)
            {
                ecx = t2;
                edx = t3;
                edi = in_edi;
            }
            else
            {
                ecx = t2;
                edx = t3;
            E_10321dd3:;
                l_1b0.f_0 = (uintptr_t)(&g_1034a8d0);
                l_1b4.f_0 = (uintptr_t)(&l_1a8);
                {
                    l_1b0.f_0 = (uintptr_t)(&g_1034a8d0);
                    l_1ac.f_0 = l_1ac.f_0;
                    (XI_AT(-440) fn_10317500((void *)(*out_ecx), (uintptr_t)(&l_1a8), (*out_eax), (*out_edi), edx, &pnx_callee_edi));
                }
                t4 = (*out_edx);
                t5 = (*out_edi);
                ecx = (uintptr_t)(&g_1034a8d0);
                edx = t4;
                edi = t5;
            }
        E_10321de6:;
            l_1b0.f_0 = edi;
            l_1b4.f_0 = (uintptr_t)(&l_1a8);
            *out_edx = edx;
            t6 = (uint32_t)fn_10317480((uintptr_t)(&l_1a8), (uintptr_t)(&l_1a8), (*out_edx), out_edx);
            t7 = (*out_edx);
            if ((t6 + 1u) <= 0x3cu)
            {
                ecx = (uintptr_t)(&l_1a8);
                edx = t7;
                edi = (uintptr_t)(&l_1a8);
            }
            else
            {
                edx = t7;
            E_10321e00:;
                l_1b4.f_0 = (uintptr_t)(&l_1a8);
                *out_ecx = (uintptr_t)(&l_1a8);
                *out_edx = edx;
                t8 = (uint32_t)fn_10317480((uintptr_t)(&l_1a8), (uintptr_t)(&l_1a8), (*out_edx), out_edx);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                l_1b8.f_0 = 3u;
                l_1bc.f_0 = (uintptr_t)(&g_1036c9a4);
                t11 = (uintptr_t)(&l_1e3.a_0[(int32_t)t8]);
                l_1c0.f_0 = t11;
                *out_ecx = t9;
                *out_edx = t10;
                fn_10312090((struct o_10001520_v178 *)t11, (uintptr_t)(&g_1036c9a4), 3u, (uintptr_t)(&l_1e3), (*out_edx), out_edx);
                t12 = (*out_ecx);
                t13 = (uint32_t)(*out_edx);
                ecx = t12;
                edx = t13;
                edi = t11;
            }
        E_10321e29:;
            l_1b4.f_0 = (uintptr_t)(&g_1034a8b4);
            l_1b8.f_0 = (uintptr_t)(((void *)&l_1a8.p_104));
            *out_edi = edi;
            *out_ecx = ecx;
            {
                l_1b4.f_0 = (uintptr_t)(&g_1034a8b4);
                l_1b0.f_0 = l_1b0.f_0;
                (XI_AT(-444) fn_10317500((void *)(*out_ecx), (uintptr_t)(((void *)&l_1a8.p_104)), (*out_eax), (*out_edi), edx, &pnx_callee_edi));
            }
            t14 = (*out_ecx);
            t15 = (*out_edx);
            t16 = (*out_edi);
            l_1bc.f_0 = t16;
            l_1c0.f_0 = (uintptr_t)(((void *)&l_1a8.p_104));
            *out_ecx = t14;
            fn_10317510(0u, (uintptr_t)(((void *)&l_1a8.p_104)), t16, (uintptr_t)(((void *)&l_1a8.p_104)), (uintptr_t *)(*out_ecx), (uintptr_t *)(*out_edi), t15, (uintptr_t)(((void *)&l_1a8.p_104)), t15, &pnx_callee_edi);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            l_1c4.f_0 = (uintptr_t)(&g_10388368);
            l_1c8.f_0 = (uintptr_t)(((void *)&l_1a8.p_104));
            *out_ecx = t17;
            fn_10317510(0u, (uintptr_t)(((void *)&l_1a8.p_104)), (uintptr_t)(&g_10388368), (uintptr_t)(((void *)&l_1a8.p_104)), (uintptr_t *)(*out_ecx), (uintptr_t *)(*out_edi), t18, (uintptr_t)(((void *)&l_1a8.p_104)), t18, &pnx_callee_edi);
            t19 = (*out_ecx);
            t20 = (*out_edx);
            t21 = *(uint32_t *)&((uint8_t *)&g_103d2ea8.a_0[0].f_4_4)[(int32_t)((uint32_t)esi)];
            l_1cc.f_0 = t21;
            l_1d0.f_0 = (uintptr_t)(((void *)&l_1a8.p_104));
            *out_ecx = t19;
            fn_10317510(0u, (uintptr_t)(((void *)&l_1a8.p_104)), t21, (uintptr_t)(((void *)&l_1a8.p_104)), (uintptr_t *)(*out_ecx), (uintptr_t *)(*out_edi), t20, (uintptr_t)(((void *)&l_1a8.p_104)), t20, &pnx_callee_edi);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            l_1d4.f_0 = 0x12010u;
            l_1d8.f_0 = (uintptr_t)(&g_1034a88c);
            l_1dc.f_0 = (uintptr_t)(((void *)&l_1a8.p_104));
            (XI_AT(-480) free_crtMessageBoxA_10324d90(0u, (void *)t22, (uintptr_t)(((void *)&l_1a8.p_104)), (uintptr_t)(&g_1034a88c), 0x12010u, (*out_eax), reg_ebx, (*out_edi), t23, (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            edi = l_1b0.f_0;
            loc_4 = l_4.f_0;
            loc_1ac = l_1ac.f_0;
        }
    }
L_10321eac:;
E_10321eac:;
    *out_esi = loc_1ac;
    *out_edi = edi;
    *out_ebp = loc_4;
    return;
L_10321e86:;
E_10321e86:;
    l_1b0.f_0 = 0u;
    l_1b4.f_0 = (uintptr_t)(&arg_at_4);
    t24 = *(uint32_t *)&((uint8_t *)&g_103d2ea8.a_0[0].f_4_4)[(int32_t)((uint32_t)esi)];
    l_1b8.f_0 = t24;
    *out_edx = arg1;
    t25 = fn_10317480(t24, (uintptr_t)(&arg_at_4), (*out_edx), out_edx);
    t26 = (*out_edx);
    t27 = l_1b8.f_0;
    l_1b8.f_0 = t25;
    t28 = *(uint32_t *)&((uint8_t *)&g_103d2ea8.a_0[0].f_4_4)[(int32_t)((uint32_t)esi)];
    l_1bc.f_0 = t28;
    l_1c0.f_0 = 0xfffffff4u;
    *out_ecx = t27;
    *out_edx = t26;
    t29 = XI_CALL_AT(-444, (uintptr_t)g_103292bc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xfffffff4u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    l_1c0.f_0 = t29;
    XI_CALL_AT(-428, (uintptr_t)g_10329240, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t29, (uintptr_t)l_1bc.f_0, (uintptr_t)l_1b8.f_0, (uintptr_t)(&arg_at_4), (uintptr_t)0u);
    edi = in_edi;
    loc_4 = in_ebp;
    loc_1ac = in_esi;
    goto L_10321eac;
    return;
}

#undef arg_at_4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e3
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_NMSG_WRITE_10321d5c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) free_NMSG_WRITE_10321d5c(((a0) == 0x10321d6fu ? 1u : (a0) == 0x10321d73u ? 2u : (a0) == 0x10321d7eu ? 3u : (a0) == 0x10321d90u ? 4u : (a0) == 0x10321d9eu ? 5u : (a0) == 0x10321da2u ? 6u : (a0) == 0x10321dafu ? 7u : (a0) == 0x10321dbbu ? 8u : (a0) == 0x10321dd3u ? 9u : (a0) == 0x10321de6u ? 10u : (a0) == 0x10321e00u ? 11u : (a0) == 0x10321e29u ? 12u : (a0) == 0x10321e86u ? 13u : (a0) == 0x10321eacu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
