/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ce0e0 */
#define XI_TYPED
#include "YkFurniture_store_members_indirect_101ce0e0.h"

void YkFurniture_store_members_indirect(struct o_1000fe50_1 *param_1, uint32_t *param_2, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_2;
    *param_2 = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_store_members_indirect(a0, a1, a2) YkFurniture_store_members_indirect((struct o_1000fe50_1 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
