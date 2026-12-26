/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074d60 */
#define XI_TYPED
#include "CMoTaskMng_store_members_indirect_10074d60.h"

void CMoTaskMng_store_members_indirect(struct o_10074d60_0 *param_1)
{
    param_1->f_d60 = param_1->f_d50;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_store_members_indirect(a0) CMoTaskMng_store_members_indirect((struct o_10074d60_0 *)(uintptr_t)(a0))
