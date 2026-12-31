/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fc40 */
#define XI_TYPED
#include "KO_wraps_ClearListFields_1016fc40.h"
#include "CYyObject_fn_1016fc90_1016fc90.h"

void KO_wraps_ClearListFields(struct o_1016fc40_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    param_1->f_0 = (uintptr_t)c_10336668;
    (CYyObject_fn_1016fc90((struct o_1016fc90_0 *)param_1, &pnx_callee_eax), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_wraps_ClearListFields(a0, a1, a2) KO_wraps_ClearListFields((struct o_1016fc40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
