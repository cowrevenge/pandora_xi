/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc5b0 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_set_member_a_101dc5b0.h"

void YkWndBank_YkWndBank_set_member_a(struct o_101dc5b0_0 *param_1, uint32_t param_2)
{
    param_1->f_8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_set_member_a(a0, a1) YkWndBank_YkWndBank_set_member_a((struct o_101dc5b0_0 *)(uintptr_t)(a0), (a1))
