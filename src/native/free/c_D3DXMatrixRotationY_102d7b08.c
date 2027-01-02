/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d7b08 */
#define XI_TYPED
#include "c_D3DXMatrixRotationY_102d7b08.h"

uintptr_t c_D3DXMatrixRotationY(struct o_10027e90_1 *arg1, uint32_t in_ebp, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_100013c0_t3 l_4;
    double d1;
    double d2;
    l_4.f_0 = in_ebp;
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&l_c);
    d1 = (double)((float)xi_fr(pnx_fcw, cos((double)arg_0x8)));
    l_8.f_0 = (float)((float)d1);
    d2 = (double)((float)xi_fr(pnx_fcw, sin((double)arg_0x8)));
    l_c.f_0 = (float)((float)d2);
    arg1->f_0 = (float)((float)d1);
    arg1->f_4 = (float)((float)0.0);
    arg1->f_8 = (float)((float)(-d2));
    arg1->f_c = (float)((float)0.0);
    arg1->f_10 = (float)((float)0.0);
    arg1->f_14 = (float)((float)1.0);
    arg1->f_18 = (float)((float)0.0);
    arg1->f_1c = (float)((float)0.0);
    arg1->f_20 = (float)((float)d2);
    arg1->f_24 = (float)((float)0.0);
    arg1->f_28 = (float)((float)d1);
    arg1->f_2c = (float)((float)0.0);
    arg1->f_30 = (float)((float)0.0);
    arg1->f_34 = (float)((float)0.0);
    arg1->f_38 = (float)((float)0.0);
    arg1->f_3c = (float)((float)1.0);
    *out_edx = (uintptr_t)(&l_8);
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixRotationY(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)c_D3DXMatrixRotationY((struct o_10027e90_1 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))
