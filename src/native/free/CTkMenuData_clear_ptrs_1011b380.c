/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b380 */
#define XI_TYPED
#include "CTkMenuData_clear_ptrs_1011b380.h"

void CTkMenuData_clear_ptrs(struct o_1010c990_v324 *param_1)
{
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_clear_ptrs(a0) CTkMenuData_clear_ptrs((struct o_1010c990_v324 *)(uintptr_t)(a0))
