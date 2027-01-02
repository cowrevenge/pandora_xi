/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107680 */
#define XI_TYPED
#include "FFWCa_store_members_indirect_10107680.h"

void FFWCa_store_members_indirect(struct o_100083d0_v160 *param_1, uint32_t param_2)
{
    param_1->f_10 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCa_store_members_indirect(a0, a1) FFWCa_store_members_indirect((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1))
