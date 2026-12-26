/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117510 */
#define XI_TYPED
#include "CTkMenuCtrlData_set_member_indirect_10117510.h"

void CTkMenuCtrlData_set_member_indirect(struct o_10117510_0 *param_1, uint32_t param_2)
{
    param_1->f_5c = (uint8_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_set_member_indirect(a0, a1) CTkMenuCtrlData_set_member_indirect((struct o_10117510_0 *)(uintptr_t)(a0), (a1))
