/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178d80 */
#define XI_TYPED
#include "KO_reset_member_indirect_10178d80.h"

void KO_reset_member_indirect(struct o_100ae3f0_v379 *param_1)
{
    param_1->f_150 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_reset_member_indirect(a0) KO_reset_member_indirect((struct o_100ae3f0_v379 *)(uintptr_t)(a0))
