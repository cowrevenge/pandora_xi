/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6822 */
#define XI_TYPED
#include "c_D3DXVec3TransformNormal_102d6822.h"

uintptr_t c_D3DXVec3TransformNormal(struct o_100013c0_t3 *arg1, struct o_1001e6d0_1 *arg2, struct o_100282c0_0 *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10014390_v713 l_10;
    struct o_10014390_v713 l_c;
    struct o_10014390_v713 l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d2;
    double d3;
    struct o_100013c0_t3 *edi;
    struct o_10014390_v713 *esi;
    l_4.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    d1 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    l_10.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_24) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0))));
    l_c.f_0 = (float)((float)d2);
    d3 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_28) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))));
    l_8.f_0 = (float)((float)d3);
    esi = &l_10;
    edi = arg1;
    edi->f_0 = *(uint32_t *)&esi->f_0;
    if (in_df) {
        edi = (struct o_100013c0_t3 *)((uint32_t *)edi - 1);
        edi->f_0 = l_14.f_0;
        edi = (struct o_100013c0_t3 *)((uint32_t *)edi - 1);
        edi->f_0 = l_18.f_0;
    } else {
        edi = (struct o_100013c0_t3 *)((uint32_t *)edi + 1);
        edi->f_0 = *(uint32_t *)&l_c.f_0;
        edi = (struct o_100013c0_t3 *)((uint32_t *)edi + 1);
        edi->f_0 = *(uint32_t *)&l_8.f_0;
    }
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec3TransformNormal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)c_D3DXVec3TransformNormal((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_1001e6d0_1 *)(uintptr_t)(a1), (struct o_100282c0_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10)))
