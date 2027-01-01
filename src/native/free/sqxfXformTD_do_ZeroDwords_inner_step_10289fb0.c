/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289fb0 */
#define XI_TYPED
#include "sqxfXformTD_do_ZeroDwords_inner_step_10289fb0.h"

/* not converted yet: SqMatrixConnect_SetIdentity */
#ifdef XI_JUDGE32
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) (SqMatrixConnect_SetIdentity)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqMatrixConnect_SetIdentity(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void sqxfXformTD_do_ZeroDwords_inner_step(uintptr_t param_1, uint32_t eax, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t modified = (uint32_t)param_1 + 0x1Cu;
    arg_0x4 = modified;
    (SqMatrixConnect_SetIdentity(modified, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
}

#undef SqMatrixConnect_SetIdentity

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_do_ZeroDwords_inner_step(a0, a1, a2, a3) sqxfXformTD_do_ZeroDwords_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3))
