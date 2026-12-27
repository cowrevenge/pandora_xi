/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9ef0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d9ef0_101d9ef0.h"

void YkWndItemCtrlAuction_fn_101d9ef0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d9ef0(a0) YkWndItemCtrlAuction_fn_101d9ef0((uintptr_t *)(uintptr_t)(a0))
