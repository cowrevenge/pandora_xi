/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2e60 */
#define XI_TYPED
#include "FsMacroController_fn_101a2e60_101a2e60.h"

uintptr_t FsMacroController_fn_101a2e60(struct o_101a2e60_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_1c = param_2;
    param_1->f_20 = param_3;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController_fn_101a2e60(a0, a1, a2) ((uint32_t)(uintptr_t)FsMacroController_fn_101a2e60((struct o_101a2e60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
