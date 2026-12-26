/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_GetMaskedFlagByte_wrapper_b_10087700.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper_b(uint32_t eax)
{
    uint32_t pnx_callee_eax = 0u;
(void)(Acter_GetMaskedFlagByte(&pnx_callee_eax), 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480804u));

    eax = pnx_callee_eax;
    const uint8_t a = (uint8_t)eax;
    const uint8_t r = (uint8_t)(0u - a);
    const uint32_t cf = (a != 0u) ? 1u : 0u;

    eax = (eax & 0xFFFFFF00u) | (uint32_t)r;

    const uint32_t sbb = (uint32_t)(eax - eax - cf);
    return sbb & ecx;
    return eax;
}
