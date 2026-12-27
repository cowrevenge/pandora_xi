/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac200 */
#define XI_TYPED
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"

void FsPhraseConstructor_getIndexedStringLen(struct o_101ac200_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_888;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getIndexedStringLen(a0, a1) FsPhraseConstructor_getIndexedStringLen((struct o_101ac200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
