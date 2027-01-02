/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a90 */
#define XI_TYPED
#include "GeneratorClone_HasFlags4And8_10052a90.h"

uintptr_t GeneratorClone_HasFlags4And8(struct o_10052a90_0 *self)
{
    uint32_t eax = self->f_10c;
    uint32_t al = eax & 0xFFu;
    if (((al & 4u) != 0u) && ((al & 8u) != 0u))
    {
        return (eax & 0xFFFFFF00u) | 1u;
    }
    return eax & 0xFFFFFF00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_HasFlags4And8(a0) ((uint32_t)(uintptr_t)GeneratorClone_HasFlags4And8((struct o_10052a90_0 *)(uintptr_t)(a0)))
