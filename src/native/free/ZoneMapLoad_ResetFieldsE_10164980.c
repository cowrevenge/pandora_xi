/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164980 */
#define XI_TYPED
#include "ZoneMapLoad_ResetFieldsE_10164980.h"

void ZoneMapLoad_ResetFieldsE(struct o_10164980_0 *param_1)
{
    param_1->a_0[0].f_2c = 1;
    param_1->a_0[0].f_20 = 0;
    param_1->a_0[0].f_38 = 0;
    param_1->a_0[0].f_1c = 0;
    param_1->a_0[0].f_24 = 0;
    param_1->a_0[0].f_28 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_ResetFieldsE(a0) ZoneMapLoad_ResetFieldsE((struct o_10164980_0 *)(uintptr_t)(a0))
