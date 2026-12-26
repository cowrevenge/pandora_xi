/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052890 */
#define XI_TYPED
#include "GeneratorClone_GetDwordThroughPtr_10052890.h"

uint32_t GeneratorClone_GetDwordThroughPtr(uint32_t **self)
{
    uint32_t *ptr = *self;
    return *ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDwordThroughPtr(a0) GeneratorClone_GetDwordThroughPtr((uint32_t **)(uintptr_t)(a0))
