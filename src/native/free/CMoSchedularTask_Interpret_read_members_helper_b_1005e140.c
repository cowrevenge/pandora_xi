/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e140 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_b_1005e140.h"

void CMoSchedularTask_Interpret_read_members_helper_b(struct o_1000c050_v3 *param_1, uint32_t *param_2)
{
    *param_2 = param_1->f_10;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_b(a0, a1) CMoSchedularTask_Interpret_read_members_helper_b((struct o_1000c050_v3 *)(uintptr_t)(a0), (a1))
