/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfb_GetVertex1_1001d000.h"

void KzAfb_GetVertex1(unsigned char *self, uint32_t arg2, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d6;
    double d8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (20)) + arg_0x4 * 8u));
    t2 = xi_ld32(self + (20));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + t3 * 8u + 2u));
    arg_0x4 = (uint32_t)(t5);
    d6 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d6));
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t2 + t3 * 8u + 4u));
    arg_0x4 = (uint32_t)(t7);
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)xi_ldf32(self + (12)));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d8));
    return;
}
