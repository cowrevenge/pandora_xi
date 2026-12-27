/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac560 */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560.h"

uintptr_t FsPhraseConstructor_FsPhraseConstructor_getCursorPos(struct o_101ac560_0 *self)
{
    uintptr_t a = 0u;
    uintptr_t b = 0u;
    a = self->f_a58;
    b = self->f_888;
    if (((int32_t)a) <= ((int32_t)b))
    {
        return a;
    }
    return b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_getCursorPos(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_FsPhraseConstructor_getCursorPos((struct o_101ac560_0 *)(uintptr_t)(a0)))
