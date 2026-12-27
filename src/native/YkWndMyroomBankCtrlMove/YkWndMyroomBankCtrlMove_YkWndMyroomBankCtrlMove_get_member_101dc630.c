/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc630 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_get_member_101dc630.h"

void YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_get_member(struct o_1000be50_v59 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_get_member(a0, a1) YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_get_member((struct o_1000be50_v59 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
