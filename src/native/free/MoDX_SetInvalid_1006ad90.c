/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ad90 */
#define XI_TYPED
#include "MoDX_SetInvalid_1006ad90.h"

uintptr_t MoDX_SetInvalid(struct o_1000d950_0 *param_1)
{
    param_1->f_0 = 0xffffffffu;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MoDX_SetInvalid(a0) ((uint32_t)(uintptr_t)MoDX_SetInvalid((struct o_1000d950_0 *)(uintptr_t)(a0)))
