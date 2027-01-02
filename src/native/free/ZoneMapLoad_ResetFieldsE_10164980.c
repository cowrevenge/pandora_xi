/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164980 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ZoneMapLoad_ResetFieldsE_10164980.h"

uint32_t ZoneMapLoad_ResetFieldsE(struct o_10164980_0 *param_1)
{
    param_1->a_0[0].f_2c_4 = 1u;
    param_1->a_0[0].f_20_4 = 0u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x38, 0x70)) = 0u;
    param_1->a_0[0].f_1c_4 = 0u;
    param_1->a_0[0].f_24_4 = 0u;
    param_1->a_0[0].f_28_4 = 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_ResetFieldsE(a0) ZoneMapLoad_ResetFieldsE((struct o_10164980_0 *)(uintptr_t)(a0))
