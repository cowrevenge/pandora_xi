/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cbab0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_mdct_scalar_102cbab0.h"

uintptr_t atrac3_enc_mdct_scalar(uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    struct o_100013c0_t3 l_1030;
    struct o_100013c0_t3 l_102c;
    struct o_n23395 l_1028;
    float l_28[1];
    struct o_10005a40_v6653 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t13;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t25;
    float *t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    double x0;
    l_4.f_0 = in_ebp;
    l_102c.f_0 = in_esi;
    l_1030.f_0 = in_edi;
    d1 = (double)((float)((double)g_10345680[(int32_t)(((struct o_102cbab0_5 *)arg_0x4)->f_2a48)]));
    l_28[0] = (float)((float)d1);
    d2 = (double)((float)((double)g_10345680[(int32_t)(((struct o_102cbab0_5 *)arg_0x4)->f_2b14)]));
    l_24.f_0 = (float)((float)d2);
    l_10.f_0 = (uintptr_t)(((struct o_n23394 *)&l_1028.a_10[0]));
    d3 = (double)((float)((double)g_10345680[(int32_t)(((struct o_102cbab0_5 *)arg_0x4)->f_2be0)]));
    l_20.f_0 = (float)((float)d3);
    d4 = (double)((float)((double)g_10345680[(int32_t)(((struct o_102cbab0_5 *)arg_0x4)->f_2cac)]));
    l_1c.f_0 = (float)((float)d4);
    l_c.f_0 = (uintptr_t)(&g_103cc108);
    eax = (uintptr_t)(&g_103cc108);
    esi = arg_0x4;
    edi = arg_0x4 + 0x2000u;
    loc_10 = (uintptr_t)(((struct o_n23394 *)&l_1028.a_10[0]));
    loc_c = (uintptr_t)(&g_103cc108);
L_102cbb19:;
    l_14.f_0 = (uintptr_t)((struct o_102cbab0_v9 *)loc_10);
    l_8 = 0u;
    ecx = ((uint32_t)esi - ((*((uint32_t *)eax)) * 0x10u)) + 0x17f0u;
    edx = ((uint32_t)esi + ((*((uint32_t *)eax)) * 0x10u)) + 0x1800u;
    eax = (*((uint32_t *)eax)) << 4u;
    esi = 0u;
    loc_14 = (uintptr_t)((struct o_102cbab0_v9 *)loc_10);
    loc_8 = 0u;
L_102cbb47:;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)edx))) * ((double)(*(float *)&g_103caca0[(int32_t)((uint32_t)eax)]))) - ((double)(*((float *)ecx)))) * ((double)(*(float *)&g_103caca4[(int32_t)((uint32_t)eax)])));
    d6 = (double)(*((float *)ecx));
    d7 = (double)(*((float *)edx));
    d8 = xi_fr(pnx_fcw, ((double)l_28[(int32_t)((uint32_t)esi)]) * ((double)(*((float *)edi))));
    *((float *)edi) = (float)((float)d5);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 + xi_fr(pnx_fcw, d6 * ((double)(*(float *)&g_103caca0[(int32_t)((uint32_t)eax)])))) * ((double)(*(float *)&g_103caca8[(int32_t)((uint32_t)eax)])));
    d10 = (double)((float)xi_fr(pnx_fcw, d9 + d8));
    l_18.f_0 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, d10 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 - d8) * ((double)(*(float *)&g_103cacac[(int32_t)((uint32_t)eax)]))));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 - d8) * ((double)(*(float *)&g_103cacac[(int32_t)((uint32_t)eax)])));
    ((float *)loc_14)[-4] = (float)((float)d11);
    *((float *)loc_14) = (float)((float)d12);
    l_8 = (uint32_t)(loc_8 + 1u);
    l_14.f_0 = (uintptr_t)(((float *)loc_14) + (1));
    if (((int32_t)(loc_8 + 1u)) < 4)
    {
        ecx = (uintptr_t)(((float *)ecx) + (1));
        edx = (uintptr_t)(((float *)edx) + (1));
        esi = loc_8 + 1u;
        edi = (uintptr_t)(((float *)edi) + (1));
        loc_14 = (uintptr_t)(((float *)loc_14) + (1));
        loc_8 = loc_8 + 1u;
        goto L_102cbb47;
    }
    edi = (uintptr_t)(((float *)edi) + (1));
    l_c.f_0 = (uint32_t)((uint32_t)loc_c + 4u);
    l_10.f_0 = (uintptr_t)((((struct o_102cbab0_v9 *)loc_10) + (1)));
    if (((int32_t)((uint32_t)loc_c + 4u)) < (uintptr_t)(g_103cc308))
    {
        eax = (uint32_t)loc_c + 4u;
        esi = arg_0x4;
        loc_10 = (uintptr_t)((((struct o_102cbab0_v9 *)loc_10) + (1)));
        loc_c = (uint32_t)loc_c + 4u;
        goto L_102cbb19;
    }
    esi = arg_0x4;
    edi = (uint32_t)esi + 0x1000u;
    ecx = 0x400u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uintptr_t)(&g_103cb4a0);
    esi = (uintptr_t)(((unsigned char *)&l_1028 + 32));
