/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087740 */
#define XI_TYPED
#include "Acter_GetMaskedFlagByte_wrapper_10087740.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uintptr_t Acter_GetMaskedFlagByte_wrapper(uint32_t eax, uintptr_t *out_eax)
{
    Acter_GetMaskedFlagByte(out_eax);
    uintptr_t ecx = g_1048080c;
    uint8_t al = (uint8_t)((uint32_t)(*out_eax));
    uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;
    return mask & (uint32_t)ecx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetMaskedFlagByte_wrapper(a0, a1) ((uint32_t)(uintptr_t)Acter_GetMaskedFlagByte_wrapper((a0), (uintptr_t *)(uintptr_t)(a1)))
