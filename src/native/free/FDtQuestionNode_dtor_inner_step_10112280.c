/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112280 */
#define XI_TYPED
#include "FDtQuestionNode_dtor_inner_step_10112280.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtQuestionNode_dtor_inner_step(void *self, uint32_t arg)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (arg & 1u)
    {
        (XI_AT(-8) operator_delete((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx));
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_dtor_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtQuestionNode_dtor_inner_step((void *)(uintptr_t)(a0), (a1))))
