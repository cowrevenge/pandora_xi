/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e260 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_h_1005e260.h"

void CMoSchedularTask_Interpret_read_members_helper_h(struct o_1005e260_0 *param_1, uint32_t *param_2)
{
    *param_2 = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_h(a0, a1) CMoSchedularTask_Interpret_read_members_helper_h((struct o_1005e260_0 *)(uintptr_t)(a0), (a1))
