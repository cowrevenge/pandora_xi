/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177f80 */
#define XI_TYPED
#include "KO_dtor_10177f80.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: KO_ctor_alt */
#ifdef XI_JUDGE32
#include "KO_ctor_alt_10178070.h"
#ifdef XI_STACK
#define KO_ctor_alt(sp, a0, a1, a3, a4) (KO_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KO_ctor_alt(sp, a0, a1, a3, a4) (KO_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KO_ctor_alt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_ctor_alt(sp, ...) (KO_ctor_alt)(__VA_ARGS__)
#endif
void KO_dtor(struct o_10177f80_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KO_ctor_alt(-8, (uintptr_t)param_1, (*out_edx), out_eax, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KO_ctor_alt

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KO_dtor((struct o_10177f80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
