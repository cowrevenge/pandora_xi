/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10107e10 */
#define XI_TYPED
#include "FFWCaSetQueryRace_wrapper_10107e10.h"
#include "FFWCaSetQueryRace_10107d50.h"

/* not converted yet: FFWCaSetQueryRace_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "FFWCaSetQueryRace_wrapper_inner_step_10107e50.h"
#define FFWCaSetQueryRace_wrapper_inner_step(a0, a1, a2, a3, a4) (FFWCaSetQueryRace_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void FFWCaSetQueryRace_wrapper_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FFWCaSetQueryRace_wrapper(struct o_10107e10_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uint32_t iVar1;
    iVar1 = (XI_AT(-16) FFWCaSetQueryRace((struct o_10107d50_0 *)param_1, param_2, param_2, 0u, 0u, out_eax, &pnx_callee_ebx));
    if (0 < iVar1)
    {
        iVar1 = (FFWCaSetQueryRace_wrapper_inner_step((uintptr_t)param_1, param_3, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        if (iVar1 != 0)
        {
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef FFWCaSetQueryRace_wrapper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryRace_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FFWCaSetQueryRace_wrapper((struct o_10107e10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
