/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155300 */
#define XI_TYPED
#include "TargetMenu_get_member_indirect_a_10155300.h"

void TargetMenu_get_member_indirect_a(struct o_1000be50_v55 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_get_member_indirect_a(a0, a1) TargetMenu_get_member_indirect_a((struct o_1000be50_v55 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
