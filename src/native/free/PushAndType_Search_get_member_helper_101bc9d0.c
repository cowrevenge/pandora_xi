/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc9d0 */
#define XI_TYPED
#include "PushAndType_Search_get_member_helper_101bc9d0.h"

void PushAndType_Search_get_member_helper(struct o_100bbd80_v287 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PushAndType_Search_get_member_helper(a0, a1) PushAndType_Search_get_member_helper((struct o_100bbd80_v287 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
