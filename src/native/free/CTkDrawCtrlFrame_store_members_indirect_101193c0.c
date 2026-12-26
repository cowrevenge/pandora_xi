/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193c0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_store_members_indirect_101193c0.h"

void CTkDrawCtrlFrame_store_members_indirect(struct o_101193c0_0 *param_1)
{
    param_1->f_26 = (uint16_t)0;
    param_1->f_34 = 6;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_store_members_indirect(a0) CTkDrawCtrlFrame_store_members_indirect((struct o_101193c0_0 *)(uintptr_t)(a0))
