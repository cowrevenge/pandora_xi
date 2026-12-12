/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b06c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeAtan2_100b06c0.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeAtan2(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(5u, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, 0u, (uint32_t)(uintptr_t)(self), 0u), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    *out_edx = t5;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)(int32_t)-t3, (double)(float)(double)(int32_t)t1)) * (double)(XI_GLOBAL(uint32_t, 0x1032d3d8u))) * (double)(XI_GLOBAL(uint32_t, 0x1032b170u)));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t8 = machine_edx;
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100af310u)(1u, t7);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 7u)));
    return;
}
