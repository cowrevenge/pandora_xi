/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c3f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_OnDrawPrimitive_1024c3f0.h"
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "gcMyroomDancerGet_100f0fa0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "get_job_level_100f0fb0.h"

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
uintptr_t JkJobChangeRoot_OnDrawPrimitive(struct o_1024c3f0_0 *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_100013c0_t3 l_110;
    struct o_100013c0_t3 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    struct o_n22570 **ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1024c3f0_v139 *t14;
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
    void *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_n22570 **t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_108.f_0 = in_ebx;
    l_10c.f_0 = in_ebp;
    l_110.f_0 = in_esi;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)))) < 1)
    {
        edx = in_edx;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        if (((int32_t)eax) >= 24)
        {
            edx = in_edx;
        }
        else
        {
            t1 = self->a_0[0].f_2c_4;
            l_104.f_0 = t1;
            if ((xi_fsw((double)((int32_t)t1), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
            {
                edx = t1;
            }
            else
            {
                eax = xi_fsw((double)((int32_t)t1), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                edx = t1;
                t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60));
                l_104.f_0 = t2;
                if ((xi_fsw((double)((int32_t)t2), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) == 0u)
                {
                    ecx = t2;
                    l_114.f_0 = 0u;
                    l_118.f_0 = 0u;
                    l_11c.f_0 = 0x80808080u;
                    l_120.f_0 = ecx;
                    l_124.f_0 = edx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = reg_eax;
                        (XI_AT(-296) YmMenuShape_Draw(0u, *(uintptr_t *)((unsigned char *)self + XI_BY(0x34, 0x68) + ((int32_t)((uint32_t)self->a_0[0].f_28_4)) * XI_BY(4, 8)), 0u, edx, ecx, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t3 = (*out_edx);
                    edx = t3;
                }
            }
        }
    }
    if (self->a_0[0].f_1c_4 == 0)
    {
        eax = self->a_0[0].f_1c_4;
        edi = in_edi;
    }
    else
    {
        l_114.f_0 = (uintptr_t)(&g_1036c19c);
        *out_edx = edx;
        t4 = ((struct o_n22570 **)(XI_AT(-280) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), reg_eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        t5 = (*out_edx);
        if (t4 == 0)
        {
            eax = (uintptr_t)t4;
            edx = t5;
            edi = in_edi;
        }
        else
        {
            eax = (uintptr_t)t4;
            edx = t5;
            ebx = t4;
            l_114.f_0 = 0u;
            l_118.f_0 = 0u;
            l_11c.f_0 = 0x80808080u;
            l_120.f_0 = 0x14u;
            l_124.f_0 = 0x14u;
            *out_edx = edx;
            t6 = (*ebx)->f_224;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-296) YmMenuShape_Draw(0u, t6, 0u, 0x14u, 0x14u, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t7 = ((void *)(*out_ecx));
            t8 = (*out_edx);
            *out_ecx = (uintptr_t)t7;
            *out_edx = t8;
            {
                pnx_callee_eax = reg_eax;
                t9 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax);
            }
            t10 = ((void *)(*out_ecx));
            t11 = (*out_edx);
            if (t9 == 0)
            {
                ecx = (uintptr_t)t10;
                edx = t11;
            }
            else
            {
                eax = t9;
                ecx = (uintptr_t)t10;
                edx = t11;
                l_114.f_0 = 0x14u;
                l_118.f_0 = 0x3cu;
                l_11c.f_0 = eax;
                l_120.f_0 = (uintptr_t)ebx;
                *out_edx = edx;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-292) CIwPatchSub4_do_Draw(0u, ((void *)ecx), 0x14u, (struct o_1023aef0_v252 **)ebx, eax, 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0x3cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                }
                t12 = (*out_ecx);
                t13 = (*out_edx);
                ecx = t12;
                edx = t13;
            }
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                t14 = (gcMyroomDancerGet(&pnx_callee_eax), ((struct o_1024c3f0_v139 *)pnx_callee_eax));
            }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (t14 == 0)
            {
                eax = (uintptr_t)t14;
                edx = t16;
                edi = in_edi;
            }
            else
            {
                ecx = t15;
                ebp = (uintptr_t)t14;
                l_114.f_0 = in_edi;
                t17 = ((struct o_1024c3f0_v139 *)ebp)->f_4;
                l_118.f_0 = t17;
                t18 = ((struct o_1024c3f0_v139 *)ebp)->f_7;
                *out_ecx = ecx;
                *out_edx = t18;
                get_job_level(t17, reg_eax);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                l_11c.f_0 = t18;
                *out_ecx = t19;
                *out_edx = t20;
                get_job_level(t18, reg_eax);
                t21 = (*out_ecx);
                t22 = (*out_edx);
                ecx = t21;
                edx = t22;
                esi = 0x2cu;
                edi = 2u;
            L_1024c4dd:;
                l_118.f_0 = (uintptr_t)(&g_1037f448);
                l_11c.f_0 = (uintptr_t)(&l_100);
                *out_edx = edx;
                {
                    l_114.f_0 = l_114.f_0;
                    l_110.f_0 = l_110.f_0;
                    l_10c.f_0 = l_10c.f_0;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-288, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1037f448), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1037f448)));
                }
                t23 = (*out_edx);
                l_120.f_0 = esi;
                l_124.f_0 = 0x5cu;
                l_128.f_0 = (uintptr_t)(&l_100);
                l_12c.f_0 = (uintptr_t)ebx;
                *out_edx = t23;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-304) CIwPatchSub4_do_Draw(0u, (void *)(&l_100), esi, (struct o_1023aef0_v252 **)ebx, (uintptr_t)(&l_100), 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0x5cu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                }
                t24 = (*out_ecx);
                t25 = (*out_edx);
                if (((uint32_t)edi) != 1u)
                {
                    ecx = t24;
                    edx = t25;
                    esi = (uint32_t)esi + 0x10u;
                    edi = ((uint32_t)edi) - 1u;
                    goto L_1024c4dd;
                }
                esi = (uint32_t)esi + 0x10u;
                esi = ((uint32_t)esi) + 8u;
                edi = (uintptr_t)(&((struct o_1024c3f0_v139 *)ebp)->p_1c);
                ebp = 7u;
            L_1024c50e:;
                t26 = ((struct o_1024c3f0_v218 *)edi)->f_0 + ((uint32_t)((int16_t)((struct o_1024c3f0_v218 *)edi)[7].f_0));
                l_118.f_0 = t26;
                l_11c.f_0 = (uintptr_t)(&g_10352ff0);
                l_120.f_0 = (uintptr_t)(&l_100);
                *out_ecx = (uintptr_t)(&l_100);
                {
                    l_118.f_0 = t26;
                    l_114.f_0 = l_114.f_0;
                    l_110.f_0 = l_110.f_0;
                    pnx_callee_eax = reg_eax;
                    ((uint32_t)fn_10312031(-292, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10352ff0)));
                }
                t27 = ((void *)(*out_ecx));
                l_124.f_0 = esi;
                l_128.f_0 = 0x36u;
                l_12c.f_0 = (uintptr_t)(&l_100);
                l_130.f_0 = (uintptr_t)ebx;
                *out_edx = (uintptr_t)(&l_100);
                {
                    pnx_callee_eax = reg_eax;
                    t28 = (XI_AT(-308) CIwPatchSub4_do_Draw(0u, t27, esi, (struct o_1023aef0_v252 **)ebx, (uintptr_t)(&l_100), 0u, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0x36u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                }
                t29 = (*out_edx);
                if (((uint32_t)ebp) != 1u)
                {
                    ebp = ((uint32_t)ebp) - 1u;
                    esi = (uint32_t)esi + 0x10u;
                    edi = (uintptr_t)((((struct o_1024c3f0_v218 *)edi) + (1)));
                    goto L_1024c50e;
                }
                eax = t28;
                edx = t29;
                edi = l_114.f_0;
            }
        }
    }
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) JkJobChangeRoot_OnDrawPrimitive((struct o_1024c3f0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
