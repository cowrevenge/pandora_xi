/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10280740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixConnect_do_M4fRotateInOrder_10280740.h"
#include "M4fRotateInOrder_102807a0.h"

void SqMatrixConnect_do_M4fRotateInOrder(uint32_t arg5, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t t7;
    uint32_t t8;
    d1 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0x10));
    d2 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0x10));
    d3 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0xc));
    d4 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0xc));
    d5 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0x8));
    d6 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0x8));
    *out_eax = arg5;
    *out_edx = in_edx;
    t7 = (M4fRotateInOrder(0u, XI_CAST(unsigned char *, arg1), cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), arg5, in_edx, in_esi, in_eax, in_edx, cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return;
}
