/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_wraps_GetMaskedFlagByte_10087870.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte(uint32_t eax)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t callee_eax = (Acter_GetMaskedFlagByte(&pnx_callee_eax), pnx_callee_eax);
    uint8_t al = (uint8_t)callee_eax;

    /* neg al sets CF = (al != 0); sbb eax, eax then makes eax either 0 or 0xFFFFFFFF. */
    uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;

    /* and ax, word ptr [0x10480822] keeps the high 16 bits of eax and masks the low 16 bits. */
    uint32_t table = (uint32_t)(XI_GLOBAL(uint16_t, 0x10480822u));
    return (mask & 0xFFFF0000u) | (mask & table);
    return 0u;
}
