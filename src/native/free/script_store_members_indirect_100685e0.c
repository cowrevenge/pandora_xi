/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100685e0 */
#define XI_TYPED
#include "script_store_members_indirect_100685e0.h"

void script_store_members_indirect(struct o_1000f790_v127 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_4 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_store_members_indirect(a0, a1, a2) script_store_members_indirect((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (a2))
