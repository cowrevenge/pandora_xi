/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10036f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SoundVolume_SetVolumeVector_10036f50.h"

uint32_t SoundVolume_SetVolumeScalar(unsigned char *self, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
double d2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
;
    t1 = (uint32_t)(int16_t)arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    d2 = (double)(float)(double)(int32_t)arg_0x4;
    xi_stf32(pnx_sp0 + (-16), (float)((float)d2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t3 = (uint32_t)(uintptr_t)(SoundVolume_SetVolumeVector((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg2, (*out_edx), (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
