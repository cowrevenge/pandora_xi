/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b9a0 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnDestroyPrimitive_1020b9a0.h"

/* not converted yet: YkWndSearchMenuLv_unlock_parent */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"
#define YkWndSearchMenuLv_unlock_parent(a0) (YkWndSearchMenuLv_unlock_parent)((uint32_t)(uintptr_t)(a0))
#else
extern void YkWndSearchMenuLv_unlock_parent(uintptr_t);
#endif
uint32_t YkWndSearchMenuLv_OnDestroyPrimitive(struct o_1020b9a0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_14 == '\0')
    {
        return 0;
    }
    return (YkWndSearchMenuLv_unlock_parent((uintptr_t)((struct o_1020b9a0_2 *)(*out_ecx))), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef YkWndSearchMenuLv_unlock_parent

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnDestroyPrimitive(a0, a1, a2, a3) YkWndSearchMenuLv_OnDestroyPrimitive((struct o_1020b9a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
