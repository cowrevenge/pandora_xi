/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e360 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_h_1005e360.h"

/* not converted yet: CMoSchedularTask_Interpret_call_helper_helper_shared_step */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#define CMoSchedularTask_Interpret_call_helper_helper_shared_step(a0, a1) (CMoSchedularTask_Interpret_call_helper_helper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CMoSchedularTask_Interpret_call_helper_helper_shared_step(uintptr_t, uintptr_t *);
#endif
void CMoSchedularTask_Interpret_inner_step_h(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1005e360_v2 *iVar1;
    iVar1 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step((uintptr_t)((struct o_1005e350_1 *)(*out_ecx)), out_eax), ((struct o_1005e360_v2 *)(*out_eax)));
    *out_eax = (uint32_t)(iVar1->f_a >> 2);
    return;
}

#undef CMoSchedularTask_Interpret_call_helper_helper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_h(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_h((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
