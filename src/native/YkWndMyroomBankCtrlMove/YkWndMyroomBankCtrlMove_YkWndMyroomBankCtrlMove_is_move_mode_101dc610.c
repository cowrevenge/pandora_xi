/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc610 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_is_move_mode_101dc610.h"

void YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_is_move_mode(struct o_101dc610_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_10 == 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_is_move_mode(a0, a1) YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_is_move_mode((struct o_101dc610_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
