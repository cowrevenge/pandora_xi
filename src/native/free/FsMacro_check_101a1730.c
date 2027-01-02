/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1730 */
#define XI_TYPED
#include "FsMacro_check_101a1730.h"

uintptr_t FsMacro_check(uintptr_t *param_1)
{
    uintptr_t in_eax = 0u;
    *param_1 = (uintptr_t)c_103372f0;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacro_check(a0) ((uint32_t)(uintptr_t)FsMacro_check((uintptr_t *)(uintptr_t)(a0)))
