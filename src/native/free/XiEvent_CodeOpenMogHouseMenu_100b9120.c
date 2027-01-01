/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9120 */
#define XI_TYPED
#include "XiEvent_CodeOpenMogHouseMenu_100b9120.h"
#include "YkMyroom_fn_101d6110_101d6110.h"

void XiEvent_CodeOpenMogHouseMenu(struct o_100afcf0_0 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    ((XI_AT(-12) YkMyroom_fn_101d6110(0, 0u, 0u, (*out_edx), 0u, 0u, out_edx)), 0u);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenMogHouseMenu(a0, a1, a2, a3) (XI_SP(a2) XiEvent_CodeOpenMogHouseMenu((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
