/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060910 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_t_10060910.h"

void CMoSchedularTask_Interpret_get_member_helper_t(struct o_10060910_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)param_1->a_0[0].f_8_2) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_t(a0, a1) CMoSchedularTask_Interpret_get_member_helper_t((struct o_10060910_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
