/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6759 */
#define XI_TYPED
#include "c_D3DXVec3Transform_102d6759.h"

uintptr_t c_D3DXVec3Transform(uintptr_t arg1, struct o_10003890_v392 *arg2, struct o_10027e90_1 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d2;
    double d3;
    double d4;
    uintptr_t edi;
    uintptr_t esi;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))) + ((double)arg3->f_30)));
    l_14.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_24) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0))) + ((double)arg3->f_34)));
    l_10.f_0 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_28) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))) + ((double)arg3->f_38)));
    l_c.f_0 = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_2c) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_c) * ((double)arg2->f_0))) + ((double)arg3->f_3c)));
    l_8.f_0 = (float)((float)d4);
    esi = (uintptr_t)(&l_14);
    edi = arg1;
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    ((struct o_100013c0_t3 *)edi)->f_0 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3Transform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec3Transform((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10)))
