/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "music_resolve_bgw_path_10018850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiMovie_CXiMovie_DestroyGlobal_1021d460.h"
#include "CXiMovie_CXiMovie_GetDoubleField8_1021d4a0.h"
#include "CXiMovie_CXiMovie_GetField4_1021d490.h"
#include "CXiMovie_CXiMovie_UpdateIfPresent_1021d440.h"
#include "CXiMovie_fn_1021d3d0_1021d3d0.h"
#include "Input_IsCursorActive_10008830.h"
#include "OpeningSubtitle_Reset_10018b30.h"
#include "OpeningSubtitle_UpdateRangeEntries_10018b50.h"
#include "SqsMusicVolumeFadeOut_102467c0.h"
#include "bgm_read_bgw_header_10246410.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
/* not converted yet: free_snprintf_10313507 */
#ifdef XI_JUDGE32
#include "free_snprintf_10313507_10313507.h"
#ifdef XI_STACK
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a12)))
#else
#define free_snprintf_10313507(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, ...) ((uintptr_t)(uint32_t)(free_snprintf_10313507)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t free_snprintf_10313507(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define free_snprintf_10313507(sp, ...) (free_snprintf_10313507)(__VA_ARGS__)
#endif
void music_resolve_bgw_path(struct o_10018850_0 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uintptr_t in_sf, uintptr_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_n21826 *)(uintptr_t)(xi_my + (-260)))
#else
    _Alignas(16) unsigned char xi_block[912];
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_10c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_108 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_104 (*(struct o_n21826 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d11;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    struct o_10018850_v111 *t12;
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
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    struct o_10018850_v64 *t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    l_108.f_0 = in_esi;
    l_10c.f_0 = in_edi;
    if ((uint32_t)self->f_108 > 3u)
    {
        goto L_10018a34;
    }
    eax = self->f_108;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10018874;
        case 1:
            goto L_10018961;
        case 2:
            goto L_10018a01;
        case 3:
            goto L_10018a10;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10018874:;
    if (g_10350e54[(int32_t)g_10456d20] == 0u)
    {
        goto L_10018a2a;
    }
    eax = g_10350e54[(int32_t)g_10456d20];
    l_110.f_0 = eax;
    l_114.f_0 = (uintptr_t)(&self->p_4);
    l_118.f_0 = (uintptr_t)(&g_10350670);
    l_11c.f_0 = 0x104u;
    l_120.f_0 = (uintptr_t)(&l_104);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_104);
    {
        l_110.f_0 = eax;
        l_10c.f_0 = in_edi;
        t27 = ((uint32_t)free_snprintf_10313507(-292, (uintptr_t)(&l_104), 0x104u, (uintptr_t)(&g_10350670), (uintptr_t)(&self->p_4), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, out_ecx, 0x104u, (uintptr_t)(&g_10350670), (uintptr_t)(&self->p_4)));
    }
    t28 = (uint32_t)(*out_ecx);
    l_124.f_0 = (uintptr_t)(&l_104);
    *out_edi = (uintptr_t)(&self->p_4);
    *out_ecx = t28;
    *out_edx = (uintptr_t)(&l_104);
    {
        l_120.f_0 = (uintptr_t)(&l_104);
        l_11c.f_0 = 0x104u;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t29 = ((XI_AT(-296) CXiMovie_fn_1021d3d0((struct o_1021d3d0_0 *)(&l_104), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (((uint8_t)t29) != 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_100188c5;
    }
    self->f_108 = 2u;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    return;
L_100188c5:;
    if (g_1046393c == 0)
    {
        eax = (uintptr_t)g_1046393c;
    }
    else
    {
        l_110.f_0 = (uintptr_t)(&g_10350fc8);
        l_114.f_0 = (uintptr_t)(&self->p_4);
        l_118.f_0 = (uintptr_t)(&g_10350670);
        l_11c.f_0 = 0x104u;
        l_120.f_0 = (uintptr_t)(&l_104);
        *out_eax = (uintptr_t)(&l_104);
        *out_edx = edx;
        {
            l_110.f_0 = (uintptr_t)(&g_10350fc8);
            l_10c.f_0 = l_10c.f_0;
            t32 = ((uint32_t)free_snprintf_10313507(-292, (uintptr_t)(&l_104), 0x104u, (uintptr_t)(&g_10350670), (uintptr_t)(&self->p_4), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_sf, in_zf, out_ecx, 0x104u, (uintptr_t)(&g_10350670), (uintptr_t)(&self->p_4)));
        }
        t33 = (*out_edx);
        l_124.f_0 = (uintptr_t)(&g_1034f2d0);
        l_128.f_0 = (uintptr_t)(&l_104);
        *out_ecx = (uintptr_t)(&l_104);
        *out_edx = t33;
        {
            l_120.f_0 = (uintptr_t)(&l_104);
            l_11c.f_0 = 0x104u;
            l_118.f_0 = (uintptr_t)(&g_10350670);
            pnx_callee_eax = (*out_eax);
            t34 = (uint32_t)((XI_AT(-300) fn_1031201e((uintptr_t)(&l_104), (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t35 = (*out_ecx);
        t36 = (uint32_t)(*out_edx);
        if (t34 == 0u)
        {
            eax = t34;
        }
        else
        {
            eax = t34;
            ecx = t35;
            edx = t36;
            l_110.f_0 = eax;
            *out_edi = (uintptr_t)(&self->p_4);
            *out_eax = eax;
            {
                l_10c.f_0 = l_10c.f_0;
                l_108.f_0 = l_108.f_0;
                t37 = (uint32_t)(XI_AT(-276) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
            }
            eax = t37;
        }
        l_110.f_0 = 0u;
        l_114.f_0 = 0x7fu;
        l_118.f_0 = (uintptr_t)(&l_104);
        *out_esi = (uintptr_t)self;
        *out_eax = (uint32_t)eax;
        t38 = g_1046393c;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t39 = (XI_AT(-284) bgm_read_bgw_header(0u, (void *)t38, (struct o_10035fb0_v13 *)(&l_104), 0x7fu, 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (uintptr_t)(&l_104), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, (struct o_100031f0_4 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
    *out_eax = eax;
    t42 = CXiMovie_CXiMovie_UpdateIfPresent();
    t43 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        goto L_1001894e;
    }
    eax = t42;
    edx = t43;
    self->f_108 = 4u;
    if (g_1046393c == 0)
    {
        goto L_10018a34;
    }
    ecx = (uintptr_t)g_1046393c;
    l_110.f_0 = 0u;
    l_114.f_0 = 0xffffffffu;
    {
        pnx_callee_eax = (*out_eax);
        (SqsMusicVolumeFadeOut(0xffffffffu, 0u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    return;
L_1001894e:;
    self->f_108 = 1u;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    return;
L_10018961:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    CXiMovie_CXiMovie_GetDoubleField8(pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    if (self->f_120 == 0)
    {
        eax = (uintptr_t)self->f_120;
        ecx = t9;
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * ((double)g_10329fd8));
    }
    else
    {
        eax = (uintptr_t)self->f_120;
        edx = t10;
        x0 = xi_fr(pnx_fcw, d11 * ((double)g_10329fd8));
        ((struct o_10018850_v111 *)eax)->f_10 = (float)((float)x0);
        *out_eax = (uintptr_t)((struct o_10018850_v111 *)eax);
        *out_edx = (uint32_t)edx;
        t12 = self->f_120;
        t13 = (XI_AT(-272) OpeningSubtitle_UpdateRangeEntries((struct o_10018b50_0 *)t12, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (CXiMovie_CXiMovie_GetField4(&pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (t16 != 2u)
    {
        eax = t16;
        edx = t18;
        goto L_100189bf;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    g_10456d20 = (uint32_t)(g_10456d20 + 1u);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t20 = (*out_edx);
    if (self->f_120 != 0)
    {
        eax = t19;
        ecx = (uintptr_t)self->f_120;
        edx = t20;
        OpeningSubtitle_Reset((struct o_10018b30_0 *)((struct o_10018850_v111 *)ecx));
    }
    self->f_108 = 2u;
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    return;
L_100189bf:;
    l_110.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t21 = g_10455c20;
    t22 = (uint32_t)Input_IsCursorActive((struct o_10008830_0 *)t21, (*out_edx), 0u, &pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        goto L_10018a34;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (CXiMovie_CXiMovie_DestroyGlobal(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t26 = (*out_edx);
    self->f_108 = 3u;
    self->f_110 = 0xf0u;
    if (g_1046393c == 0)
    {
        goto L_10018a34;
    }
    eax = t25;
    ecx = (uintptr_t)g_1046393c;
    edx = t26;
    l_110.f_0 = 0x3cu;
    l_114.f_0 = 0xffffffffu;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (SqsMusicVolumeFadeOut(0xffffffffu, 0x3cu, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    *out_esi = l_108.f_0;
    *out_edi = l_10c.f_0;
    return;
L_10018a01:;
    self->f_108 = 3u;
    return;
L_10018a10:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = self->f_110 - t6;
    t8 = self->f_110;
    self->f_110 = t7;
    if (((int32_t)(t8 - t6)) >= 0)
    {
        goto L_10018a34;
    }
L_10018a2a:;
    self->f_108 = 4u;
L_10018a34:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef free_ftol_10311c6c
#undef free_snprintf_10313507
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define music_resolve_bgw_path(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) music_resolve_bgw_path((struct o_10018850_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
