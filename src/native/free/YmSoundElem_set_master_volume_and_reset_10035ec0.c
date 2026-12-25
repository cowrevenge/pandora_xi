/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_set_master_volume_and_reset(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d5;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x103516fcu) = (uint32_t)(t1);
;
    *out_eax = t1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = (YmSoundElem__SetZoneVolume(XI_CAST(unsigned char *, (*out_ecx)), 0x3f800000u, 0u, (pnx_esp - 0x8u), 0x3f800000u, pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (YmSoundElem__SetEffectVolume(0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (YmSoundElem__SetSystemVolume(0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x4 = (uint32_t)(0x3f800000u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, d5);
    YmSoundElem_fn_100360f0(XI_CAST(struct YmSoundElem *, t11), t10, t11, 0u, pnx_esp, arg_0x4, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
