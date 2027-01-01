/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291e90 */
#define XI_TYPED
#include "sqhiNode_logic_small_10291e90.h"

/* not converted yet: SqMatrixConnect_SetIdentity */
#ifdef XI_JUDGE32
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) (SqMatrixConnect_SetIdentity)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqMatrixConnect_SetIdentity(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t sqhiNode_logic_small(uint32_t param, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param == 0u)
    {
        return 0u;
    }
    uintptr_t arg = param + 0x24u;
    uint32_t eax = (SqMatrixConnect_SetIdentity(arg, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

#undef SqMatrixConnect_SetIdentity

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqhiNode_logic_small(a0, a1, a2) sqhiNode_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
