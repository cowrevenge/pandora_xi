/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e15f0 */
#define XI_TYPED
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

void menu_tskill2_fn_101e15f0(struct o_101e15f0_0 *param_1)
{
    param_1->f_74 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e15f0(a0) menu_tskill2_fn_101e15f0((struct o_101e15f0_0 *)(uintptr_t)(a0))
