/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac560 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_getCursorPos_101ac560.h"

uintptr_t FsPhraseConstructor_FsPhraseConstructor_getCursorPos(struct o_101ac560_0 *self)
{
    uintptr_t a = 0u;
    uintptr_t b = 0u;
    a = self->a_0[0].f_a58;
    b = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    if (((int32_t)a) <= ((int32_t)b))
    {
        return a;
    }
    return b;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_getCursorPos(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_FsPhraseConstructor_getCursorPos((struct o_101ac560_0 *)(uintptr_t)(a0)))
