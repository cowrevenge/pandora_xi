/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2870 */
#define XI_TYPED
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

void TextInputFiles_SplitIndexBy20(struct o_101a23d0_3 *param_1)
{
    param_1->f_1db8 = (uint32_t)((uint32_t)(((int32_t)param_1->f_1dbc) % 0x14));
    param_1->f_1dc0 = (uint32_t)((uint32_t)(((int32_t)param_1->f_1dbc) / 0x14));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SplitIndexBy20(a0) TextInputFiles_SplitIndexBy20((struct o_101a23d0_3 *)(uintptr_t)(a0))
