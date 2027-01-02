/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ecf80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvTrophySolution_100ecf80.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "fn_10312090_10312090.h"
#include "system_message_show_formatted_100a1ab0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uint32_t RecvTrophySolution(struct o_100e98b0_v40 *arg1, struct o_100ecf80_1 *arg3, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100ecb30_v172 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100ecb30_v172 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1001a8e0_13 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t5;
    struct o_1001a8e0_13 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_58.f_0 = in_esi;
    if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96))) != 0u)
    {
        eax = g_104dfd98;
        ecx = arg3->f_14 * 5u;
        edx = arg3->f_14 * 0xbu;
        goto L_100ecfaa;
    }
    eax = g_104dfd98;
    edx = arg3->f_14 * 0xbu;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100ecfaa:;
    l_5c.f_0 = 5u;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((struct o_1001a8e0_13 *)YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        goto L_100ecfdf;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
L_100ecfb8:;
    if (((struct o_100ecf80_v17 *)eax)->f_18 != (arg3->f_10_2 & 0x7fffu))
    {
        ecx = arg3->f_10_2 & 0x7fffu;
    }
    else
    {
        ecx = arg3->f_10_2 & 0x7fffu;
        t4 = arg3->f_12;
        t5 = arg3->f_14;
        ((struct o_100ecf80_v17 *)eax)->a_38[(int32_t)((uint32_t)t5)] = (uint16_t)((uint16_t)t4);
        ecx = (((uint32_t)ecx) & 0xffff0000u) | t4;
        edx = t5;
    }
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        *(&l_54.f_4) = *(&l_54.f_4);
        ((struct o_10008020_v122 *)&l_54.p_8)->f_0_4 = ((struct o_10008020_v122 *)&l_54.p_8)->f_0_4;
        (&l_54.a_c[0])[0] = (&l_54.a_c[0])[0];
        *(&l_54.a_c[1]) = *(&l_54.a_c[1]);
        *(&l_54.a_c[2]) = *(&l_54.a_c[2]);
        *(&l_54.a_c[3]) = *(&l_54.a_c[3]);
        *(&l_54.a_c[4]) = *(&l_54.a_c[4]);
        t6 = ((struct o_1001a8e0_13 *)(XI_AT(-92) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        ecx = t7;
        edx = t8;
        goto L_100ecfb8;
    }
    ecx = t7;
L_100ecfdf:;
    if (arg3->f_8 == arg1->f_3c390)
    {
        *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19550, 0x199fc) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)arg3->f_12;
        if ((arg3->f_11_1 & 0x80u) == 0u)
        {
            eax = arg3->f_14 * 0xbu;
            ecx = g_104dfd98;
            ((struct o_10014220_v6 *)ecx)->a_1954c[(int32_t)((uint32_t)eax)].f_0 = 1u;
        }
        else
        {
            eax = arg3->f_14 * 0xbu;
            ecx = g_104dfd98;
            ((struct o_10014220_v6 *)ecx)->a_1954c[(int32_t)((uint32_t)eax)].f_0 = 2u;
        }
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_ebp;
    l_64.f_0 = in_edi;
    l_68.f_0 = 0x10u;
    l_6c.f_0 = (uintptr_t)(&arg3->p_16);
    *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19552, 0x199fe) + (arg3->f_14) * XI_BY(88, 96)) = (uint16_t)arg3->f_e;
    t9 = arg3->f_c;
    *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19558, 0x19a08) + (arg3->f_14) * XI_BY(88, 96)) = t9;
    t10 = arg3->f_4;
    *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19554, 0x19a00) + (arg3->f_14) * XI_BY(88, 96)) = t10;
    t11 = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x1955c, 0x19a0c) + (arg3->f_14) * XI_BY(88, 96)));
    l_70.f_0 = t11;
    *out_edx = t11;
    fn_10312090((struct o_10001520_v178 *)t11, (uintptr_t)(&arg3->p_16), 0x10u, arg3->f_14 * 0xbu, (*out_edx), out_edx);
    t12 = (*out_edx);
    if (arg3->f_15 == 0u)
    {
        *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1951c, 0x199c8) + (arg3->f_14) * XI_BY(88, 96)) = (uint8_t)2u;
        if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96))) != 0u)
        {
            eax = g_104dfd98;
            edx = (uintptr_t)(((unsigned char *)g_104dfd98 + (arg3->f_14) * XI_BY(88, 92)));
            if (arg3->f_12 != 0xffffu)
            {
                ebp = (in_ebp & 0xffff0000u) | arg3->f_12;
                if (((int16_t)((uint32_t)ebp)) > 0)
                {
                    if (arg3->f_26 != 0u)
                    {
                        edi = (uintptr_t)(&l_54);
                        eax = 0u;
                        ecx = 0x15u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        t33 = ((struct o_100ecf80_v90 *)edx)->f_19520;
                        *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
                        (&l_54.a_c[0])[0] = t33;
                        l_68.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)ebp)));
                        l_6c.f_0 = (uintptr_t)(&g_10352ff0);
                        l_70.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
                        t34 = ((struct o_100ecf80_v90 *)edx)->f_1956c;
                        *(&l_54.f_4) = t34;
                        *out_ebx = (uintptr_t)(&arg3->f_26);
                        *out_eax = (uint32_t)((int16_t)((uint32_t)ebp));
                        *out_ecx = (uintptr_t)(((void *)&l_54.a_c[5]));
                        {
                            l_68.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)ebp)));
                            l_64.f_0 = l_64.f_0;
                            l_60.f_0 = l_60.f_0;
                            pnx_callee_eax = (*out_eax);
                            t35 = ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(((void *)&l_54.a_c[5])), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((void *)&l_54.a_c[5])), (uintptr_t)(&g_10352ff0)));
                        }
                        t36 = (uint32_t)(*out_ecx);
                        l_74.f_0 = 0x18u;
                        l_78.f_0 = (uintptr_t)(&arg3->f_26);
                        l_7c.f_0 = (uintptr_t)(((void *)&l_54.a_c[11]));
                        *out_ecx = t36;
                        *out_edx = (uintptr_t)(((void *)&l_54.a_c[11]));
                        fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[11])), (uintptr_t)(&arg3->f_26), 0x18u, t35, (*out_edx), out_edx);
                        t37 = (*out_ecx);
                        t38 = (*out_edx);
                        t39 = arg3->f_8;
                        l_54.f_0 = t39;
                        ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)((uint16_t)((((-(t39 != 0)) & 0xffffff00u) | ((-(t39 != 0)) & 0x8fu)) + 0x82u));
                        l_80.f_0 = (uintptr_t)(&l_54);
                        *out_ebx = (uintptr_t)(&arg3->f_26);
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-132) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                    }
                }
            }
        }
    }
    else
    {
        eax = arg3->f_15;
        edx = t12;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            if (arg3->f_12 != 0xffffu)
            {
                edx = ((uint32_t)edx & 0xffff0000u) | arg3->f_12;
                if (((int16_t)((uint32_t)edx)) > 0)
                {
                    if (arg3->f_26 != 0u)
                    {
                        edi = (uintptr_t)(&l_54);
                        eax = 0u;
                        ecx = 0x15u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        t20 = g_104dfd98;
                        t21 = arg3->f_14;
                        t22 = *(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + ((int32_t)(((uint32_t)eax & 0xffffff00u) | arg3->f_14)) * XI_BY(88, 96));
                        *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
                        (&l_54.a_c[0])[0] = t22;
                        l_68.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)edx)));
                        l_6c.f_0 = (uintptr_t)(&g_10352ff0);
                        l_70.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
                        t23 = *(uintptr_t *)((unsigned char *)t20 + XI_BY(0x1956c, 0x19a1c) + ((int32_t)(((uint32_t)eax & 0xffffff00u) | t21)) * XI_BY(88, 96));
                        *(&l_54.f_4) = t23;
                        *out_ebx = (uintptr_t)(&arg3->p_16);
                        *out_ecx = (uint32_t)((int16_t)((uint32_t)edx));
                        *out_edx = (uintptr_t)(((void *)&l_54.a_c[5]));
                        {
                            l_68.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)edx)));
                            l_64.f_0 = l_64.f_0;
                            l_60.f_0 = l_60.f_0;
                            pnx_callee_eax = (*out_eax);
                            ((uint32_t)fn_10312031(-116, 0x0u, (*out_ecx), (uintptr_t)(((void *)&l_54.a_c[5])), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(((void *)&l_54.a_c[5])), (uintptr_t)(&g_10352ff0)));
                        }
                        t24 = (*out_ecx);
                        t25 = (uint32_t)(*out_edx);
                        l_74.f_0 = 0x18u;
                        l_78.f_0 = (uintptr_t)(&arg3->f_26);
                        l_7c.f_0 = (uintptr_t)(((void *)&l_54.a_c[11]));
                        *out_edx = t25;
                        fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[11])), (uintptr_t)(&arg3->f_26), 0x18u, (uintptr_t)(((void *)&l_54.a_c[11])), (*out_edx), out_edx);
                        t26 = (*out_edx);
                        t27 = arg3->f_8;
                        l_54.f_0 = t27;
                        l_80.f_0 = (uintptr_t)(&l_54);
                        ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)((uint16_t)((((-(t27 != 0)) & 0xffffff00u) | ((-(t27 != 0)) & 0x8fu)) + 0x82u));
                        *out_ebx = (uintptr_t)(&arg3->p_16);
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-132) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                    }
                }
            }
            if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96))) != 0u)
            {
                edx = (uintptr_t)(((unsigned char *)g_104dfd98 + (arg3->f_14) * XI_BY(88, 92)));
                l_68.f_0 = 0x18u;
                edi = (uintptr_t)(&l_54);
                eax = 0u;
                ecx = 0x15u;
                while ((uint32_t)ecx)
                {
                    ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)0x12u;
                t28 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100ecf80_v90 *)edx)->f_19520;
                (&l_54.a_c[0])[0] = t28;
                *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
                l_6c.f_0 = (uintptr_t)(&arg3->p_16);
                l_70.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
                t29 = ((struct o_100ecf80_v90 *)edx)->f_1956c;
                *(&l_54.f_4) = t29;
                *out_ecx = t29;
                *out_edx = (uintptr_t)(((void *)&l_54.a_c[5]));
                fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), (uintptr_t)(&arg3->p_16), 0x18u, t28, (*out_edx), out_edx);
                t30 = (*out_ecx);
                t31 = (*out_edx);
                t32 = arg3->f_4;
                l_54.f_0 = t32;
                ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)((uint16_t)((((-(t32 != 0)) & 0xffffff00u) | ((-(t32 != 0)) & 0x8fu)) + 0x83u));
                l_74.f_0 = (uintptr_t)(&l_54);
                *out_ebx = (uintptr_t)(&arg3->p_16);
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-120) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            }
        }
        else
        {
            eax = ((uint32_t)eax) - 1u;
            if (((uint32_t)eax) == 1u)
            {
                if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96))) != 0u)
                {
                    edx = (uintptr_t)(((unsigned char *)g_104dfd98 + (arg3->f_14) * XI_BY(88, 92)));
                    t13 = arg3->f_4;
                    edi = (uintptr_t)(&l_54);
                    eax = 0u;
                    ecx = 0x15u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    if (t13 == 0)
                    {
                        ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)0x1fu;
                        t18 = ((struct o_100ecf80_v90 *)edx)->f_19520;
                        *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
                        (&l_54.a_c[0])[0] = t18;
                        t19 = ((struct o_100ecf80_v90 *)edx)->f_1956c;
                        *(&l_54.f_4) = t19;
                        l_68.f_0 = (uintptr_t)(&l_54);
                        l_54.f_0 = 0u;
                        *out_ebx = (uintptr_t)(&arg3->p_16);
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-108) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                    }
                    else
                    {
                        ebp = t13;
                        ((struct o_10008020_v122 *)&l_54.p_8)->f_0_2 = (uint16_t)0xfu;
                        t14 = ((struct o_100ecf80_v90 *)edx)->f_19520;
                        *((uint8_t *)&l_54.p_50) = (uint8_t)1u;
                        (&l_54.a_c[0])[0] = t14;
                        l_68.f_0 = 0x18u;
                        l_6c.f_0 = (uintptr_t)(&arg3->p_16);
                        l_70.f_0 = (uintptr_t)(((void *)&l_54.a_c[5]));
                        t15 = ((struct o_100ecf80_v90 *)edx)->f_1956c;
                        *(&l_54.f_4) = t15;
                        l_54.f_0 = ebp;
                        *out_edx = t15;
                        t16 = fn_10312090((struct o_10001520_v178 *)(((void *)&l_54.a_c[5])), (uintptr_t)(&arg3->p_16), 0x18u, (uintptr_t)(((void *)&l_54.a_c[5])), (*out_edx), out_edx);
                        t17 = (*out_edx);
                        l_74.f_0 = (uintptr_t)(&l_54);
                        *out_ebx = (uintptr_t)(&arg3->p_16);
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-120) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                    }
                }
            }
        }
        *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1951c, 0x199c8) + (arg3->f_14) * XI_BY(88, 96)) = (uint8_t)3u;
        edi = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x19520, 0x199cc) + (arg3->f_14) * XI_BY(88, 96)));
        eax = 0u;
        ecx = 0xbu;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    ((struct o_10014220_v6 *)g_104dfd98)->f_1988c = 2u;
    if ((*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1951c, 0x199c8) + (arg3->f_14) * XI_BY(88, 96))) != 3u)
    {
        eax = g_104dfd98;
        edx = arg3->f_14 * 5u;
    }
    else
    {
        eax = g_104dfd98;
        ecx = arg3->f_14 * 0xbu;
        edx = arg3->f_14 * 5u;
        ((struct o_10014220_v6 *)eax)->f_19890 = (uint8_t)((uint8_t)(((struct o_10014220_v6 *)eax)->f_19890 - 1u));
        if (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_19890) >= 0)
        {
            eax = g_104dfd98;
        }
        else
        {
            eax = g_104dfd98;
            ((struct o_10014220_v6 *)eax)->f_19890 = (uint8_t)0u;
            eax = g_104dfd98;
        }
        eax = (uint32_t)eax + 0x57d8u;
        ecx = 0x14u;
    L_100ed40b:;
        t40 = arg3->f_14;
        ((struct o_100ecf80_v314 *)eax)->a_38[(int32_t)t40] = (uint16_t)0u;
        if (((uint32_t)ecx) != 1u)
        {
            eax = (uintptr_t)((((struct o_100ecf80_v314 *)eax) + (1)));
            ecx = ((uint32_t)ecx) - 1u;
            goto L_100ed40b;
        }
        eax = (uintptr_t)((((struct o_100ecf80_v314 *)eax) + (1)));
        edx = t40;
    }
    *out_ebx = l_5c.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = l_60.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef fn_10312031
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvTrophySolution(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) RecvTrophySolution((struct o_100e98b0_v40 *)(uintptr_t)(a0), (struct o_100ecf80_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
