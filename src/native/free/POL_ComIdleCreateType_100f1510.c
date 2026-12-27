/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1510 */
#define XI_TYPED
#include "POL_ComIdleCreateType_100f1510.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"

void POL_ComIdleCreateType(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_1;
    ((XI_AT(-16) NetCellFont_AcquireIfFree((uint32_t)(*out_eax), (uint32_t)(*out_edx), (uint32_t)(*out_ecx), 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_ComIdleCreateType(a0, a1, a2, a3, a4) (XI_SP(a1) POL_ComIdleCreateType((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
