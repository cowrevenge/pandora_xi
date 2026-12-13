/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9402.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXPlaneIntersectLine_102d9402.h"
#include "free_finite_10314508_10314508.h"

uint32_t c_D3DXPlaneIntersectLine(uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)))));
    if (d1 != (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        ecx = arg_0x8;
        x1 = d1;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8))));
        goto L_102d944d;
    }
    x1 = d1;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8))));
    edx = in_edx;
L_102d946e: ;
    eax = 0u;
L_102d949e: ;
    *out_edx = edx;
    return eax;
L_102d944d: ;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12))) / x1);
    arg_0x8 = (float)((float)d2);
    d3 = (double)arg_0x8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = free_finite_10314508(cow_dlo(d3));
    t5 = machine_edx;
    if (t4 != 0u)
    {
        edx = t5;
        goto L_102d9472;
    }
    edx = t5;
    goto L_102d946e;
L_102d9472: ;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) * (double)arg_0x8) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) * (double)arg_0x8) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8))) * (double)arg_0x8) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d8));
    eax = arg1;
    goto L_102d949e;
    return eax;
}
