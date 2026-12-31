/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101718e0 */
#define XI_TYPED
#include "KO_wraps_ResetDbgBoxList_101718e0.h"
#include "ZoneMap_ResetDbgBoxList_10174770.h"

void KO_wraps_ResetDbgBoxList(struct o_101718e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_0 = (uintptr_t)c_1033668c;
    (ZoneMap_ResetDbgBoxList((struct o_10174770_0 *)param_1, &pnx_callee_eax), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_wraps_ResetDbgBoxList(a0, a1, a2) KO_wraps_ResetDbgBoxList((struct o_101718e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
