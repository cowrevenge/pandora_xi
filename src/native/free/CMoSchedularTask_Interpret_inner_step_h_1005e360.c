/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e360 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_h_1005e360.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"

void CMoSchedularTask_Interpret_inner_step_h(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1005e360_v2 *iVar1;
    iVar1 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((struct o_1018cec0_0 *)((struct o_1005e350_1 *)(*out_ecx)), out_eax), ((struct o_1005e360_v2 *)(*out_eax)));
    *out_eax = (uint32_t)(iVar1->f_a >> 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_h(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_h((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
