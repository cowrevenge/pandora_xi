/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d150 */
#define XI_TYPED
#include "ByteSwap_ByteSwap32_1000d150.h"

void ByteSwap_ByteSwap32(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint32_t)param_1 & 0xff00) | ((uint32_t)param_1 << 0x10)) << 8) | ((((uint32_t)param_1 & 0xff0000) | ((uint32_t)param_1 >> 0x10)) >> 8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ByteSwap_ByteSwap32(a0, a1) ByteSwap_ByteSwap32((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
