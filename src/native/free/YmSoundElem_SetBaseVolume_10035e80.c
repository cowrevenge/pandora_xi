/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_SetBaseVolume(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t2 = (YmSoundElem__SetZoneVolume(XI_CAST(unsigned char *, (*out_ecx)), 0x3f800000u, 0u, (pnx_esp - 0x8u), 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ecx = t3;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (YmSoundElem__SetEffectVolume(0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = (YmSoundElem__SetSystemVolume(0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    arg_0x4 = (uint32_t)(0x3f800000u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t10;
    YmSoundElem_fn_100360f0(XI_CAST(struct YmSoundElem *, t10), t9, t10, 0u, pnx_esp, arg_0x4, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
