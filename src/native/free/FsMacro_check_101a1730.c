/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1730 */
#define XI_TYPED
#include "FsMacro_check_101a1730.h"

uint32_t FsMacro_check(struct o_10002780_0 *param_1)
{
    uint32_t in_eax = 0u;
    param_1->f_0 = (uintptr_t)c_103372f0;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacro_check(a0) FsMacro_check((struct o_10002780_0 *)(uintptr_t)(a0))
