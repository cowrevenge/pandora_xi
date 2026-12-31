/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119e20 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_SetResourceData_10119e20.h"
#include "CTkDrawCtrlCursol_ShapeInit_10119e70.h"

void CTkDrawCtrlCursol_SetResourceData(struct o_10119e20_0 *param_1, struct o_10119e20_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_2;
    param_1->f_14 = (struct o_10119e70_v1 *)param_2;
    (XI_AT(-4) CTkDrawCtrlCursol_ShapeInit((struct o_10119e70_0 *)param_1, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_SetResourceData(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawCtrlCursol_SetResourceData((struct o_10119e20_0 *)(uintptr_t)(a0), (struct o_10119e20_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
