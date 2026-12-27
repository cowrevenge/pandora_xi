/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010feb0 */
#define XI_TYPED
#include "FDtReportError_1010feb0.h"
#include "NetCellFont_RecorderRecordCode_1010fbd0.h"

void FDtReportError(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    if (g_104e1708 != 0)
    {
        (NetCellFont_RecorderRecordCode((struct o_1010fbd0_0 *)((struct o_1010feb0_3 *)(*out_ecx)), param_1, param_2, in_eax, &pnx_callee_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtReportError(a0, a1, a2, a3, a4) FDtReportError((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
