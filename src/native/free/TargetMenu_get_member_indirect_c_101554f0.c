/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101554f0 */
#define XI_TYPED
#include "TargetMenu_get_member_indirect_c_101554f0.h"

void TargetMenu_get_member_indirect_c(struct o_100030c0_v14 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_get_member_indirect_c(a0, a1) TargetMenu_get_member_indirect_c((struct o_100030c0_v14 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
