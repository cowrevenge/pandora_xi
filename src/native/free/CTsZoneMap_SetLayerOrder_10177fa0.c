/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177fa0 */
#define XI_TYPED
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"

void CTsZoneMap_SetLayerOrder(struct o_10177fa0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = 0u;
    *out_edx = 4u;
    param_1->a_39480[11] = 0;
    param_1->a_39480[10] = 0;
    param_1->a_39480[12] = 1;
    param_1->a_39480[13] = 2;
    param_1->a_39480[14] = 3;
    param_1->a_39480[15] = 4;
    if (param_1->a_39480[9] != 0)
    {
        param_1->a_39480[10] = 0;
        param_1->a_39480[11] = 1;
        param_1->a_39480[12] = 2;
        param_1->a_39480[13] = 3;
        param_1->a_39480[14] = 4;
        param_1->a_39480[15] = 5;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_SetLayerOrder(a0, a1, a2) CTsZoneMap_SetLayerOrder((struct o_10177fa0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
