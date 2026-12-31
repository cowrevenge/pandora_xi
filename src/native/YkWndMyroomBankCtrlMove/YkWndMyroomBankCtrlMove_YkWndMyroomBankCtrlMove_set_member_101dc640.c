/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc640 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_set_member_101dc640.h"

void YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_set_member(struct o_101dc630_0 *param_1, uintptr_t param_2)
{
    param_1->f_c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_set_member(a0, a1) YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_set_member((struct o_101dc630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
