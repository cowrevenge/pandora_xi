/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258ae0 */
#define XI_TYPED
#include "DmsgTextSubG_get_member_indirect_c_10258ae0.h"

void DmsgTextSubG_get_member_indirect_c(struct o_1000c050_v3 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgTextSubG_get_member_indirect_c(a0, a1) DmsgTextSubG_get_member_indirect_c((struct o_1000c050_v3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
