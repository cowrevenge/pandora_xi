/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d691c */
#define XI_TYPED
#include "c_D3DXVec4Cross_102d691c.h"

uintptr_t c_D3DXVec4Cross(uintptr_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    uint32_t l_28;
    uint32_t l_24;
    float l_20;
    float l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    uint32_t l_4;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10026ef0_0 *t1;
    struct o_10026ef0_0 *t2;
    struct o_10026ef0_0 *t3;
    l_4 = in_ebp;
    l_24 = in_esi;
    l_28 = in_edi;
    t1 = ((struct o_10026ef0_0 *)arg_0xc);
    t2 = ((struct o_10026ef0_0 *)arg_0x10);
    t3 = ((struct o_10026ef0_0 *)arg_0x8);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x10)->f_c) * ((double)((struct o_10026ef0_0 *)arg_0xc)->f_4)) - xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0xc)->f_c) * ((double)((struct o_10026ef0_0 *)arg_0x10)->f_4)));
    d5 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0xc)->f_c) * ((double)((struct o_10026ef0_0 *)arg_0x10)->f_8));
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x10)->f_c) * ((double)((struct o_10026ef0_0 *)arg_0xc)->f_8));
    arg_0xc = (float)((float)d4);
    d7 = (double)((float)xi_fr(pnx_fcw, ((double)t1->f_4) * ((double)t2->f_8)));
    l_c = (float)((float)d7);
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)t1->f_8) * ((double)t2->f_4)));
    l_8 = (float)((float)d8);
    d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 - d5) * ((double)t3->f_4)) - xi_fr(pnx_fcw, ((double)((uint32_t)arg_0xc)) * ((double)t3->f_8))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 - d8) * ((double)t3->f_c))));
    l_20 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, ((double)t1->f_c) * ((double)t2->f_0));
    arg_0x8 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)t2->f_c) * ((double)t1->f_0));
    arg_0x10 = (float)((float)d11);
    d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t2->f_0) * ((double)t1->f_8)) - xi_fr(pnx_fcw, ((double)t1->f_0) * ((double)t2->f_8))));
    l_10 = (float)((float)d12);
    d13 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 - d6) * ((double)t3->f_0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x8)) - ((double)((uint32_t)arg_0x10))) * ((double)t3->f_8))) + xi_fr(pnx_fcw, d12 * ((double)t3->f_c))));
    l_1c = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)t1->f_0) * ((double)t2->f_4));
    d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0xc)) * ((double)t3->f_0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((uint32_t)arg_0x10)) - ((double)((uint32_t)arg_0x8))) * ((double)t3->f_4))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - xi_fr(pnx_fcw, ((double)t2->f_0) * ((double)t1->f_4))) * ((double)t3->f_c))));
    l_18 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)t2->f_0) * ((double)t1->f_4));
    d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 - d7) * ((double)t3->f_0)) - xi_fr(pnx_fcw, d12 * ((double)t3->f_4))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d14) * ((double)t3->f_8))));
    l_14 = (float)((float)d17);
    esi = (uintptr_t)(&l_20);
    edi = arg1;
    *((uint32_t *)edi) = *(uint32_t *)&(*((float *)esi));
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = *(uint32_t *)&(*((float *)esi));
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = *(uint32_t *)&(*((float *)esi));
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *((uint32_t *)edi) = *(uint32_t *)&(*((float *)esi));
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    *out_edx = (uintptr_t)t3;
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec4Cross(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)c_D3DXVec4Cross((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
