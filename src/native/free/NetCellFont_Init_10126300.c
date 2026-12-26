/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126300 */
#define XI_TYPED
#include "NetCellFont_Init_10126300.h"

void NetCellFont_Init(struct o_10126300_0 *param_1)
{
    param_1->f_14 = (uint8_t)1;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_10 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_Init(a0) NetCellFont_Init((struct o_10126300_0 *)(uintptr_t)(a0))
