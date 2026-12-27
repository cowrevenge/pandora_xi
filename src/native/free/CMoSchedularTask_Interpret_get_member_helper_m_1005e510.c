/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e510 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_m_1005e510.h"

void CMoSchedularTask_Interpret_get_member_helper_m(struct o_10005600_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_90;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_m(a0, a1) CMoSchedularTask_Interpret_get_member_helper_m((struct o_10005600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
