/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100024f0 */
#define XI_TYPED
#include "debug_print_icon_positions_100024f0.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiControlActor_fn_100026c0_100026c0.h"
#include "fn_10312090_10312090.h"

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
uintptr_t debug_print_icon_positions(uintptr_t self, struct o_100024f0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_n23003 *)(uintptr_t)(xi_my + (-284)))
#define l_114 (*(struct o_n23004 *)(uintptr_t)(xi_my + (-276)))
#define l_10c (*(struct o_n23005 *)(uintptr_t)(xi_my + (-268)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_n23003 l_11c;
    struct o_n23004 l_114;
    struct o_n23005 l_10c;
    struct o_10005a40_v6732 l_104;
    struct o_100013c0_t3 l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t cf;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t21;
    struct o_100024f0_v65 *t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    struct o_100024f0_v65 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_104.f_0 = in_edi;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiControlActor_fn_100026c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        if (arg1 != 0)
        {
            *(&l_10c.f_4) = in_ebp;
            if (g_103d3c9c.a_0[0] != 0u)
            {
                l_10c.f_0 = in_ebx;
                *(&l_114.f_4) = in_esi;
                if (arg1->f_210 != 0u)
                {
                    ebp = ((uint32_t)in_ebp & 0xffff0000u) | arg1->f_210;
                    esi = (uintptr_t)(&arg1->p_214);
                }
                else
                {
                    ebp = ((uint32_t)in_ebp & 0xffff0000u) | arg1->f_210;
                    esi = (uintptr_t)(&arg1->p_7c);
                }
                eax = (uintptr_t)(&g_103d3c9c);
                ebx = in_ebx;
            L_10002539:;
                if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
                    cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
                    goto L_10002561;
                }
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
                ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
                if (((uint8_t)ecx) == 0u)
                {
                    goto L_1000255d;
                }
                if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
                {
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
                    cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
                    goto L_10002561;
                }
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
                ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
                if (((uint8_t)ecx) != 0u)
                {
                    eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
                    esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
                    goto L_10002539;
                }
            L_1000255d:;
                eax = 0u;
            L_10002566:;
                if (((uint32_t)eax) != 0u)
                {
                    if (((uint16_t)ebp) != 0u)
                    {
                        eax = (uintptr_t)(&arg1->p_214);
                    }
                    else
                    {
                        eax = (uintptr_t)(&arg1->p_7c);
                    }
                    l_10c.f_0 = eax;
                    *out_edx = edx;
                    t4 = g_10578158;
                    (XI_AT(-272) CTkMsgWinData_AddSystemString((uintptr_t)t4, eax, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    ecx = t5;
                    edx = t6;
                }
            }
            if (arg1->f_210 != 0u)
            {
                eax = (uintptr_t)(&arg1->p_214);
            }
            else
            {
                eax = (uintptr_t)(&arg1->p_7c);
            }
            *(&l_10c.f_4) = 0x18u;
            l_10c.f_0 = eax;
            *(&l_114.f_4) = (uintptr_t)(&g_103d3c9c);
            *out_ecx = ecx;
            *out_edx = edx;
            fn_10312090((struct o_10001520_v178 *)(&g_103d3c9c), eax, 0x18u, eax, (*out_edx), out_edx);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (g_103d3cb5 == ((arg1->f_128 >> 0xbu) & 7u))
            {
                eax = arg1->f_128 >> 0xbu;
                edx = ((uint32_t)t8 & 0xffffff00u) | g_103d3cb5;
            }
            else
            {
                eax = arg1->f_128 >> 0xbu;
                ecx = ((uint32_t)t7 & 0xffffff00u) | ((arg1->f_128 >> 0xbu) & 7u);
                *(&l_10c.f_4) = (uint32_t)(((uint32_t)eax) & 7u);
                l_10c.f_0 = (uintptr_t)(&g_1034f2e4);
                *(&l_114.f_4) = (uintptr_t)(&l_100);
                *out_edx = (uintptr_t)(&l_100);
                {
                    *(&l_10c.f_4) = (uint32_t)(((uint32_t)eax) & 7u);
                    l_104.f_0 = l_104.f_0;
                    l_100.f_0 = l_100.f_0;
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    ((uint32_t)fn_10312031(-276, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034f2e4), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034f2e4)));
                }
                t9 = (*out_edx);
                *(&l_10c.f_4) = (uintptr_t)(&l_100);
                *out_eax = (uintptr_t)(&l_100);
                *out_edx = t9;
                t10 = (XI_AT(-268) CTkMsgWinData_AddSystemString((uintptr_t)g_10578158, (uintptr_t)(&l_100), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
            d12 = (double)((struct o_103d3c90 *)&g_103d3c84.a_0_4[3])->f_0;
            d13 = (double)g_103295d8;
            t14 = arg1->f_128;
            g_103d3cb5 = (uint8_t)((t14 >> 0xbu) & 7u);
            if (d12 != d13)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx));
                ecx = ((t14 >> 0xbu) & 0xffffff00u) | ((t14 >> 0xbu) & 7u);
                goto L_10002633;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, in_fswx));
            ecx = ((t14 >> 0xbu) & 0xffffff00u) | ((t14 >> 0xbu) & 7u);
            if (((double)g_103d3c94.f_0) != ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c94.f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                goto L_10002633;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c94.f_0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            if (((double)g_103d3c98.f_0_4) == ((double)g_103295d8))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c98.f_0_4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                goto L_1000269c;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c98.f_0_4, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        L_10002633:;
            d15 = (double)arg1->f_4;
            if (((double)((struct o_103d3c90 *)&g_103d3c84.a_0_4[3])->f_0) != d15)
            {
                goto L_10002663;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_103d3c90 *)&g_103d3c84.a_0_4[3])->f_0, d15, (*pnx_top), 0u, in_fswx));
            d16 = (double)arg1->f_8;
            if (((double)g_103d3c94.f_0) != d16)
            {
                goto L_10002663;
            }
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c94.f_0, d16, (*pnx_top), 0u, in_fswx));
            d17 = (double)arg1->f_c;
            if (((double)g_103d3c98.f_0_4) == d17)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_103d3c98.f_0_4, d17, (*pnx_top), 0u, in_fswx));
                goto L_1000269c;
            }
        L_10002663:;
            d18 = (double)arg1->f_c;
            *(double *)((unsigned char *)&l_10c) = (double)d18;
            d19 = (double)arg1->f_8;
            *(double *)((unsigned char *)&l_114) = (double)d19;
            d20 = (double)arg1->f_4;
            l_11c.f_0_8 = (double)d20;
            l_120.f_0 = (uintptr_t)(&g_1034f2d4);
            l_124.f_0 = (uintptr_t)(&l_100);
            *out_edx = (uintptr_t)(&l_100);
            {
                l_11c.f_0_4 = (uint32_t)cow_dlo(d20);
                ((struct o_100013c0_t3 *)((unsigned char *)&l_11c.f_0_8 + 4))->f_0 = (uint32_t)cow_dhi(d20);
                l_114.f_0 = (uint32_t)cow_dlo(d19);
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-296, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034f2d4), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034f2d4)));
            }
            t21 = (*out_edx);
            *(&l_10c.f_4) = (uintptr_t)(&l_100);
            *out_eax = (uintptr_t)(&l_100);
            *out_edx = t21;
            t22 = g_10578158;
            t23 = (XI_AT(-268) CTkMsgWinData_AddSystemString((uintptr_t)t22, (uintptr_t)(&l_100), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax));
            t24 = (uint32_t)(*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
        L_1000269c:;
            *(&l_10c.f_4) = (uintptr_t)(&arg1->f_4);
            l_10c.f_0 = (uintptr_t)(((struct o_103d3c90 *)&g_103d3c84.a_0_4[3]));
            *out_eax = (uint32_t)eax;
            t26 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(((struct o_103d3c90 *)&g_103d3c84.a_0_4[3])), (struct o_10026eb0_1 *)(&arg1->f_4), &pnx_callee_eax, out_edx);
            eax = t26;
        }
    }
    return eax;
L_10002561:;
    eax = ((-cf) + 1u) - cf;
    goto L_10002566;
    return 0u;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_10c
#undef l_114
#undef l_11c
#undef l_120
#undef l_124

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_print_icon_positions(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) debug_print_icon_positions((uintptr_t)(uintptr_t)(a0), (struct o_100024f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
