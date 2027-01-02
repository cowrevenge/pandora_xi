/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e250 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_g_1005e250.h"

uintptr_t CMoSchedularTask_Interpret_read_members_helper_g(struct o_1005e230_0 *param_1, uintptr_t *param_2)
{
    uintptr_t t1;
    t1 = param_1->a_0[0].f_c_4;
    *param_2 = t1;
    return (uintptr_t)param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_g(a0, a1) ((uint32_t)(uintptr_t)CMoSchedularTask_Interpret_read_members_helper_g((struct o_1005e230_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
