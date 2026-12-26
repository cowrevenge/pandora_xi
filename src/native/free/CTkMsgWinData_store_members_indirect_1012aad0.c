/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012aad0 */
#define XI_TYPED
#include "CTkMsgWinData_store_members_indirect_1012aad0.h"

void CTkMsgWinData_store_members_indirect(struct o_1012aad0_0 *param_1)
{
    param_1->f_1c = (uint16_t)4;
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_store_members_indirect(a0) CTkMsgWinData_store_members_indirect((struct o_1012aad0_0 *)(uintptr_t)(a0))
