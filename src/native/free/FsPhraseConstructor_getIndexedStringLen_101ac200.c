/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac200 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"

void FsPhraseConstructor_getIndexedStringLen(struct o_101ac200_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x888, 0xc98));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getIndexedStringLen(a0, a1) FsPhraseConstructor_getIndexedStringLen((struct o_101ac200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
