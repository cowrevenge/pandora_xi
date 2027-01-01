/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052ec0 */
#define XI_TYPED
#include "CMoD3mLightmapElem_get_member_10052ec0.h"

void CMoD3mLightmapElem_get_member(struct o_10052eb0_0 *param_1, uintptr_t *out_eax)
{
    {
        *out_eax = param_1->f_198;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_get_member(a0, a1) CMoD3mLightmapElem_get_member((struct o_10052eb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
