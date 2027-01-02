/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102accd0 */
#define XI_TYPED
#include "SqshPoints_Create_wrapper_102accd0.h"
#include "SqshPoints_Create_102acb80.h"
#include "SqshPoints_Create_wrapper_step_Create_102acd00.h"

void SqshPoints_Create_wrapper(uintptr_t param_1, void *param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_102acb80_v14 *iVar1;
    iVar1 = ((XI_AT(-8) SqshPoints_Create(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_102acb80_v14 *)(*out_eax)));
    if (iVar1 != 0)
    {
        ((XI_AT(-20) SqshPoints_Create_wrapper_step_Create(0u, (struct o_102acd00_1 *)iVar1, param_1, param_2, (uintptr_t)param_2, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    }
    *out_eax = (uintptr_t)iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshPoints_Create_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqshPoints_Create_wrapper((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
