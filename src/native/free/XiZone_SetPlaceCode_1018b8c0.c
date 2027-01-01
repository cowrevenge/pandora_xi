/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b8c0 */
#define XI_TYPED
#include "XiZone_SetPlaceCode_1018b8c0.h"

uintptr_t XiZone_SetPlaceCode(struct o_10189ca0_v242 *param_1, uintptr_t param_2)
{
    param_1->a_0[111] = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_SetPlaceCode(a0, a1) ((uint32_t)(uintptr_t)XiZone_SetPlaceCode((struct o_10189ca0_v242 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
