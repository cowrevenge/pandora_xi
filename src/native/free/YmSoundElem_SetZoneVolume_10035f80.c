/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035f80 */
#define XI_TYPED
#include "YmSoundElem_SetZoneVolume_10035f80.h"

/* not converted yet: YmSoundElem__SetZoneVolume */
#ifdef XI_JUDGE32
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#define YmSoundElem__SetZoneVolume(a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YmSoundElem__SetZoneVolume)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void YmSoundElem__SetZoneVolume(uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmSoundElem_SetZoneVolume(uint32_t in_eax, void *in_edx, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10019520_0 **ecx;
    void *edx;
    struct o_10019520_0 *t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    if (g_10463930 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10463930;
        *out_eax = (uintptr_t)(*ecx);
        *out_edx = (uintptr_t)in_edx;
        t1 = *ecx;
        t2 = XI_CALL((uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = ((void *)(*out_edx));
        g_10463930 = 0;
        eax = t2;
        edx = t3;
    }
    t4 = arg_0x4;
    arg_0x4 = t4;
    *out_edx = (uintptr_t)edx;
    YmSoundElem__SetZoneVolume((uintptr_t)edx, t4, 0u, arg_0x4, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_SetZoneVolume(a0, a1, a2, a3, a4, a5) YmSoundElem_SetZoneVolume((a0), (void *)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
