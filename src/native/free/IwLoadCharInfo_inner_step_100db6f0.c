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
uint32_t IwLoadCharInfo_inner_step(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    reg_eax = param_1;
    t1 = (IwLoadCharInfo_inner_step_inner_step(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    eax = t1;
    return eax;
}

#undef IwLoadCharInfo_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwLoadCharInfo_inner_step(a0, a1, a2, a3) IwLoadCharInfo_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
