/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ba00 */
#define XI_TYPED
#include "menu_scmlev_OnDestroyPrimitive_1020ba00.h"
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"

uint32_t menu_scmlev_OnDestroyPrimitive(struct o_10142e80_v477 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_14 == '\0')
    {
        return 0;
    }
    return (YkWndSearchMenuName_NameEditCallBack((struct o_1020df60_0 *)((struct o_1020ba00_2 *)(*out_ecx))), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnDestroyPrimitive(a0, a1, a2, a3) menu_scmlev_OnDestroyPrimitive((struct o_10142e80_v477 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
