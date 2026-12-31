/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101550a0 */
#define XI_TYPED
#include "TargetMenuSubC_get_text_kind_101550a0.h"

void TargetMenuSubC_get_text_kind(struct o_101550a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(3 - ((uint32_t)(param_1->a_0[4] != 0)))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubC_get_text_kind(a0, a1) TargetMenuSubC_get_text_kind((struct o_101550a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
