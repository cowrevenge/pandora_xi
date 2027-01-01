/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052eb0 */
#define XI_TYPED
#include "CMoD3mLightmapElem_set_member_10052eb0.h"

uint32_t CMoD3mLightmapElem_set_member(struct o_10052eb0_0 *param_1, uint32_t param_2)
{
    param_1->f_198 = param_2;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_set_member(a0, a1) CMoD3mLightmapElem_set_member((struct o_10052eb0_0 *)(uintptr_t)(a0), (a1))
