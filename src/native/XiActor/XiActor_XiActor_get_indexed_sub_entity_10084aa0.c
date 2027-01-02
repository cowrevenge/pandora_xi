/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084aa0 */
#define XI_TYPED
#include "XiActor_XiActor_get_indexed_sub_entity_10084aa0.h"
#include "Entity_GetIndexedPtr_10097a40.h"

void XiActor_XiActor_get_indexed_sub_entity(struct o_1002c990_v205 *param_1, struct o_10084aa0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (param_1->f_70 != 0)
    {
        iVar1 = (uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)in_esi);
        if (iVar1 != 0)
        {
            iVar1 = (uintptr_t)((struct o_1004e8d0_v14810 *)Entity_GetIndexedPtr((struct o_10097a40_0 *)in_esi));
            *out_eax = ((struct o_1004e8d0_v14810 *)iVar1)->f_a0;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_get_indexed_sub_entity(a0, a1, a2, a3) XiActor_XiActor_get_indexed_sub_entity((struct o_1002c990_v205 *)(uintptr_t)(a0), (struct o_10084aa0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
