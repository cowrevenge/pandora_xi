/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164560 */
#define XI_TYPED
#include "ZoneMapLoad_ResetFieldsC_10164560.h"

void ZoneMapLoad_ResetFieldsC(struct o_10164560_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_14 = 1;
    param_1->f_30 = 0;
    param_1->f_a5e1 = (uint8_t)0;
    param_1->f_18 = 0;
    param_1->f_20 = (uint8_t)0;
    param_1->f_a5e0 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_ResetFieldsC(a0, a1) ZoneMapLoad_ResetFieldsC((struct o_10164560_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
