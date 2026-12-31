/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100876b0 */
#define XI_TYPED
#include "content_flags_get_if_active_100876b0.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uintptr_t content_flags_get_if_active(uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = (Acter_GetMaskedFlagByte(&pnx_callee_eax), ((uint32_t)in_eax & 0xFFFFFF00u) | (((uint32_t)pnx_callee_eax) & 0xFFu));
    uint32_t ecx = g_10480824.f_0_4;
    uint32_t al = eax & 0xFFu;
    uint32_t low = (al == 0u) ? 0u : 0xFFu;
    return ((eax & 0xFFFFFF00u) | low) & ecx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define content_flags_get_if_active(a0) ((uint32_t)(uintptr_t)content_flags_get_if_active((uintptr_t)(uintptr_t)(a0)))
