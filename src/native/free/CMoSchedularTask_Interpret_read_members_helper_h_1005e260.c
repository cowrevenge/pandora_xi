/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e260 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_h_1005e260.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper_h(struct o_1005e230_0 *param_1, struct o_10004ed0_0 *param_2)
{
    uintptr_t t1;
    t1 = param_1->a_0[0].f_c_4;
    param_2->f_0 = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_h(a0, a1) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper_h((struct o_1005e230_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1)))
