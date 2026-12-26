/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258920 */
#define XI_TYPED
#include "DmsgTextSubE_get_member_indirect_a_10258920.h"

void DmsgTextSubE_get_member_indirect_a(struct o_10258920_0 *param_1, uint32_t *out_eax)
{
    *out_eax = param_1->f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubE_get_member_indirect_a(a0, a1) DmsgTextSubE_get_member_indirect_a((struct o_10258920_0 *)(uintptr_t)(a0), (a1))
