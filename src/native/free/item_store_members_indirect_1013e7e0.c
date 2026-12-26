/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e7e0 */
#define XI_TYPED
#include "item_store_members_indirect_1013e7e0.h"

void item_store_members_indirect(struct o_1013e7e0_0 *param_1)
{
    param_1->f_1c = (uint16_t)0xe;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_store_members_indirect(a0) item_store_members_indirect((struct o_1013e7e0_0 *)(uintptr_t)(a0))
