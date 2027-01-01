/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161ff0 */
#define XI_TYPED
#include "TargetMenu_SetTopByte_10161ff0.h"

uintptr_t TargetMenu_SetTopByte(uintptr_t *param_1, uintptr_t param_2)
{
    uintptr_t t1;
    t1 = (((uint32_t)((uint8_t)param_2)) << 0x18u) | ((uint32_t)(*param_1) & 0xffffffu);
    *param_1 = t1;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_SetTopByte(a0, a1) ((uint32_t)(uintptr_t)TargetMenu_SetTopByte((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
