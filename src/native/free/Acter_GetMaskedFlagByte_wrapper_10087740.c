/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_GetMaskedFlagByte_wrapper_10087740.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper(uint32_t eax, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
*out_eax = (Acter_GetMaskedFlagByte(&pnx_callee_eax), 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1048080Cu));
    const uint8_t al = (uint8_t)eax;

    /* neg al sets CF iff al != 0; sbb eax,eax then yields 0 or 0xFFFFFFFF. */
    const uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;
    return mask & ecx;
    return 0u;
}
