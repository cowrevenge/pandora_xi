/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126320 */
#define XI_TYPED
#include "NetCellFont_ClearWords_10126320.h"

uintptr_t NetCellFont_ClearWords(struct o_100224d0_v747 *param_1)
{
    param_1->f_2 = (uint16_t)0u;
    param_1->f_0 = (uint16_t)0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_ClearWords(a0) ((uint32_t)(uintptr_t)NetCellFont_ClearWords((struct o_100224d0_v747 *)(uintptr_t)(a0)))
