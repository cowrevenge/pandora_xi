/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e780 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_set_member_helper_p_1005e780.h"

void CMoSchedularTask_Interpret_set_member_helper_p(struct o_1005e780_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_7d8 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_set_member_helper_p(a0, a1, a2) CMoSchedularTask_Interpret_set_member_helper_p((struct o_1005e780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
