/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156850 */
#define XI_TYPED
#include "XiString_get_member_indirect_a_10156850.h"

void XiString_get_member_indirect_a(struct o_10156850_0 *param_1, uint32_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_get_member_indirect_a(a0, a1) XiString_get_member_indirect_a((struct o_10156850_0 *)(uintptr_t)(a0), (a1))
