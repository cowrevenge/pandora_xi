/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ff70 */
#define XI_TYPED
#include "CBaseVideoRenderer_PreparePerformanceData_1025ff70.h"

void CBaseVideoRenderer_PreparePerformanceData(struct o_1025ff70_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->f_150 = param_2;
    param_1->f_154 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_PreparePerformanceData(a0, a1, a2) CBaseVideoRenderer_PreparePerformanceData((struct o_1025ff70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
