/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte_b(uint32_t in_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
(Acter_GetMaskedFlagByte(0u, &pnx_callee_eax), 0u);

    const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480800u));
    const uint32_t al = (uint32_t)(uint8_t)in_eax;
    const uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;

    *out_ecx = ecx;
    return mask & ecx;
    return 0u;
}
