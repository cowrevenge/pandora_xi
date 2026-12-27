/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177fa0 */
#define XI_TYPED
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"

void CTsZoneMap_SetLayerOrder(struct o_10177fa0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_edx = 4u;
    param_1->f_394ac = 0;
    param_1->f_394a8 = 0;
    param_1->f_394b0 = 1;
    param_1->f_394b4 = 2;
    param_1->f_394b8 = 3;
    param_1->f_394bc = 4;
    if (param_1->f_394a4 != 0)
    {
        param_1->f_394a8 = 0;
        param_1->f_394ac = 1;
        param_1->f_394b0 = 2;
        param_1->f_394b4 = 3;
        param_1->f_394b8 = 4;
        param_1->f_394bc = 5;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_SetLayerOrder(a0, a1, a2) CTsZoneMap_SetLayerOrder((struct o_10177fa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
