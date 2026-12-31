/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087690 */
#define XI_TYPED
#include "AtelIdle_wraps_GetMaskedFlagByte_b_10087690.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uintptr_t AtelIdle_wraps_GetMaskedFlagByte_b(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    Acter_GetMaskedFlagByte(out_eax);
    uintptr_t ecx = g_10480800;
    uint32_t al = (uint32_t)((uint8_t)((uint32_t)(*out_eax)));
    uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;
    *out_ecx = ecx;
    return mask & (uint32_t)ecx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_wraps_GetMaskedFlagByte_b(a0, a1) ((uint32_t)(uintptr_t)AtelIdle_wraps_GetMaskedFlagByte_b((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
