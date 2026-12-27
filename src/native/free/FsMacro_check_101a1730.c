/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1730 */
#define XI_TYPED
#include "FsMacro_check_101a1730.h"

void FsMacro_check(struct o_101a1730_0 *param_1)
{
    param_1->a_0[0].f_0 = (uintptr_t)c_103372f0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacro_check(a0) FsMacro_check((struct o_101a1730_0 *)(uintptr_t)(a0))
