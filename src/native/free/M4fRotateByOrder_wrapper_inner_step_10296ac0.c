/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "M4fRotateByOrder_wrapper_inner_step_10296ac0.h"

void M4fRotateByOrder_wrapper_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    ;
;

    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d7));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (28))));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d9));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    edi = arg1;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}
