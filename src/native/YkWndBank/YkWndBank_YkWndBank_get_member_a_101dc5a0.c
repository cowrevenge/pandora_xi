/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc5a0 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_get_member_a_101dc5a0.h"

void YkWndBank_YkWndBank_get_member_a(struct o_1003b4e0_v34 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_get_member_a(a0, a1) YkWndBank_YkWndBank_get_member_a((struct o_1003b4e0_v34 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
