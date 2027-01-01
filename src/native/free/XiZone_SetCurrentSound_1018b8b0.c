/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b8b0 */
#define XI_TYPED
#include "XiZone_SetCurrentSound_1018b8b0.h"

/* not converted yet: YmSoundElem_SetZoneSound */
#ifdef XI_JUDGE32
#include "YmSoundElem_SetZoneSound_10036170.h"
#ifdef XI_STACK
#define YmSoundElem_SetZoneSound(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmSoundElem_SetZoneSound)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YmSoundElem_SetZoneSound(sp, a0, a1, a2, a4, a5, a6, a7, a8) (YmSoundElem_SetZoneSound)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YmSoundElem_SetZoneSound(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSoundElem_SetZoneSound(sp, ...) (YmSoundElem_SetZoneSound)(__VA_ARGS__)
#endif
void XiZone_SetCurrentSound(uint32_t param_1, struct o_1001d940_3 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = (uintptr_t)param_2;
    (YmSoundElem_SetZoneSound(-8, (uintptr_t)((struct o_1001d940_3 *)(*out_eax)), (uintptr_t)param_2, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    return;
}

#undef YmSoundElem_SetZoneSound

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetCurrentSound(a0, a1, a2, a3, a4) (XI_SP(a2) XiZone_SetCurrentSound((a0), (struct o_1001d940_3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
