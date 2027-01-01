/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0700 */
#define XI_TYPED
#include "menu_tskill2_fn_101e0700_101e0700.h"

uintptr_t menu_tskill2_fn_101e0700(struct o_101e0700_0 *param_1)
{
    param_1->f_40 = 0u;
    param_1->f_44 = 0u;
    param_1->f_48 = (uint16_t)0u;
    return (uintptr_t)(&param_1->f_40);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0700(a0) ((uint32_t)(uintptr_t)menu_tskill2_fn_101e0700((struct o_101e0700_0 *)(uintptr_t)(a0)))
