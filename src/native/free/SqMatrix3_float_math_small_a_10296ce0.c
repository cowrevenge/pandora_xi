/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10296ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix3_float_math_small_a_10296ce0.h"

void SqMatrix3_float_math_small_a(uint32_t arg1, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = arg1 + 0xcu;
    ecx = 2u;
L_10296cec: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12)))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-12)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-12), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d2));
    if (ecx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx - 1u;
        goto L_10296cec;
    }
    eax = eax + 4u;
    return;
}
