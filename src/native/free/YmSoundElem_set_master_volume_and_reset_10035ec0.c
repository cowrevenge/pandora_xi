/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035ec0 */
#define XI_TYPED
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_set_master_volume_and_reset(void *self, uintptr_t in_edx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d5;
    uintptr_t t1;
    void *t10;
    uintptr_t t11;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = arg_0x4;
    *(uint32_t *)&g_103516fc = (uint32_t)t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), (*out_edx), 0u, xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    t6 = YmSoundElem__SetEffectVolume(xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    t9 = YmSoundElem__SetSystemVolume(xi_as_f32(0x3f800000u), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t10 = ((void *)(*out_ecx));
    t11 = (*out_edx);
    arg_0x4 = 0x3f800000u;
    *out_edx = t11;
    xi_fpush(pnx_st, pnx_top, d5);
    *out_eax = YmSoundElem_fn_100360f0(t10, t9, t11, 0u, xi_as_f32((uint32_t)arg_0x4), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_set_master_volume_and_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YmSoundElem_set_master_volume_and_reset((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
