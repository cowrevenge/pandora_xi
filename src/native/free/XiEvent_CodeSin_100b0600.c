/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSin_100b0600.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSin(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t2 = machine_edx;
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1032d694u)));
    *out_edx = t2;
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t5 = in_ecx;
    t6 = machine_edx;
    *out_edx = t6;
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t4 * xi_fr(pnx_fcw, sin(d3)));
    xi_fpush(pnx_st, pnx_top, -d7);
    t8 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t9 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(1u, t8);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
}
