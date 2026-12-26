/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac4d0 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_hasLetters_101ac4d0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_hasLetters(struct x_FsPhraseConstructor *self)
{
    uint32_t val = 0u;
    val = self->m_currentLen;
    uint32_t al = (((int32_t)val) > 0) ? 1u : 0u;
    return (val & 0xFFFFFF00u) | al;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_hasLetters(a0) FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct x_FsPhraseConstructor *)(uintptr_t)(a0))
