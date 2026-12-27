/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10036ad0 */
#define XI_TYPED
#include "YmSoundElem_dtor_10036ad0.h"

/* not converted yet: YmSoundElem_ctor_alt */
#ifdef XI_JUDGE32
#include "YmSoundElem_ctor_alt_10036af0.h"
#define YmSoundElem_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (YmSoundElem_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void YmSoundElem_ctor_alt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmSoundElem_dtor(struct o_10036ad0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmSoundElem_ctor_alt((uintptr_t)param_1, 0u, (*out_edx), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_dtor(a0, a1, a2, a3, a4, a5, a6, a7) YmSoundElem_dtor((struct o_10036ad0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
