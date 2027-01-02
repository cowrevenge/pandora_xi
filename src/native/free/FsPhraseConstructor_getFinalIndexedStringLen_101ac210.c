/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac210 */
#define XI_TYPED
#include "FsPhraseConstructor_getFinalIndexedStringLen_101ac210.h"

uintptr_t FsPhraseConstructor_getFinalIndexedStringLen(struct o_101ac210_0 *self)
{
    if (((uint8_t)self->a_0[0].f_c24) == 0u)
    {
        return self->a_0[0].f_c20;
    }
    return (uintptr_t)self->a_0[0].f_888;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getFinalIndexedStringLen(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_getFinalIndexedStringLen((struct o_101ac210_0 *)(uintptr_t)(a0)))
