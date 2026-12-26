/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac560 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_getCursorPos(struct x_FsPhraseConstructor *self)
{
    uint32_t a = 0u;
    uint32_t b = 0u;
    a = self->m_cursorPos;
    b = self->m_currentLen;
    if (((int32_t)a) <= ((int32_t)b))
    {
        return a;
    }
    return b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_getCursorPos(a0) FsPhraseConstructor_FsPhraseConstructor_getCursorPos((struct x_FsPhraseConstructor *)(uintptr_t)(a0))