L_102cbbe7:;
    eax = (uintptr_t)((struct o_102cbab0_v58 *)esi);
    edx = 4u;
    x0 = (double)((struct o_100633b0_v2 *)ecx)->f_0;
L_102cbbf0:;
    t13 = *(uintptr_t *)((unsigned char *)((struct o_102cbab0_v60 *)eax) + XI_BY(0x10, 0x20));
    l_c.f_0 = t13;
    d14 = (double)(*(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax) - XI_BY(16, 32)));
    d15 = (double)(*(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax)));
    d16 = (double)(*(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax) - XI_BY(32, 64)));
    *(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax) + XI_BY(0x10, 0x20)) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - cow_bits2f((uint32_t)t13)) * x0));
    *(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax) - XI_BY(32, 64)) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - cow_bits2f((uint32_t)t13)) * x0) + d15) + d16));
    *(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax)) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d15) * x0));
    *(float *)((unsigned char *)((struct o_102cbab0_v60 *)eax) - XI_BY(16, 32)) = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d15) * x0) + cow_bits2f((uint32_t)t13)) + d14));
    if (((uint32_t)edx) != 1u)
    {
        eax = (uintptr_t)(((unsigned char *)((struct o_102cbab0_v60 *)eax) + XI_BY(0x4, 0x8)));
        edx = ((uint32_t)edx) - 1u;
        goto L_102cbbf0;
    }
    if ((uintptr_t)((((struct o_100633b0_v2 *)ecx) + (1))) < (uintptr_t)(&g_103cb6a0))
    {
        ecx = (uintptr_t)((((struct o_100633b0_v2 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_102cbab0_v58 *)esi) + (1)));
        goto L_102cbbe7;
    }
    l_8 = 4u;
    edi = 4u;
    loc_8 = 4u;
L_102cbc4b:;
    t17 = ((uint32_t)(((int32_t)(((uint32_t)edi) - ((uint32_t)(((int32_t)((uint32_t)edi)) >> 0x1fu)))) >> 1u)) - 0x80u;
    l_10.f_0 = t17;
    t18 = (((uint32_t)edi) * 0x10u) + 0x10u;
    *(uint32_t *)&l_18.f_0 = t18;
    l_14.f_0 = (uint32_t)(((uint32_t)edi) << 4u);
    eax = t17;
    ecx = (uintptr_t)(&l_1028);
    loc_10 = t17;
    loc_14 = ((uint32_t)edi) << 4u;
    edi = ((uint32_t)edi) << 4u;
    loc_18 = t18;
L_102cbc6f:;
    x0 = (double)g_103cb69c[(int32_t)((uint32_t)eax)];
    eax = (uint32_t)ecx + ((uint32_t)edi);
L_102cbc79:;
    edx = 0u;
    esi = (uintptr_t)(&((struct o_102cbab0_v92 *)ecx)->a_0[(int32_t)loc_18]);
