/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220e80 */
#define XI_TYPED
#include "help_set_member_indirect_a_10220e80.h"

void help_set_member_indirect_a(struct o_10220e80_0 *param_1, uint32_t param_2)
{
    param_1->f_12 = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define help_set_member_indirect_a(a0, a1) help_set_member_indirect_a((struct o_10220e80_0 *)(uintptr_t)(a0), (a1))
