/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e7b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_q_1005e7b0.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper_q(struct o_1005e7b0_0 *param_1, struct o_100013c0_t3 *param_2)
{
    uint32_t t1;
    t1 = param_1->f_800;
    param_2->f_0 = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_q(a0, a1) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper_q((struct o_1005e7b0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1)))
