/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b9a0 */
#define XI_TYPED
#include "YkWndSearchMenuLv_OnDestroyPrimitive_1020b9a0.h"
#include "YkWndSearchMenuLv_unlock_parent_1020dc20.h"

uint32_t YkWndSearchMenuLv_OnDestroyPrimitive(struct o_1020b9a0_0 *param_1, uint32_t in_eax, struct o_1020dc20_0 **out_ecx, void *out_edx)
{
    if (param_1->f_14 == '\0')
    {
        return 0;
    }
    return (YkWndSearchMenuLv_unlock_parent(*out_ecx), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuLv_OnDestroyPrimitive(a0, a1, a2, a3) YkWndSearchMenuLv_OnDestroyPrimitive((struct o_1020b9a0_0 *)(uintptr_t)(a0), (a1), (struct o_1020dc20_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
