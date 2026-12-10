/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016fb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step_1016fb80.h"

void ZoneMapLoad_SweepSetupAndTest_inner_step_inner_step(uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d11;
    double d12;
    double d15;
    double d19;
    double d2;
    double d20;
    double d3;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (36));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    d11 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    d12 = xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t10));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
    d15 = xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t14));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, arg2) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (60));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t18));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)-xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 + d11) + d15)));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)-d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)-d20));
    return;
}
