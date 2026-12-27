/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035ec0 */
#define XI_TYPED
#include "YmSoundElem_set_master_volume_and_reset_10035ec0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"

/* not converted yet: YmSoundElem__SetZoneVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#define YmSoundElem__SetZoneVolume(a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YmSoundElem__SetZoneVolume)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void YmSoundElem__SetZoneVolume(uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmSoundElem_fn_100360f0 */
#ifdef XI_JUDGE32
#include "YmSoundElem_fn_100360f0_100360f0.h"
#define YmSoundElem_fn_100360f0(a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (YmSoundElem_fn_100360f0)((struct YmSoundElem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void YmSoundElem_fn_100360f0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#endif
void YmSoundElem_set_master_volume_and_reset(void *self, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d5;
    uint32_t t1;
    uint32_t t10;
    void *t11;
    uint32_t t2;
    uint32_t t3;
    void *t4;
    uint32_t t6;
    uint32_t t7;
    void *t8;
    uint32_t t9;
    t1 = arg_0x4;
    *(uint32_t *)&g_103516fc = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (YmSoundElem__SetZoneVolume((uintptr_t)((void *)(*out_ecx)), 0x3f800000u, 0u, 0x3f800000u, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t3 = (uint32_t)(*out_ecx);
    t4 = ((void *)(*out_edx));
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t3;
    *out_edx = (uintptr_t)t4;
    t6 = (YmSoundElem__SetEffectVolume(0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t7 = (uint32_t)(*out_ecx);
    t8 = ((void *)(*out_edx));
    *out_ecx = t7;
    *out_edx = (uintptr_t)t8;
    t9 = (YmSoundElem__SetSystemVolume(0x3f800000u, pnx_st, pnx_top, 0u), 0u);
    t10 = (uint32_t)(*out_ecx);
    t11 = ((void *)(*out_edx));
    arg_0x4 = 0x3f800000u;
    *out_edx = (uintptr_t)t11;
    xi_fpush(pnx_st, pnx_top, d5);
    YmSoundElem_fn_100360f0((uintptr_t)t11, t10, (uintptr_t)t11, 0u, arg_0x4, pnx_st, pnx_top, 0u, out_ecx, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_set_master_volume_and_reset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) YmSoundElem_set_master_volume_and_reset((void *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