L_102cbc80:;
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102cbab0_v92 *)ecx) + ((int32_t)((uint32_t)edx)) * 4))) - ((double)((float *)esi)[-4])) * x0);
    d20 = (double)(*((float *)esi));
    d21 = (double)((float *)esi)[-4];
    ((float *)esi)[-4] = (float)((float)d19);
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v92 *)ecx)->a_10[(int32_t)((uint32_t)edx)]) - d20) * x0);
    *((float *)esi) = (float)((float)d22);
    d23 = xi_fr(pnx_fcw, d21 + ((double)(*(float *)((unsigned char *)((struct o_102cbab0_v92 *)ecx) + ((int32_t)((uint32_t)edx)) * 4))));
    *(float *)((unsigned char *)((struct o_102cbab0_v92 *)ecx) + ((int32_t)((uint32_t)edx)) * 4) = (float)((float)d23);
    d24 = xi_fr(pnx_fcw, d20 + ((double)((struct o_102cbab0_v92 *)ecx)->a_10[(int32_t)((uint32_t)edx)]));
    ((struct o_102cbab0_v92 *)ecx)->a_10[(int32_t)((uint32_t)edx)] = (float)((float)d24);
    if (((int32_t)(((uint32_t)edx) + 1u)) < 4)
    {
        edx = ((uint32_t)edx) + 1u;
        esi = (uintptr_t)(((float *)esi) + (1));
        goto L_102cbc80;
    }
    if ((uintptr_t)((((struct o_102cbab0_v92 *)ecx) + (1))) != eax)
    {
        ecx = (uintptr_t)((((struct o_102cbab0_v92 *)ecx) + (1)));
        goto L_102cbc79;
    }
    ecx = (uintptr_t)((((struct o_102cbab0_v92 *)ecx) + (1)));
    t25 = (loc_8 * 2u) - 1u;
    l_c.f_0 = t25;
    eax = (uint32_t)t25 << 4u;
    ecx = (uint32_t)ecx - ((uint32_t)edi);
    loc_c = t25;
L_102cbccd:;
    edx = ((uint32_t)ecx) + 0x20u;
    esi = (((uint32_t)eax) + ((uint32_t)ecx)) - 0x10u;
    edi = 4u;
L_102cbcd9:;
    d26 = xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v127 *)esi)[4].f_0) + ((double)((float *)edx)[-8]));
    ((float *)edx)[-8] = (float)((float)d26);
    d27 = xi_fr(pnx_fcw, ((double)((float *)edx)[-4]) + ((double)((struct o_102cbab0_v127 *)esi)->f_0));
    ((float *)edx)[-4] = (float)((float)d27);
    d28 = xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v127 *)esi)[-4].f_0) + ((double)(*((float *)edx))));
    *((float *)edx) = (float)((float)d28);
    d29 = xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v127 *)esi)[-8].f_0) + ((double)((float *)edx)[4]));
    ((float *)edx)[4] = (float)((float)d29);
    if (((uint32_t)edi) != 1u)
    {
        edx = (uintptr_t)(((float *)edx) + (1));
        esi = (uintptr_t)((((struct o_102cbab0_v127 *)esi) + (1)));
        edi = ((uint32_t)edi) - 1u;
        goto L_102cbcd9;
    }
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 8u);
    if (((int32_t)((uint32_t)loc_c - 8u)) > 0)
    {
        eax = ((uint32_t)eax) - 0x80u;
        ecx = ((uint32_t)ecx) + 0x40u;
        loc_c = (uint32_t)loc_c - 8u;
        goto L_102cbccd;
    }
    ecx = ((uint32_t)ecx) + 0x40u;
    l_10.f_0 = (uint32_t)((uint32_t)loc_10 + loc_8);
    if (((int32_t)((uint32_t)loc_10 + loc_8)) <= 0)
    {
        eax = (uint32_t)loc_10 + loc_8;
        ecx = ((uint32_t)ecx) + ((uint32_t)loc_14);
        edi = (uint32_t)loc_14;
        loc_10 = (uint32_t)loc_10 + loc_8;
        goto L_102cbc6f;
    }
    esi = loc_8;
    l_8 = (uint32_t)(((uint32_t)esi) * 2u);
    if ((((uint32_t)esi) * 2u) != 0x80u)
    {
        loc_8 = ((uint32_t)esi) * 2u;
        goto L_102cbc48;
    }
    eax = (uintptr_t)(&l_1028);
    edx = 0x80u;
