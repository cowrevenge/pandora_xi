/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ba00 */
#define XI_TYPED
#include "menu_scmlev_OnDestroyPrimitive_1020ba00.h"

/* not converted yet: YkWndSearchMenuName_NameEditCallBack */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuName_NameEditCallBack_1020df60.h"
#define YkWndSearchMenuName_NameEditCallBack(a0) (YkWndSearchMenuName_NameEditCallBack)((uint32_t)(uintptr_t)(a0))
#else
extern void YkWndSearchMenuName_NameEditCallBack(uintptr_t);
#endif
uint32_t menu_scmlev_OnDestroyPrimitive(struct o_101e6950_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_14 == '\0')
    {
        return 0;
    }
    return (YkWndSearchMenuName_NameEditCallBack((uintptr_t)((struct o_1020b9a0_2 *)(*out_ecx))), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef YkWndSearchMenuName_NameEditCallBack

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_scmlev_OnDestroyPrimitive(a0, a1, a2, a3) menu_scmlev_OnDestroyPrimitive((struct o_101e6950_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
