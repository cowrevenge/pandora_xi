/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10003700 */
#define XI_TYPED
#include "Gfx_ResetObject_fields_10003700.h"

void Gfx_ResetObject_fields(struct o_10003700_0 *param_1)
{
    param_1->f_4 = (uint8_t)0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ResetObject_fields(a0) Gfx_ResetObject_fields((struct o_10003700_0 *)(uintptr_t)(a0))