L_102cbd50:;
    ecx = 4u;
L_102cbd55:;
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v164 *)eax)->f_0) - ((double)((struct o_102cbab0_v164 *)eax)[512].f_0)) * ((double)g_10343d7c));
    d31 = (double)((struct o_102cbab0_v164 *)eax)[512].f_0;
    ((struct o_102cbab0_v164 *)eax)[512].f_0 = (float)((float)d30);
    d32 = xi_fr(pnx_fcw, d31 + ((double)((struct o_102cbab0_v164 *)eax)->f_0));
    ((struct o_102cbab0_v164 *)eax)->f_0 = (float)((float)d32);
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_102cbab0_v164 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_102cbd55;
    }
    eax = (uintptr_t)((((struct o_102cbab0_v164 *)eax) + (1)));
    if (((uint32_t)edx) != 1u)
    {
        edx = ((uint32_t)edx) - 1u;
        goto L_102cbd50;
    }
    eax = (uintptr_t)(l_28);
    ecx = 0xfffff000u;
    edx = arg_0x4 + 0x400u;
    esi = arg_0x4 + 0x7fcu;
L_102cbd91:;
    l_8 = 0u;
    arg_0x4 = (uint32_t)eax + ((uint32_t)ecx);
    eax = (uint32_t)eax - 0x10u;
    edi = 0u;
    loc_8 = 0u;
L_102cbda5:;
    d33 = xi_fr(pnx_fcw, ((double)((struct o_102cbab0_v181 *)eax)->a_0_4[(int32_t)((uint32_t)edi)]) + ((double)(*((float *)arg_0x4))));
    *((float *)arg_0x4) = (float)((float)d33);
    l_8 = (uint32_t)(loc_8 + 1u);
    t34 = ((float *)arg_0x4) + (1);
    arg_0x4 = (uintptr_t)t34;
    if (((int32_t)(loc_8 + 1u)) < 4)
    {
        edi = loc_8 + 1u;
        loc_8 = loc_8 + 1u;
        goto L_102cbda5;
    }
    t35 = *(uint32_t *)&((struct o_102cbab0_v181 *)eax)->a_10[(int32_t)((uint32_t)ecx)];
    ((uint32_t *)edx)[-256] = t35;
    t36 = ((struct o_102cbab0_v181 *)eax)->f_4;
    *((uint32_t *)edx) = t36;
    t37 = *(uint32_t *)&((struct o_102cbab0_v181 *)eax)->a_18[(int32_t)((uint32_t)ecx)];
    ((uint32_t *)edx)[256] = t37;
    t38 = ((struct o_102cbab0_v181 *)eax)->f_c;
    ((uint32_t *)edx)[512] = t38;
    ((uint32_t *)esi)[-256] = ((struct o_102cbab0_v181 *)eax)->f_0_4;
    t39 = *(uint32_t *)&((struct o_102cbab0_v181 *)eax)->a_14[(int32_t)((uint32_t)ecx)];
    *((uint32_t *)esi) = t39;
    t40 = ((struct o_102cbab0_v181 *)eax)->f_8;
    ((uint32_t *)esi)[256] = t40;
    t41 = *(uint32_t *)&((struct o_102cbab0_v181 *)eax)->a_1c[(int32_t)((uint32_t)ecx)];
    ((uint32_t *)esi)[512] = t41;
    if (((int32_t)(((uint32_t)ecx) + 0x20u)) < 0)
    {
        ecx = ((uint32_t)ecx) + 0x20u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        esi = (uintptr_t)(((uint32_t *)esi) + (-1));
        goto L_102cbd91;
    }
    edx = (uintptr_t)(((uint32_t *)edx) + (1));
    *out_edx = edx;
    return eax;
L_102cbc48:;
    edi = loc_8;
    goto L_102cbc4b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_mdct_scalar(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)atrac3_enc_mdct_scalar((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
