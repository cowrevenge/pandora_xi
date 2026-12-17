/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"

uint32_t SoundVolume_SetVolumeScalar(unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
double d2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
;
    t1 = (uint32_t)(int16_t)arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    d2 = (double)(float)(double)(int32_t)arg_0x4;
    xi_stf32(pnx_sp0 + (-16), (float)((float)d2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    t3 = (uint32_t)(uintptr_t)(SoundVolume_SetVolumeVector((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg2, in_edx, in_edx, &pnx_callee_edx));
    t4 = in_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
