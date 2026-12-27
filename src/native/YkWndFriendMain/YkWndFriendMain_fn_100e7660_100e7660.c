/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7660 */
#define XI_TYPED
#include "YkWndFriendMain_fn_100e7660_100e7660.h"

void YkWndFriendMain_fn_100e7660(uint64_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uint32_t)(*param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_fn_100e7660(a0, a1, a2) YkWndFriendMain_fn_100e7660((uint64_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
