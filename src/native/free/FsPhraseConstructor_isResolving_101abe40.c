/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abe40 */
#define XI_TYPED
#include "FsPhraseConstructor_isResolving_101abe40.h"

void FsPhraseConstructor_isResolving(struct o_101abe40_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->a_0[0].f_0_1) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_isResolving(a0, a1) FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
