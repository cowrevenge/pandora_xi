/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_SetBaseVolume_10035e80.h"

void YmSoundElem_SetBaseVolume(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x103516f8u) = (uint32_t)(t1);
;
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10035fb0u)(0x3f800000u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ecx = t3;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10036050u)(0x3f800000u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100360a0u)(0x3f800000u);
    t9 = in_ecx;
    t10 = machine_edx;
    arg_0x4 = (uint32_t)(0x3f800000u);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t10;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100360f0u)(t8, t9, t10); return;
    return;
}
