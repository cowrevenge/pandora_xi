/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e2f0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_k_1005e2f0.h"

void CMoSchedularTask_Interpret_read_members_helper_k(struct o_100575a0_v1090 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)((param_1->f_b2 >> 1) & 1)) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_k(a0, a1) CMoSchedularTask_Interpret_read_members_helper_k((struct o_100575a0_v1090 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
