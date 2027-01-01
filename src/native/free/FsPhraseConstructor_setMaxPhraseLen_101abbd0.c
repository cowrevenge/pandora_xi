/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abbd0 */
#define XI_TYPED
#include "FsPhraseConstructor_setMaxPhraseLen_101abbd0.h"

/* not converted yet: FsPhraseConstructor_clear */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_clear_101abbf0.h"
#define FsPhraseConstructor_clear(a0, a1, a2, a3, a4) (FsPhraseConstructor_clear)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FsPhraseConstructor_clear(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsPhraseConstructor_setMaxPhraseLen(struct o_101abbd0_0 *param_1, uintptr_t param_2, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_a54 = param_2;
    (FsPhraseConstructor_clear((uintptr_t)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}

#undef FsPhraseConstructor_clear

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_setMaxPhraseLen(a0, a1, a2) FsPhraseConstructor_setMaxPhraseLen((struct o_101abbd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
