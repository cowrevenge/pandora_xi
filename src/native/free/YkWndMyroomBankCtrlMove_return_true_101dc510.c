/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc510 */
#define XI_TYPED
#include "YkWndMyroomBankCtrlMove_return_true_101dc510.h"

void YkWndMyroomBankCtrlMove_return_true(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMyroomBankCtrlMove_return_true(a0) YkWndMyroomBankCtrlMove_return_true((uintptr_t *)(uintptr_t)(a0))
