/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e350 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_call_helper_helper_1005e350.h"

/* not converted yet: CMoSchedularTask_Interpret_call_helper_helper_shared_step */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#define CMoSchedularTask_Interpret_call_helper_helper_shared_step(a0, a1) (CMoSchedularTask_Interpret_call_helper_helper_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CMoSchedularTask_Interpret_call_helper_helper_shared_step(uintptr_t, uintptr_t *);
#endif
void CMoSchedularTask_Interpret_call_helper_helper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_1005e350_v2 *iVar1;
    CMoSchedularTask_Interpret_call_helper_helper_shared_step((uintptr_t)((struct o_1005e350_1 *)(*out_ecx)), &pnx_callee_eax);
    iVar1 = ((struct o_1005e350_v2 *)pnx_callee_eax);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(iVar1->f_a & 3)) & 0xffu));
    return;
}

#undef CMoSchedularTask_Interpret_call_helper_helper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_call_helper_helper(a0, a1, a2) CMoSchedularTask_Interpret_call_helper_helper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
