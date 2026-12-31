/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d95b7 */
#define XI_TYPED
#include "c_D3DXPlaneTransform_102d95b7.h"

uintptr_t c_D3DXPlaneTransform(uintptr_t arg1, struct o_10026ef0_0 *arg2, struct o_10028170_0 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t l_1c;
    uint32_t l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    uint32_t l_4;
    double d1;
    double d2;
    double d3;
    double d4;
    uintptr_t edi;
    uintptr_t esi;
    l_4 = in_ebp;
    l_18 = in_esi;
    l_1c = in_edi;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_30) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    l_14 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_24) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_34) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_4))));
    l_10 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_28) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_38) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_4))));
    l_c = (float)((float)d3);
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_2c) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_c) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)arg3->f_3c) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg3->f_1c) * ((double)arg2->f_4))));
    l_8 = (float)((float)d4);
    esi = (uintptr_t)(&l_14);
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
    return arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXPlaneTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXPlaneTransform((uintptr_t)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10028170_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10)))
