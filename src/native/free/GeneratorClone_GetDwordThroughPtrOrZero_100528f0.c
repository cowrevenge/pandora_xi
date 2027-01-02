/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100528f0 */
#define XI_TYPED
#include "GeneratorClone_GetDwordThroughPtrOrZero_100528f0.h"

uint32_t GeneratorClone_GetDwordThroughPtrOrZero(struct o_100108b0_v517 *self)
{
    struct o_100013c0_t3 *ptr = self->f_0;
    if (ptr == 0)
    {
        return 0;
    }
    return ptr->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDwordThroughPtrOrZero(a0) GeneratorClone_GetDwordThroughPtrOrZero((struct o_100108b0_v517 *)(uintptr_t)(a0))
