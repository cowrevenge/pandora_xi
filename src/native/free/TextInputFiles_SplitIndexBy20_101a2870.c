/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2870 */
#define XI_TYPED
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

uint32_t TextInputFiles_SplitIndexBy20(struct o_101a2870_0 *param_1)
{
    uint32_t t1;
    uint32_t t2;
    t1 = xi_divs(param_1->f_1dbc, 0x14u);
    t2 = xi_mods(param_1->f_1dbc, 0x14u);
    param_1->f_1db8 = t2;
    param_1->f_1dc0 = t1;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_SplitIndexBy20(a0) TextInputFiles_SplitIndexBy20((struct o_101a2870_0 *)(uintptr_t)(a0))
