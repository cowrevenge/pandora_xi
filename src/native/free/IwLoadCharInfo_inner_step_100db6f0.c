/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db6f0 */
#define XI_TYPED
#include "IwLoadCharInfo_inner_step_100db6f0.h"

/* not converted yet: IwLoadCharInfo_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "IwLoadCharInfo_inner_step_inner_step_100ef810.h"
#define IwLoadCharInfo_inner_step_inner_step(a0, a1) (IwLoadCharInfo_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void IwLoadCharInfo_inner_step_inner_step(uintptr_t, uintptr_t *);
#endif
void IwLoadCharInfo_inner_step(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (IwLoadCharInfo_inner_step_inner_step(in_eax, &pnx_callee_eax), 0u);
    return;
}

#undef IwLoadCharInfo_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwLoadCharInfo_inner_step(a0, a1, a2, a3) IwLoadCharInfo_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
