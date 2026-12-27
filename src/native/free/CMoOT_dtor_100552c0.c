/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100552c0 */
#define XI_TYPED
#include "CMoOT_dtor_100552c0.h"

/* not converted yet: CMoOT_ctor_alt */
#ifdef XI_JUDGE32
#include "CMoOT_ctor_alt_100552e0.h"
#define CMoOT_ctor_alt(a0, a1, a3, a4) (CMoOT_ctor_alt)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CMoOT_ctor_alt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void CMoOT_dtor(uintptr_t *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CMoOT_ctor_alt((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, (uintptr_t)out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CMoOT_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
