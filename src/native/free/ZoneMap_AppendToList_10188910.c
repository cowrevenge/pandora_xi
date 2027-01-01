/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188910 */
#define XI_TYPED
#include "ZoneMap_AppendToList_10188910.h"
#include "ZoneMap_GetCurrent_10188900.h"

/* not converted yet: ZoneMap_GetTail */
#ifdef XI_JUDGE32
#include "ZoneMap_GetTail_101889a0.h"
#define ZoneMap_GetTail(a0) ((uintptr_t)(uint32_t)(ZoneMap_GetTail)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t ZoneMap_GetTail(uintptr_t *);
#endif
void ZoneMap_AppendToList(struct o_10188910_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = g_1065cb04;
    uintptr_t iVar1;
    if (g_1065cb04 != 0)
    {
        iVar1 = (ZoneMap_GetCurrent(out_eax), (*out_eax));
        if (iVar1 != (uintptr_t)param_1)
        {
            iVar1 = (uintptr_t)((struct o_100720b0_v34 *)ZoneMap_GetTail(out_edx));
            ((struct o_100720b0_v34 *)iVar1)->f_4 = (uintptr_t)param_1;
            param_1->a_0[0].f_4 = 0;
        }
    }
    return;
}

#undef ZoneMap_GetTail

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_AppendToList(a0, a1, a2) ZoneMap_AppendToList((struct o_10188910_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
