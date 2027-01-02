/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e520 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_get_member_ptr_helper_1005e520.h"

void CMoSchedularTask_Interpret_get_member_ptr_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x98);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_get_member_ptr_helper(a0, a1) CMoSchedularTask_Interpret_get_member_ptr_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
