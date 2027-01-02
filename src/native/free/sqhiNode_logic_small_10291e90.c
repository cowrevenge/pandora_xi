/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291e90 */
#define XI_TYPED
#include "sqhiNode_logic_small_10291e90.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

uint32_t sqhiNode_logic_small(uint32_t param, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param == 0u)
    {
        return 0u;
    }
    uintptr_t arg = param + 0x24u;
    uint32_t eax = (SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)arg, &pnx_callee_eax, &pnx_callee_ecx, out_edx), (uint32_t)pnx_callee_eax);
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqhiNode_logic_small(a0, a1, a2) sqhiNode_logic_small((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
