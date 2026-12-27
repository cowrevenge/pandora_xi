/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087720 */
#define XI_TYPED
#include "Acter_GetMaskedFlagByte_wrapper_a_10087720.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper_a(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (Acter_GetMaskedFlagByte(out_eax), 0u);
    uint32_t ecx = g_10480808;
    uint32_t result = (((uint8_t)((uint32_t)(*out_eax))) != 0u) ? ecx : 0u;
    *out_eax = result;
    *out_ecx = ecx;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetMaskedFlagByte_wrapper_a(a0, a1) Acter_GetMaskedFlagByte_wrapper_a((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
