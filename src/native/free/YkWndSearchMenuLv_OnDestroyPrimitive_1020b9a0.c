/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b9a0 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnDestroyPrimitive_1020b9a0.h"
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"

uint32_t YkWndSearchMenuLv_OnDestroyPrimitive(struct o_10142e80_v477 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (param_1->f_14 == '\0')
    {
        return 0;
    }
    return (YkWndSearchMenuLv_unlock_parent((struct o_1020dc20_0 *)((struct o_1020b9a0_2 *)(*out_ecx))), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnDestroyPrimitive(a0, a1, a2, a3) YkWndSearchMenuLv_OnDestroyPrimitive((struct o_10142e80_v477 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
