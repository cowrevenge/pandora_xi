/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052890 */
#define XI_TYPED
#include "GeneratorClone_GetDwordThroughPtr_10052890.h"

uint32_t GeneratorClone_GetDwordThroughPtr(struct o_100013c0_v109 *self)
{
    struct o_100013c0_t3 *ptr = self->f_0;
    return ptr->f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDwordThroughPtr(a0) GeneratorClone_GetDwordThroughPtr((struct o_100013c0_v109 *)(uintptr_t)(a0))
