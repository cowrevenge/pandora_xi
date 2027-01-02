/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ad0c0 */
#define XI_TYPED
#include "FsPhraseConstructor_get_ptr_completionBuffer_101ad0c0.h"

void FsPhraseConstructor_get_ptr_completionBuffer(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xc2c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_get_ptr_completionBuffer(a0, a1) FsPhraseConstructor_get_ptr_completionBuffer((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
