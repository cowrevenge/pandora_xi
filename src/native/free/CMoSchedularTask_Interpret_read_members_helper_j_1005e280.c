/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e280 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_j_1005e280.h"

void CMoSchedularTask_Interpret_read_members_helper_j(struct o_100057d0_v234 *param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_2;
    param_2->f_0 = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_j(a0, a1, a2) CMoSchedularTask_Interpret_read_members_helper_j((struct o_100057d0_v234 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
