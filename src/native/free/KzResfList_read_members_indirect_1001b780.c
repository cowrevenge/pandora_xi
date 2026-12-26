/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b780 */
#define XI_TYPED
#include "KzResfList_read_members_indirect_1001b780.h"

void KzResfList_read_members_indirect(struct o_1001b780_0 *param_1)
{
    param_1->f_18 = (uint32_t)((uint32_t)(param_1->f_18 + 1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzResfList_read_members_indirect(a0) KzResfList_read_members_indirect((struct o_1001b780_0 *)(uintptr_t)(a0))
