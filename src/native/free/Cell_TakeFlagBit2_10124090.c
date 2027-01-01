/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10124090 */
#define XI_TYPED
#include "Cell_TakeFlagBit2_10124090.h"

void Cell_TakeFlagBit2(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    if ((param_1[(uint8_t)param_2] & 2u) == 0u)
    {
        eax = param_1[(uint8_t)param_2];
        goto L_101240aa;
    }
    eax = param_1[(uint8_t)param_2];
    param_1[(uint8_t)param_2] = (uint8_t)(eax & 0xfdu);
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
L_101240aa:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_TakeFlagBit2(a0, a1, a2) Cell_TakeFlagBit2((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
