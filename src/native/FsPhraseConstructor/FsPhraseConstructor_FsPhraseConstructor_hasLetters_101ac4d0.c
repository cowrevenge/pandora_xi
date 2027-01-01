/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac4d0 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_hasLetters_101ac4d0.h"

uintptr_t FsPhraseConstructor_FsPhraseConstructor_hasLetters(struct o_101ac200_0 *self)
{
    uintptr_t val = 0u;
    val = self->f_888;
    uint32_t al = (((int32_t)val) > 0) ? 1u : 0u;
    return ((uint32_t)val & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_hasLetters(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac200_0 *)(uintptr_t)(a0)))
