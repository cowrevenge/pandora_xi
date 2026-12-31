/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035e80 */
#define XI_TYPED
#include "YmSoundElem_SetBaseVolume_10035e80.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

void YmSoundElem_SetBaseVolume(void *self, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t t1;
    void *t10;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uint32_t t8;
    uintptr_t t9;
    t1 = arg_0x4;
    *(uint32_t *)&g_103516f8 = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-8) YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), 0x3f800000u, 0u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = ((void *)(*out_edx));
    *out_ecx = t3;
    *out_edx = (uintptr_t)t4;
    t5 = (YmSoundElem__SetEffectVolume(0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t6 = (*out_ecx);
    t7 = ((void *)(*out_edx));
    *out_ecx = t6;
    *out_edx = (uintptr_t)t7;
    t8 = (YmSoundElem__SetSystemVolume(0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t9 = (*out_ecx);
    t10 = ((void *)(*out_edx));
    arg_0x4 = 0x3f800000u;
    *out_edx = (uintptr_t)t10;
    (XI_AT(-8) YmSoundElem_fn_100360f0(t10, t9, (uintptr_t)t10, 0u, arg_0x4, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetBaseVolume(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YmSoundElem_SetBaseVolume((void *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
