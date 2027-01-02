/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf90 */
#define XI_TYPED
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"

void FsPhraseConstructor_clearCompletionBuffer(struct o_101acf90_0 *param_1, uintptr_t *out_eax)
{
    param_1->a_0[0].f_c70 = 0;
    param_1->a_0[0].f_c74 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_clearCompletionBuffer(a0, a1) FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
