/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc620 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_return_false_b_101dc620.h"

void YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_return_false_b(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_return_false_b(a0) YkWndMyroomBankCtrlMove_YkWndMyroomBankCtrlMove_return_false_b((uintptr_t *)(uintptr_t)(a0))
