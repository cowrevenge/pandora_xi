/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273270 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatarScene_do_GetCenter_10273270.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "sqxfXformTD_Update_1026e210.h"

uint32_t StAvatarScene_do_GetCenter(uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22656 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_n22656 l_c;
#endif
    double d10;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    struct o_102710d0_v20 *ebx;
    uintptr_t edi;
    double loc_10_f;
    struct o_10273270_6 *t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t2;
    double x0;
    if (arg_0x4 != 0xffffffffu)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = g_1099b0f4;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)(&l_c);
    t1 = ((struct o_10273270_6 *)arg_0x8);
    l_24.f_0 = (uintptr_t)t1;
    *out_eax = eax;
    SqBounds_GetCenter((uintptr_t)t1, (struct o_10083b40_v353 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
    t2 = 0u;
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)g_1099b0dc)) * ((double)g_10329a08));
    arg_0x4 = xi_as_u32((float)((float)d3));
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)g_1099b0e0)) * ((double)g_10329a08));
    arg_0x8 = xi_as_u32((float)((float)d4));
    d5 = (double)((float)fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_10) - ((double)t1->f_4)) * ((double)g_10329a08))));
    l_10.f_0 = (float)((float)d5);
    d6 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_c) - ((double)t1->f_0)) * ((double)g_10329a08)));
    if ((xi_fsw(d6, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ebx = (struct o_102710d0_v20 *)((r_1099b1d0 + ((int32_t)((uint32_t)eax)) * XI_BY(52, 84)));
        edi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)eax)) * XI_BY(124, 220)));
        loc_10_f = d5;
        x0 = d6;
        d9 = xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ebx->f_14) * ((double)g_10329a08)) * g_10340b08)));
        d10 = xi_fr(pnx_fcw, loc_10_f / ((double)xi_as_f32((uint32_t)arg_0x8)));
        arg_0x4 = xi_as_u32((float)((float)d9));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 / d9) * ((double)xi_as_f32((uint32_t)arg_0x8)));
    }
    else
    {
        ebx = (struct o_102710d0_v20 *)((r_1099b1d0 + ((int32_t)((uint32_t)eax)) * XI_BY(52, 84)));
        edi = (uintptr_t)((r_1099b1d0 + XI_BY(0x16c, 0x2c4) + ((int32_t)((uint32_t)eax)) * XI_BY(124, 220)));
        x0 = d6;
        d7 = xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)ebx->f_14) / ((double)xi_as_f32((uint32_t)arg_0x8))) * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)g_10329a08)) * g_10340b08)));
        d8 = xi_fr(pnx_fcw, x0 / ((double)xi_as_f32((uint32_t)arg_0x4)));
        arg_0x8 = xi_as_u32((float)((float)d7));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 / d7) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    }
    l_20.f_0 = (uintptr_t)((struct o_10273270_v26 *)edi);
    t11 = l_c.f_0;
    t12 = ((struct o_100013c0_t3 *)&l_c.p_4)->f_0;
    t13 = *(&l_c.f_8);
    ((struct o_10273270_v26 *)edi)->f_78 = (float)((float)x0);
    ((struct o_10273270_v26 *)edi)->f_5c = t11;
    ((struct o_10273270_v26 *)edi)->f_60 = t12;
    ((struct o_10273270_v26 *)edi)->f_64 = t13;
    *out_eax = t11;
    *out_edx = t13;
    t14 = (XI_AT(-36) sqxfXformTD_Update((uintptr_t)((struct o_10273270_v26 *)edi), (*out_esi), pnx_st, pnx_top, pnx_fcw));
    t15 = (*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_edx = t15;
    return t14;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatarScene_do_GetCenter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a4) StAvatarScene_do_GetCenter((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
