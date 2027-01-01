/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084aa0 */
#define XI_TYPED
#include "XiActor_XiActor_get_indexed_sub_entity_10084aa0.h"

/* not converted yet: Entity_GetIndexedPtr */
#ifdef XI_JUDGE32
#include "Entity_GetIndexedPtr_10097a40.h"
#define Entity_GetIndexedPtr(a0) ((uintptr_t)(uint32_t)(Entity_GetIndexedPtr)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t Entity_GetIndexedPtr(uintptr_t);
#endif
void XiActor_XiActor_get_indexed_sub_entity(struct o_100833b0_0 *param_1, struct o_10084aa0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    if (param_1->f_70 != 0)
    {
        iVar1 = Entity_GetIndexedPtr((uintptr_t)in_esi);
        if (iVar1 != 0)
        {
            iVar1 = (uintptr_t)((struct o_1005e540_0 *)Entity_GetIndexedPtr((uintptr_t)in_esi));
            *out_eax = ((struct o_1005e540_0 *)iVar1)->f_a0;
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef Entity_GetIndexedPtr

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_get_indexed_sub_entity(a0, a1, a2, a3) XiActor_XiActor_get_indexed_sub_entity((struct o_100833b0_0 *)(uintptr_t)(a0), (struct o_10084aa0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
