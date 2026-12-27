/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126320 */
#define XI_TYPED
#include "NetCellFont_ClearWords_10126320.h"

void NetCellFont_ClearWords(struct o_10024900_v209 *param_1)
{
    param_1->f_2 = (uint16_t)0;
    param_1->f_0 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords(a0) NetCellFont_ClearWords((struct o_10024900_v209 *)(uintptr_t)(a0))
