/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_getMaximumStringLen_101ac230.h"

uintptr_t FsPhraseConstructor_getMaximumStringLen(struct o_101ac230_0 *self)
{
    uintptr_t a = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    uintptr_t b = self->a_0[0].f_a50;
    if (((int32_t)a) <= ((int32_t)b))
    {
        a = b;
    }
    return a;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_getMaximumStringLen(a0) ((uint32_t)(uintptr_t)FsPhraseConstructor_getMaximumStringLen((struct o_101ac230_0 *)(uintptr_t)(a0)))
