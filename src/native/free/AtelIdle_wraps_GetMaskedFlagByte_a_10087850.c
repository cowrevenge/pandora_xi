/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_wraps_GetMaskedFlagByte_a_10087850.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte_a(uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
(void)(Acter_GetMaskedFlagByte(&pnx_callee_eax), pnx_callee_eax);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480820u));
    (void)in_eax;
    const uint32_t al = pnx_callee_eax & 0xFFu;

    return (al != 0u) ? ecx : 0u;
    return 0u;
}
