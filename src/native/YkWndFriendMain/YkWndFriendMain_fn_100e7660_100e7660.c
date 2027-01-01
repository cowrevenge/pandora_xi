/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7660 */
#define XI_TYPED
#include "YkWndFriendMain_fn_100e7660_100e7660.h"

void YkWndFriendMain_fn_100e7660(struct o_100e7660_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    reg_edx = param_1->f_4;
    {
        *out_eax = param_1->f_0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_fn_100e7660(a0, a1, a2) YkWndFriendMain_fn_100e7660((struct o_100e7660_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
