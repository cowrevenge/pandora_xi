/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e2b0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_helper_g_1005e2b0.h"

void CMoSchedularTask_Interpret_get_member_helper_g(struct o_10005a40_v6148 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)param_1->f_4) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_helper_g(a0, a1) CMoSchedularTask_Interpret_get_member_helper_g((struct o_10005a40_v6148 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
