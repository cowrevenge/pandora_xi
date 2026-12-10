/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d691c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec4Cross_102d691c.h"

void c_D3DXVec4Cross(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t1 = arg_0xc;
    t2 = arg_0x10;
    t3 = arg_0x8;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (4))));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (8)));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x10) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (8)));
    arg_0xc = (float)((float)d4);
    d7 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 - d5) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (4))) - xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (8)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 - d8) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (12))));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)));
    arg_0x8 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)));
    arg_0x10 = (float)((float)d11);
    d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (8))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d12));
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 - d6) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (0))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x10) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (8)))) + xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (12))));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (4)));
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (0))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 - (double)arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (4)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4)))) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (12))));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4)));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 - d7) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (0))) - xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (4)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 - d14) * (double)xi_ldf32(XI_PTR(unsigned char *, t3) + (8))));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d17));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = arg1;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    *out_edx = t3;
    return;
}
