/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e9000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Project_102e9000.h"

void CD3DXRenderToEnvMap_Project(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;

    if (arg3 == 2u)
    {
        d11 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))));
        d12 = (double)(XI_GLOBAL(uint32_t, 0x10329a08u));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d11));
        d13 = xi_fr(pnx_fcw, d12 / d11);
        d14 = xi_fr(pnx_fcw, d13 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d14));
        d15 = xi_fr(pnx_fcw, d13 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d15));
    }
    else
    {
        if (arg3 == 3u) goto L_102e905d;
        if (arg3 != 4u) goto L_102e90a9;
        if (arg4 != 0u)
        {
            x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
            x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a08u));
            goto L_102e9041;
        }
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a08u));
        d1 = xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))) * x0));
        d2 = xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d2));
        d3 = xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d3));
L_102e9073: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t9));
    }
L_102e90a9: ;
    return;
L_102e9041: ;
    d4 = xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, x1 * x0)));
    d5 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d6));
L_102e9053: ;
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d10));
    goto L_102e90a9;
L_102e905d: ;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t8));
    if (arg4 != 0u) goto L_102e9053;
    goto L_102e9073;
}
