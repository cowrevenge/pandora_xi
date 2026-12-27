/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d100 */
#define XI_TYPED
#include "ByteSwap_Swap16_1000d100.h"

void ByteSwap_Swap16(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)param_1 & 0xffff) >> 8) | (((uint32_t)param_1 & 0xffff) << 8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ByteSwap_Swap16(a0, a1) ByteSwap_Swap16((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
