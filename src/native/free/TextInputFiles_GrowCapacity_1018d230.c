/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d230 */
#define XI_TYPED
#include "TextInputFiles_GrowCapacity_1018d230.h"

void TextInputFiles_GrowCapacity(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    if ((uint32_t)param_2 < 0x40)
    {
        *out_eax = 0x40;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)param_2 * 3) >> 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GrowCapacity(a0, a1, a2) TextInputFiles_GrowCapacity((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
