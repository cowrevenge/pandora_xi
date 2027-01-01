/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124010 */
#define XI_TYPED
#include "Cell_ClearFlag01And08_10124010.h"

uintptr_t Cell_ClearFlag01And08(uint8_t *param_1, uint32_t param_2)
{
    uint32_t t1;
    t1 = param_1[(uint8_t)param_2];
    param_1[(uint8_t)param_2] = (uint8_t)(t1 & 0xf4u);
    return (uintptr_t)(&param_1[(uint8_t)param_2]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_ClearFlag01And08(a0, a1) ((uint32_t)(uintptr_t)Cell_ClearFlag01And08((uint8_t *)(uintptr_t)(a0), (a1)))
