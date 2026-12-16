/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181210_10181210.h"

void VCalibrate2_fn_10181290(struct VCalibrate2 *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_ecx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    d1 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)(XI_GLOBAL(float, 0x10336788u)));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = VCalibrate2_fn_10181210(XI_PTRP(struct VCalibrate2 *, self), arg1, cow_f2bits(d2), arg3, arg4, arg5, 0u, 0u, 0u, 0u, 0u, cow_f2bits(d2), arg4, &pnx_callee_st, &pnx_callee_top, 0u);
    t4 = in_ecx;
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
    }
    else
    {
        ecx = t4;
        d5 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)(XI_GLOBAL(float, 0x10336788u)));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t6 = VCalibrate2_fn_10181210(XI_PTRP(struct VCalibrate2 *, self), arg1, cow_f2bits(d5), arg3, 0xc1700000u, arg5, 0u, 0u, 0u, 0u, 0u, cow_f2bits(d5), 0xc1700000u, &pnx_callee_st, &pnx_callee_top, 0u);
        eax = t6;
    }
    return;
}
