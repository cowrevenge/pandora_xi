/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e640 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_q_1005e640.h"

void CMoSchedularTask_Interpret_get_member_helper_q(struct o_1000b460_v72 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_38;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_q(a0, a1) CMoSchedularTask_Interpret_get_member_helper_q((struct o_1000b460_v72 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
