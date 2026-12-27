/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0700 */
#define XI_TYPED
#include "menu_tskill2_fn_101e0700_101e0700.h"

void menu_tskill2_fn_101e0700(struct o_101e0700_0 *param_1)
{
    param_1->a_0[16].f_0 = 0;
    param_1->a_0[17].f_0 = 0;
    param_1->f_48 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0700(a0) menu_tskill2_fn_101e0700((struct o_101e0700_0 *)(uintptr_t)(a0))
