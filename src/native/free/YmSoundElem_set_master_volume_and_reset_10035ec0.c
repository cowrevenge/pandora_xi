/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035ec0 */
#define XI_TYPED
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_set_master_volume_and_reset(void *self, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double d5;
    uint32_t t1;
    uintptr_t t10;
    void *t11;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uint32_t t6;
    uintptr_t t7;
    void *t8;
    uint32_t t9;
    t1 = arg_0x4;
    *(uint32_t *)&g_103516fc = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-8) YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), 0x3f800000u, 0u, 0x3f800000u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = ((void *)(*out_edx));
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = (uintptr_t)t4;
    t6 = (YmSoundElem__SetEffectVolume(0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t7 = (*out_ecx);
    t8 = ((void *)(*out_edx));
    *out_ecx = t7;
    *out_edx = (uintptr_t)t8;
    t9 = (YmSoundElem__SetSystemVolume(0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t10 = (*out_ecx);
    t11 = ((void *)(*out_edx));
    arg_0x4 = 0x3f800000u;
    *out_edx = (uintptr_t)t11;
    xi_fpush(pnx_st, pnx_top, d5);
    (XI_AT(-8) YmSoundElem_fn_100360f0(t11, t10, (uintptr_t)t11, 0u, arg_0x4, pnx_st, pnx_top, 0u, out_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_set_master_volume_and_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a2) YmSoundElem_set_master_volume_and_reset((void *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
