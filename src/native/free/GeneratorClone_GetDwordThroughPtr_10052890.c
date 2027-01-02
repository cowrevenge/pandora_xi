/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052890 */
#define XI_TYPED
#include "GeneratorClone_GetDwordThroughPtr_10052890.h"

uintptr_t GeneratorClone_GetDwordThroughPtr(struct o_10052890_v0 **self)
{
    struct o_10052890_v0 *ptr = *self;
    return ptr->a_0[0].f_0_4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDwordThroughPtr(a0) ((uint32_t)(uintptr_t)GeneratorClone_GetDwordThroughPtr((struct o_10052890_v0 **)(uintptr_t)(a0)))
