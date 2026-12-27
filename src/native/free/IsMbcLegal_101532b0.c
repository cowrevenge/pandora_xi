/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101532b0 */
#define XI_TYPED
#include "IsMbcLegal_101532b0.h"

void IsMbcLegal(uintptr_t param_1, uintptr_t *out_eax)
{
    uint8_t bVar1;
    bVar1 = (uint8_t)((uint32_t)param_1 >> 8);
    if ((((bVar1 < 0x81) || (0x9f < bVar1)) && ((bVar1 < 0xe0) || (0xfc < bVar1))) || ((bVar1 = (uint8_t)param_1, (bVar1 < 0x40) || (0x7e < bVar1)) && ((bVar1 < 0x80) || (0xfc < bVar1))))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsMbcLegal(a0, a1) IsMbcLegal((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
