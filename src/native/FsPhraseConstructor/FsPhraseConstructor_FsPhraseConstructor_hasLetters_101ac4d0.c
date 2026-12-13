/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_hasLetters_101ac4d0.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_hasLetters(struct FsPhraseConstructor *self)
{
    uint32_t val = 0u;
val = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->m_currentLen)));
    const uint32_t al = ((int32_t)val > 0) ? 1u : 0u;
    return (val & 0xFFFFFF00u) | al;
    return 0u;
}
