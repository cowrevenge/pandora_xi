/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101774e0 */
#define XI_TYPED
#include "ZoneMap_do_GetActor_101774e0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t ZoneMap_do_GetActor(uint32_t pnx_entry, struct o_101774e0_1 *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_101774e0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_1f ((uint8_t *)(uintptr_t)(xi_my + (-31)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6653 l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uint32_t l_24;
    uint8_t l_1f[31];
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    double loc_30_f;
    uint32_t loc_34;
    uint32_t loc_38;
    struct o_10014390_v530 **t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t2;
    struct o_1003f8a0_v79 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebx = l_34.f_0;
            *out_esi = l_38.f_0;
            goto E_10177503;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10177516;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_1017754a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_1017754d;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_10177555;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_10177575;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_1017759a;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            x2 = xi_st(pnx_st, pnx_top, 0);
            x1 = xi_st(pnx_st, pnx_top, 1);
            x0 = xi_st(pnx_st, pnx_top, 2);
            goto E_101775c1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_101775c5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_101775c7;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_101775dc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_101775e6;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_10177614;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_1017761a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_1017761d;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101774e0_16 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            goto E_1017764a;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    g_1065ca20 = 0u;
    *(uint32_t *)&l_30.f_0 = 0x49f42400u;
    if (self->f_15c == 0u)
    {
        eax = (uint32_t)in_eax;
        edx = in_edx;
        edi = in_edi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
    }
    else
    {
    E_10177503:;
        l_3c.f_0 = in_edi;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = ((struct o_10014390_v530 **)(XI_AT(-64) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
        }
        else
        {
            eax = (uintptr_t)t1;
        E_10177516:;
            *out_eax = (uintptr_t)((struct o_10014390_v530 **)eax);
            t3 = (struct o_1003f8a0_v79 *)XI_CALL_AT(-60, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_10014390_v530 **)eax)) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)eax), (uintptr_t)0u, 0u);
            l_2c = t3->f_0;
            t4 = t3->f_8;
            l_24 = t4;
            t5 = t3->f_4;
            l_28 = t5;
            if (((int32_t)self->f_84) <= 0)
            {
                edx = t5;
            }
            else
            {
                eax = self->f_88;
                edx = t5;
                loc_2c = t3->f_0;
                loc_24 = t4;
                loc_28 = t5;
            E_1017754a:;
                ecx = (uint32_t)eax + 0x18u;
                edi = 0u;
                loc_30_f = (double)l_30.f_0;
            L_1017754d:;
            E_1017754d:;
                if (((struct o_100541c0_v6 *)ecx)->f_a8 != 0u)
                {
                E_10177555:;
                    if (((struct o_101774e0_v107 *)ecx)->f_0 == g_1065ca24)
                    {
                        edx = ((struct o_101774e0_v107 *)ecx)->f_0;
                        x2 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_c) - cow_bits2f(loc_24));
                        x1 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_8) - cow_bits2f(loc_28));
                        x0 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_4) - cow_bits2f(loc_2c));
                        goto L_101775c1;
                    }
                    eax = g_1065ca24;
                    edx = ((struct o_101774e0_v107 *)ecx)->f_0;
                    x2 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_c) - cow_bits2f(loc_24));
                    x1 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_8) - cow_bits2f(loc_28));
                    x0 = xi_fr(pnx_fcw, ((double)((struct o_101774e0_v107 *)ecx)->f_4) - cow_bits2f(loc_2c));
                E_10177575:;
                    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
                    if ((xi_fsw(loc_30_f, d6, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
                        goto L_101775c5;
                    }
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x2) + xi_fr(pnx_fcw, x1 * x1)) + xi_fr(pnx_fcw, x0 * x0));
                E_1017759a:;
                    g_1065ca20 = (uint32_t)edx;
                    l_30.f_0 = (float)((float)((double)((float)x0)));
                    t7 = ((struct o_101774e0_v124 *)ecx)->f_4;
                    self->f_38d68 = t7;
                    t8 = ((struct o_101774e0_v124 *)ecx)->f_8;
                    self->f_38d6c = t8;
                    t9 = ((struct o_101774e0_v124 *)ecx)->f_c;
                    self->f_38d70 = t9;
                    edx = t9;
                    loc_30_f = (double)((float)x0);
                }
            L_101775c7:;
            E_101775c7:;
                if (((int32_t)(edi + 1u)) < ((int32_t)self->f_84))
                {
                    ecx = (uint32_t)ecx + 0x16cu;
                    edi = edi + 1u;
                    goto L_1017754d;
                }
            }
        }
    E_101775dc:;
        if (g_1065ca20 == 0u)
        {
            eax = g_1065ca20;
            edi = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
        }
        else
        {
            eax = g_1065ca20;
            edi = l_3c.f_0;
        E_101775e6:;
            g_1065ca24 = eax;
            t10 = self->f_38d68;
            self->f_38d5c = t10;
            t11 = self->f_38d6c;
            self->f_38d60 = t11;
            t12 = self->f_38d70;
            self->f_38d64 = t12;
            eax = 0xfu;
            ecx = g_1065ca24;
            edx = (t11 & 0xffffff00u) | 0x20u;
        L_10177614:;
        E_10177614:;
            if ((*(uint8_t *)(eax + ecx + 8)) > ((uint8_t)edx))
            {
                goto L_1017761d;
            }
        E_1017761a:;
            if (((int32_t)((uint32_t)eax - 1u)) >= 0)
            {
                eax = (uint32_t)eax - 1u;
                goto L_10177614;
            }
            eax = (uint32_t)eax - 1u;
        L_1017761d:;
        E_1017761d:;
            l_1f[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
            self->f_38d74 = 0u;
            self->f_38d78 = 0u;
            self->f_38d7c = 0u;
            self->f_38d80 = 0x3f800000u;
            self->f_38d84 = 0x3f800000u;
            self->f_38d88 = 0x3f800000u;
            eax = 0x3f800000u;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
        }
    }
E_1017764a:;
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_101775c1:;
E_101775c1:;
L_101775c5:;
E_101775c5:;
    goto L_101775c7;
    return 0u;
}

#undef l_1f
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) ZoneMap_do_GetActor(((a0) == 0x10177503u ? 1u : (a0) == 0x10177516u ? 2u : (a0) == 0x1017754au ? 3u : (a0) == 0x1017754du ? 4u : (a0) == 0x10177555u ? 5u : (a0) == 0x10177575u ? 6u : (a0) == 0x1017759au ? 7u : (a0) == 0x101775c1u ? 8u : (a0) == 0x101775c5u ? 9u : (a0) == 0x101775c7u ? 10u : (a0) == 0x101775dcu ? 11u : (a0) == 0x101775e6u ? 12u : (a0) == 0x10177614u ? 13u : (a0) == 0x1017761au ? 14u : (a0) == 0x1017761du ? 15u : (a0) == 0x1017764au ? 16u : 0u), (struct o_101774e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_101774e0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
