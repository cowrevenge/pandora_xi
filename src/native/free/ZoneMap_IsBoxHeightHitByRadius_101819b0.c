/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101819b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_IsBoxHeightHitByRadius_101819b0.h"
#include "VCalibrate2_fn_10181210_10181210.h"

uint32_t ZoneMap_IsBoxHeightHitByRadius(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t t2;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)xi_ldf32(self + (368)));
    *out_eax = arg1;
    t2 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10181210((struct VCalibrate2 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, cow_f2bits(d1), arg3, 0x41980000u, arg4, 0u, 0u, 0u, 0u, 0u, cow_f2bits(d1), 0x41980000u, &pnx_callee_st, &pnx_callee_top, 0u));
    return (t2 & 0xffffff00u) | (uint8_t)t2 != 0u;
    return 0u;
}
