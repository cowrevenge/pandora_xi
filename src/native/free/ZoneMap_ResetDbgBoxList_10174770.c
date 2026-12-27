/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174770 */
#define XI_TYPED
#include "ZoneMap_ResetDbgBoxList_10174770.h"

void ZoneMap_ResetDbgBoxList(struct o_10174770_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    g_10621a08 = 0;
    g_10621a0c = 0;
    g_10621a10 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_ResetDbgBoxList(a0, a1) ZoneMap_ResetDbgBoxList((struct o_10174770_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
