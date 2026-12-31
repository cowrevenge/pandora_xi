/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_getCursorPos(struct FsPhraseConstructor *self)
{
    uint32_t a = 0u;
    uint32_t b = 0u;
a = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->m_cursorPos)));
    b = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->m_currentLen)));
    /* jle is signed: keep a when a <= b, otherwise return b. */
    if ((int32_t)a <= (int32_t)b)
    {
        return a;
    }

    return b;
    return 0u;
}
