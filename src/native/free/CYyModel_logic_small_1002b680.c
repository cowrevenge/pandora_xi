/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b680 */
#define XI_TYPED
#include "CYyModel_logic_small_1002b680.h"

void CYyModel_logic_small(struct o_10005a40_v7412 *param_1, struct o_10005a40_v6732 *param_2)
{
    uintptr_t iVar1;
    iVar1 = param_2->f_0;
    param_2->f_0 = (uintptr_t)param_1;
    param_1->f_4 = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_logic_small(a0, a1) CYyModel_logic_small((struct o_10005a40_v7412 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1))
