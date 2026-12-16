/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddScaledToByte3_1003e660.h"
#include "free_ftol_10311c6c_10311c6c.h"

void SkyDome_AddScaledToByte3(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    uint32_t t6;
    t1 = xi_ld8(self + (3));
    t2 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3756)) * (double)(int32_t)arg_0x4);
    arg_0x4 = (uint32_t)(t1);
    *out_edx = in_edx;
    d4 = xi_fr(pnx_fcw, d3 + (double)(int32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = machine_edx;
    xi_st8(self + (3), (uint8_t)((uint8_t)t5));
    *out_edx = t6;
    return;
}
