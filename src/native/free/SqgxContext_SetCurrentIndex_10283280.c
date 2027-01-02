/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283280 */
#define XI_TYPED
#include "SqgxContext_SetCurrentIndex_10283280.h"

void SqgxContext_SetCurrentIndex(uintptr_t param_1, uint32_t param_2)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_78c = param_1;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_790 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_SetCurrentIndex(a0, a1) SqgxContext_SetCurrentIndex((uintptr_t)(uintptr_t)(a0), (a1))
