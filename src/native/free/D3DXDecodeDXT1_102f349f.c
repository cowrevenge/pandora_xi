/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f349f */
#define XI_TYPED
#include "D3DXDecodeDXT1_102f349f.h"
#include "Decode565_102f21af.h"

uintptr_t D3DXDecodeDXT1(struct o_10001e70_v183 *arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(uint32_t *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_n18747 *)(uintptr_t)(xi_my + (-92)))
#define l_4c (*(float *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(float *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(float *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(float *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_6c;
    uint32_t l_68;
    uintptr_t l_64;
    uintptr_t l_60;
    struct o_n18747 l_5c;
    float l_4c;
    float l_48;
    float l_44;
    float l_40;
    float l_3c;
    float l_38;
    float l_34;
    float l_30;
    float l_2c;
    float l_28;
    float l_24;
    float l_20;
    float l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    uint32_t l_4;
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
    l_4 = in_ebp;
    l_60 = in_ebx;
    l_64 = in_esi;
    l_68 = in_edi;
    t1 = ((struct o_102f349f_8 *)arg_0x8)->f_0;
    t2 = ((struct o_102f349f_8 *)arg_0x8);
    (Decode565(t1, (struct o_10026ef0_0 *)(&l_5c), pnx_st, pnx_top, 0u, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    t4 = t2->f_2;
    (Decode565(t4, (struct o_10026ef0_0 *)(&l_4c), pnx_st, pnx_top, 0u, out_edx), 0u);
    if (((uint16_t)t1) > ((uint16_t)t4))
    {
        ebx = (uintptr_t)t2;
        d9 = xi_fr(pnx_fcw, ((double)l_4c) - ((double)l_5c.f_0_4));
        d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)g_1032a84c)) + ((double)l_5c.f_0_4)));
        l_3c = (float)((float)d10);
        d11 = xi_fr(pnx_fcw, ((double)l_48) - ((double)(*((float *)&l_5c.a_0_16[0].p_4))));
        d12 = (double)g_1032a84c;
        *(float *)&arg_0x8 = (float)((float)d11);
        d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d12) + ((double)(*((float *)&l_5c.a_0_16[0].p_4)))));
        l_38 = (float)((float)d13);
        d14 = (double)((float)xi_fr(pnx_fcw, ((double)l_44) - ((double)(*((float *)&l_5c.a_0_16[0].p_8)))));
        l_8 = (float)((float)d14);
        d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_44) - ((double)(*((float *)&l_5c.a_0_16[0].p_8)))) * d12) + ((double)(*((float *)&l_5c.a_0_16[0].p_8)))));
        l_34 = (float)((float)d15);
        d16 = (double)((float)xi_fr(pnx_fcw, ((double)l_40) - ((double)(*((float *)&l_5c.a_0_16[0].p_c)))));
        l_c = (float)((float)d16);
        d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_40) - ((double)(*((float *)&l_5c.a_0_16[0].p_c)))) * d12) + ((double)(*((float *)&l_5c.a_0_16[0].p_c)))));
        l_30 = (float)((float)d17);
        d18 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * ((double)g_1032b6d4)) + ((double)l_5c.f_0_4)));
        l_2c = (float)((float)d18);
        d19 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)&arg_0x8))) * ((double)g_1032b6d4)) + ((double)(*((float *)&l_5c.a_0_16[0].p_4)))));
        l_28 = (float)((float)d19);
        d20 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)g_1032b6d4)) + ((double)(*((float *)&l_5c.a_0_16[0].p_8)))));
        l_24 = (float)((float)d20);
        d21 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * ((double)g_1032b6d4)) + ((double)(*((float *)&l_5c.a_0_16[0].p_c)))));
        l_20 = (float)((float)d21);
    }
    else
    {
        ebx = (uintptr_t)t2;
        d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_4c) - ((double)l_5c.f_0_4)) * ((double)g_10329a08)) + ((double)l_5c.f_0_4)));
        l_3c = (float)((float)d5);
        d6 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_48) - ((double)(*((float *)&l_5c.a_0_16[0].p_4)))) * ((double)g_10329a08)) + ((double)(*((float *)&l_5c.a_0_16[0].p_4)))));
        l_38 = (float)((float)d6);
        d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_44) - ((double)(*((float *)&l_5c.a_0_16[0].p_8)))) * ((double)g_10329a08)) + ((double)(*((float *)&l_5c.a_0_16[0].p_8)))));
        l_34 = (float)((float)d7);
        d8 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_40) - ((double)(*((float *)&l_5c.a_0_16[0].p_c)))) * ((double)g_10329a08)) + ((double)(*((float *)&l_5c.a_0_16[0].p_c)))));
        l_30 = (float)((float)d8);
        l_1c = (float)((float)((double)((float)0.0)));
        l_18 = (float)((float)((double)((float)0.0)));
        l_14 = (float)((float)((double)((float)0.0)));
        l_10 = (float)((float)((double)((float)0.0)));
        esi = (uintptr_t)(&l_1c);
        edi = (uintptr_t)(&l_2c);
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&(*((float *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&(*((float *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&(*((float *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&(*((float *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    }
    l_6c = 0x10u;
    eax = (uintptr_t)arg1;
    ecx = 0x10u;
    ebx = ((struct o_10028cd0_v172 *)ebx)->f_4;
L_102f35bb:;
    esi = (uintptr_t)(&l_5c.a_0_16[(int32_t)(((uint32_t)ebx) & 3u)]);
    edi = eax;
    *((uint32_t *)edi) = ((struct o_100764c0_v11 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = ((struct o_100764c0_v11 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = ((struct o_100764c0_v11 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = ((struct o_100764c0_v11 *)esi)->f_0;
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
#define D3DXDecodeDXT1(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DXDecodeDXT1((struct o_10001e70_v183 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))))
