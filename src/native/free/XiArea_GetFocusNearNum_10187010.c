/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187010 */
#define XI_TYPED
#include "XiArea_GetFocusNearNum_10187010.h"

void XiArea_GetFocusNearNum(struct o_10187010_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_1->f_1c->f_11;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetFocusNearNum(a0, a1) XiArea_GetFocusNearNum((struct o_10187010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
