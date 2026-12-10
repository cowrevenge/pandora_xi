/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_GetMaskedFlagByte_wrapper_a_10087720.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper_a(uint32_t in_eax, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
(Acter_GetMaskedFlagByte(0u, &pnx_callee_eax), 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480808u));
    const uint32_t result = (((uint8_t)in_eax) != 0u) ? ecx : 0u;

    *out_eax = result;
    *out_ecx = ecx;
    return result;
    return 0u;
}
