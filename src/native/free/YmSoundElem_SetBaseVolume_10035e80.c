/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035e80 */
#define XI_TYPED
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_SetBaseVolume(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    t1 = arg_0x4;
    *(uint32_t *)&g_103516f8 = (uint32_t)t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), (*out_edx), 0u, xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    t5 = YmSoundElem__SetEffectVolume(xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, (*out_eax));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_ecx = (uintptr_t)t6;
    *out_edx = t7;
    t8 = YmSoundElem__SetSystemVolume(xi_as_f32(0x3f800000u), pnx_callee_st, &pnx_callee_top, 0x27fu, (*out_eax));
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    arg_0x4 = 0x3f800000u;
    *out_edx = t10;
    *out_eax = YmSoundElem_fn_100360f0(t9, t8, t10, 0u, xi_as_f32((uint32_t)arg_0x4), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetBaseVolume(a0, a1, a2, a3, a4, a5, a6) YmSoundElem_SetBaseVolume((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
