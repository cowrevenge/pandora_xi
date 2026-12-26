/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100876b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "content_flags_get_if_active_100876b0.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t content_flags_get_if_active(uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax = (Acter_GetMaskedFlagByte(&pnx_callee_eax), (in_eax & 0xFFFFFF00u) | (pnx_callee_eax & 0xFFu));
    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10480824u));

    uint32_t al = eax & 0xFFu;
    uint32_t low = (al == 0u) ? 0u : 0xFFu;

    return ((eax & 0xFFFFFF00u) | low) & ecx;
    return eax;
}
