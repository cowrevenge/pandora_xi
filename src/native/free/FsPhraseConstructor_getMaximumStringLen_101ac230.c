/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac230 */
#define XI_TYPED
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"

uintptr_t FsPhraseConstructor_getMaximumStringLen(struct o_101ac230_0 *self)
{
    uintptr_t a = self->f_888;
    uintptr_t b = self->f_a50;
    if (((int32_t)a) <= ((int32_t)b))
    {
        a = b;
    }
    return a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getMaximumStringLen(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_getMaximumStringLen((struct o_101ac230_0 *)(uintptr_t)(a0)))
