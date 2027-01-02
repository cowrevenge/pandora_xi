/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9402 */
#define XI_TYPED
#include "c_D3DXPlaneIntersectLine_102d9402.h"
#include "free_finite_10314508_10314508.h"

uintptr_t c_D3DXPlaneIntersectLine(struct o_10003890_v392 *arg4, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg3, uint32_t in_edx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    struct o_10026ef0_0 *ecx;
    uint32_t edx;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4) * ((double)arg3->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0) * ((double)arg4->f_0)) + xi_fr(pnx_fcw, ((double)arg4->f_8) * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4) * ((double)arg4->f_4))));
    if (d1 != ((double)g_103295d8))
    {
        ecx = ((struct o_10026ef0_0 *)arg_0x8);
        x1 = d1;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4) * ((double)arg3->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8)));
        goto L_102d944d;
    }
    x1 = d1;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_0) * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg_0x8)->f_4) * ((double)arg3->f_4))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)((struct o_10026ef0_0 *)arg_0x8)->f_8)));
    edx = in_edx;
L_102d946e:;
    eax = 0u;
L_102d949e:;
    *out_edx = edx;
    return eax;
L_102d944d:;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + ((double)ecx->f_c)) / x1);
    arg_0x8 = xi_as_u32((float)((float)d2));
    d3 = (double)xi_as_f32((uint32_t)arg_0x8);
    *out_edx = in_edx;
    t4 = free_finite_10314508(cow_dhi(d3) >> 16);
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
        goto L_102d9472;
    }
    edx = t5;
    goto L_102d946e;
L_102d9472:;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_0) - ((double)arg3->f_0)) * ((double)xi_as_f32((uint32_t)arg_0x8))) + ((double)arg3->f_0));
    arg1->f_0 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_4) - ((double)arg3->f_4)) * ((double)xi_as_f32((uint32_t)arg_0x8))) + ((double)arg3->f_4));
    arg1->f_4 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_8) - ((double)arg3->f_8)) * ((double)xi_as_f32((uint32_t)arg_0x8))) + ((double)arg3->f_8));
    arg1->f_8 = (float)((float)d8);
    eax = (uintptr_t)arg1;
    goto L_102d949e;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXPlaneIntersectLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)c_D3DXPlaneIntersectLine((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9)))
