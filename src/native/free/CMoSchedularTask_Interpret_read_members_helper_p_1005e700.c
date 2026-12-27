/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e700 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_read_members_helper_p_1005e700.h"

void CMoSchedularTask_Interpret_read_members_helper_p(struct o_1005e700_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_138 >> 0x1f)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_read_members_helper_p(a0, a1) CMoSchedularTask_Interpret_read_members_helper_p((struct o_1005e700_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
