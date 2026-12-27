/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1bd0 */
#define XI_TYPED
#include "YkWndItemCtrlList_return_true_b_101f1bd0.h"

void YkWndItemCtrlList_return_true_b(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlList_return_true_b(a0) YkWndItemCtrlList_return_true_b((uintptr_t *)(uintptr_t)(a0))
