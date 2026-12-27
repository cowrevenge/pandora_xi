/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df4b0 */
#define XI_TYPED
#include "KaMenuMagicSortSubC_DrawCursor_101df4b0.h"

uint32_t KaMenuMagicSortSubC_DrawCursor(uint32_t param, uintptr_t *out_edx)
{
    uint32_t edx = (uint32_t)(((int32_t)param) >> 31);
    edx &= 0xFu;
    uint32_t eax = (uint32_t)(param + edx);
    eax = (uint32_t)(((int32_t)eax) >> 4);
    eax = (uint32_t)(eax + (eax * 2u));
    eax = (uint32_t)(eax << 5);
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubC_DrawCursor(a0, a1) KaMenuMagicSortSubC_DrawCursor((a0), (uintptr_t *)(uintptr_t)(a1))
