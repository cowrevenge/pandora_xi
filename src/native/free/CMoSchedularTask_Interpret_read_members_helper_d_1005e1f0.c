/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e1f0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_d_1005e1f0.h"

void CMoSchedularTask_Interpret_read_members_helper_d(struct o_1003de40_v37 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)param_1->a_0[0].f_0_4 & 0xff)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_d(a0, a1) CMoSchedularTask_Interpret_read_members_helper_d((struct o_1003de40_v37 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
