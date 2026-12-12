/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"

void ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(unsigned char *self, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d9;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg_0x4) + (0)) - (uint32_t)(int16_t)xi_ld16(self + (108));
    t2 = xi_ld16(self + (108));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    *out_ecx = t1;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(self + (36))) * (double)xi_ldf32(self + (88))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t6 = in_ecx;
    xi_st16(XI_PTR(unsigned char *, t3) + (0), (uint16_t)((uint16_t)t5));
    t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg2) + (0)) - (uint32_t)(int16_t)xi_ld16(self + (110));
    t8 = xi_ld16(self + (110));
    arg_0x4 = (uint32_t)(t7);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 - (double)xi_ldf32(self + (40))) * (double)xi_ldf32(self + (88))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t10));
    return;
}
