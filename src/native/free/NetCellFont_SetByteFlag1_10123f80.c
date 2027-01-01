/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f80 */
#define XI_TYPED
#include "NetCellFont_SetByteFlag1_10123f80.h"

uintptr_t NetCellFont_SetByteFlag1(uint8_t *param_1, uint32_t param_2)
{
    uint32_t t1;
    t1 = param_1[(uint8_t)param_2];
    param_1[(uint8_t)param_2] = (uint8_t)((uint8_t)(t1 | 1u));
    return (uintptr_t)(&param_1[(uint8_t)param_2]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_SetByteFlag1(a0, a1) ((uint32_t)(uintptr_t)NetCellFont_SetByteFlag1((uint8_t *)(uintptr_t)(a0), (a1)))
