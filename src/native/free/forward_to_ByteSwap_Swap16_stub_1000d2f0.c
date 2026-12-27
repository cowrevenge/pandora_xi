/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d2f0 */
#define XI_TYPED
#include "forward_to_ByteSwap_Swap16_stub_1000d2f0.h"
#include "ByteSwap_Swap16_1000d100.h"

uint32_t forward_to_ByteSwap_Swap16_stub(uintptr_t param_1)
{
    uintptr_t pnx_callee_eax = 0u;
    return (ByteSwap_Swap16(param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_ByteSwap_Swap16_stub(a0) forward_to_ByteSwap_Swap16_stub((uintptr_t)(uintptr_t)(a0))
