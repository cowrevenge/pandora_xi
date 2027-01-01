/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d440 */
#define XI_TYPED
#include "NetCellFont_MeasureTextWidthAll_1011d440.h"
#include "NetCellFont_MeasureTextWidth_1011d380.h"

void NetCellFont_MeasureTextWidthAll(struct o_10004f10_18 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    (XI_AT(-64) NetCellFont_MeasureTextWidth((uintptr_t)param_1, param_2, in_edx, (uintptr_t)param_1, 0u, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MeasureTextWidthAll(a0, a1, a2, a3, a4) NetCellFont_MeasureTextWidthAll((struct o_10004f10_18 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
