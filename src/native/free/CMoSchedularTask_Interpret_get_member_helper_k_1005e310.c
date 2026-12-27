/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e310 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_k_1005e310.h"

void CMoSchedularTask_Interpret_get_member_helper_k(struct o_1005e310_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_68;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_k(a0, a1) CMoSchedularTask_Interpret_get_member_helper_k((struct o_1005e310_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
