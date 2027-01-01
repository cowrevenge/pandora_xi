/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154fe0 */
#define XI_TYPED
#include "TargetMenuSubC_clear_output_first_10154fe0.h"

void TargetMenuSubC_clear_output_first(struct o_10038720_v130 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0_1 = (uint8_t)0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubC_clear_output_first(a0, a1) TargetMenuSubC_clear_output_first((struct o_10038720_v130 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
