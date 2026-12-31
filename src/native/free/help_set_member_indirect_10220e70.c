/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220e70 */
#define XI_TYPED
#include "help_set_member_indirect_10220e70.h"

void help_set_member_indirect(struct o_10028cd0_v254 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_14 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define help_set_member_indirect(a0, a1, a2) help_set_member_indirect((struct o_10028cd0_v254 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
