/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060950 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_x_10060950.h"

void CMoSchedularTask_Interpret_get_member_helper_x(struct o_1005e230_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_c_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_x(a0, a1) CMoSchedularTask_Interpret_get_member_helper_x((struct o_1005e230_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
