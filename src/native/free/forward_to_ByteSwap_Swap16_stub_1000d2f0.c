/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_ByteSwap_Swap16_stub_1000d2f0.h"
#include "ByteSwap_Swap16_1000d100.h"

uint32_t forward_to_ByteSwap_Swap16_stub(uint32_t param_1)
{
    uint32_t pnx_callee_eax = 0u;
return (ByteSwap_Swap16(param_1, &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}
