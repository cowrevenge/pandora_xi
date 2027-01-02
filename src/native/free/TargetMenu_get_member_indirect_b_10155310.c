/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155310 */
#define XI_TYPED
#include "TargetMenu_get_member_indirect_b_10155310.h"

void TargetMenu_get_member_indirect_b(struct o_100083d0_v160 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_get_member_indirect_b(a0, a1) TargetMenu_get_member_indirect_b((struct o_100083d0_v160 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
