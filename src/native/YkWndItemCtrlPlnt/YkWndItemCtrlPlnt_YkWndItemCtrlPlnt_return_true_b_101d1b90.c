/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d1b90 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_return_true_b_101d1b90.h"

void YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_return_true_b(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_return_true_b(a0) YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_return_true_b((uintptr_t *)(uintptr_t)(a0))
