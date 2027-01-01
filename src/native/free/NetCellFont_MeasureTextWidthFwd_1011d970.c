/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d970 */
#define XI_TYPED
#include "NetCellFont_MeasureTextWidthFwd_1011d970.h"
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"

void NetCellFont_MeasureTextWidthFwd(struct o_10004f10_18 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t t1;
    t1 = (uint32_t)param_2;
    param_2 = t1;
    {
        *out_edx = in_edx;
        *out_eax = ((XI_AT(-64) NetCellFont_MeasureTextWidthAll(param_1, param_2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MeasureTextWidthFwd(a0, a1, a2, a3, a4) NetCellFont_MeasureTextWidthFwd((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
