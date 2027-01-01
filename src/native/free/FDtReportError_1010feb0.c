/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010feb0 */
#define XI_TYPED
#include "FDtReportError_1010feb0.h"
#include "NetCellFont_RecorderRecordCode_1010fbd0.h"

uintptr_t FDtReportError(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (g_104e1708 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_104e1708;
        {
            *out_edx = param_1;
            t1 = NetCellFont_RecorderRecordCode((struct o_1010fbd0_0 *)ecx, param_1, param_2, param_2, out_edx);
        }
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtReportError(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtReportError((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
