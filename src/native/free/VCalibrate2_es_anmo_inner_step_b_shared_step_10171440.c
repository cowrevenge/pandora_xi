/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10171440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_es_anmo_inner_step_b_shared_step_10171440.h"

uint32_t VCalibrate2_es_anmo_inner_step_b_shared_step(uint32_t arg1, uint32_t arg2, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    ;

    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))), xi_fr(pnx_fcw, (double)arg_0x14 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))))), xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))), xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))))), xi_fr(pnx_fcw, (double)arg_0x14 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))), xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))))), xi_fr(pnx_fcw, (double)arg_0x14 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))), xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28))))), xi_fr(pnx_fcw, (double)arg_0x14 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60))));
    return 0u;
    return 0u;
}
