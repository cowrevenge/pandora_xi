/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f349f */
#define XI_TYPED
#include "D3DXDecodeDXT1_102f349f.h"
#include "Decode565_102f21af.h"

uintptr_t D3DXDecodeDXT1(struct o_10001520_v178 *arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_n22864 *)(uintptr_t)(xi_my + (-92)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_n22864 l_5c;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_10005a40_v6653 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    struct o_102f349f_8 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = in_ebp;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_esi;
    l_68.f_0 = in_edi;
    t1 = ((struct o_102f349f_8 *)arg_0x8)->f_0;
    t2 = ((struct o_102f349f_8 *)arg_0x8);
    (Decode565(t1, (struct o_10026ef0_0 *)(&l_5c), pnx_st, pnx_top, 0u, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    t4 = t2->f_2;
    (Decode565(t4, (struct o_10026ef0_0 *)(&l_4c), pnx_st, pnx_top, 0u, out_edx), 0u);
    if (((uint16_t)t1) > ((uint16_t)t4))
    {
        ebx = (uintptr_t)t2;
        d9 = xi_fr(pnx_fcw, ((double)l_4c.f_0) - ((double)l_5c.f_0_4));
        d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)g_1032a84c)) + ((double)l_5c.f_0_4)));
        l_3c.f_0 = (float)((float)d10);
        d11 = xi_fr(pnx_fcw, ((double)l_48.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].f_4)->f_0));
        d12 = (double)g_1032a84c;
        float arg_0x8_f;
        arg_0x8_f = (float)(d11);
        d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d12) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].f_4)->f_0)));
        l_38.f_0 = (float)((float)d13);
        d14 = (double)((float)xi_fr(pnx_fcw, ((double)l_44.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)));
        l_8.f_0 = (float)((float)d14);
        d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_44.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)) * d12) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)));
        l_34.f_0 = (float)((float)d15);
        d16 = (double)((float)xi_fr(pnx_fcw, ((double)l_40.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)));
        l_c.f_0 = (float)((float)d16);
        d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_40.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)) * d12) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)));
        l_30.f_0 = (float)((float)d17);
        d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)g_1032b6d4)) + ((double)l_5c.f_0_4)));
        l_2c.f_0 = (float)((float)d18);
        d19 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg_0x8_f) * ((double)g_1032b6d4)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].f_4)->f_0)));
        l_28.f_0 = (float)((float)d19);
        d20 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)g_1032b6d4)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)));
        l_24.f_0 = (float)((float)d20);
        d21 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)g_1032b6d4)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)));
        l_20.f_0 = (float)((float)d21);
    }
    else
    {
        ebx = (uintptr_t)t2;
        d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4c.f_0) - ((double)l_5c.f_0_4)) * ((double)g_10329a08)) + ((double)l_5c.f_0_4)));
        l_3c.f_0 = (float)((float)d5);
        d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_48.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].f_4)->f_0)) * ((double)g_10329a08)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].f_4)->f_0)));
        l_38.f_0 = (float)((float)d6);
        d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_44.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)) * ((double)g_10329a08)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_8)->f_0)));
        l_34.f_0 = (float)((float)d7);
        d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_40.f_0) - ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)) * ((double)g_10329a08)) + ((double)((struct o_10005a40_v6653 *)&l_5c.a_0_16[0].p_c)->f_0)));
        l_30.f_0 = (float)((float)d8);
        l_1c.f_0 = (float)((float)((double)((float)0.0)));
        l_18.f_0 = (float)((float)((double)((float)0.0)));
        l_14.f_0 = (float)((float)((double)((float)0.0)));
        l_10.f_0 = (float)((float)((double)((float)0.0)));
        esi = (uintptr_t)(&l_1c);
        edi = (uintptr_t)(&l_2c);
        *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&((struct o_10005a40_v6653 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    }
    l_6c.f_0 = 0x10u;
    eax = (uintptr_t)arg1;
    ecx = 0x10u;
    ebx = ((struct o_10005a40_v6916 *)ebx)->f_4;
L_102f35bb:;
    esi = (uintptr_t)(&l_5c.a_0_16[(int32_t)(((uint32_t)ebx) & 3u)]);
    edi = eax;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10111f10_t3 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10111f10_t3 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10111f10_t3 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_10111f10_t3 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        ebx = ((uint32_t)ebx) >> 2u;
        goto L_102f35bb;
    }
    return 0u;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXDecodeDXT1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DXDecodeDXT1((struct o_10001520_v178 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))))
