/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156810 */
#define XI_TYPED
#include "XiString_get_member_a_10156810.h"

void XiString_get_member_a(struct o_10156810_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_8[4];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_get_member_a(a0, a1) XiString_get_member_a((struct o_10156810_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
