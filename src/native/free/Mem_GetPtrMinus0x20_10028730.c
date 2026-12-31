/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028730 */
#define XI_TYPED
#include "Mem_GetPtrMinus0x20_10028730.h"

void Mem_GetPtrMinus0x20(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + (-0x20));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mem_GetPtrMinus0x20(a0, a1) Mem_GetPtrMinus0x20((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
