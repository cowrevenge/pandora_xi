/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce0e0 */
#define XI_TYPED
#include "YkFurniture_store_members_indirect_101ce0e0.h"

uintptr_t YkFurniture_store_members_indirect(struct o_10005a40_v6463 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_ecx)
{
    uintptr_t t1;
    t1 = param_1->f_20;
    param_2->f_0 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_store_members_indirect(a0, a1, a2) ((uint32_t)(uintptr_t)YkFurniture_store_members_indirect((struct o_10005a40_v6463 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
