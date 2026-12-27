/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087700 */
#define XI_TYPED
#include "Acter_GetMaskedFlagByte_wrapper_b_10087700.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper_b(uintptr_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    (void)(Acter_GetMaskedFlagByte(&pnx_callee_eax), 0u);
    uint32_t ecx = g_10480804;
    eax = (uint32_t)pnx_callee_eax;
    uint8_t a = (uint8_t)((uint32_t)eax);
    uint8_t r = (uint8_t)(0u - a);
    uint32_t cf = (a != 0u) ? 1u : 0u;
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | ((uint32_t)r);
    uint32_t sbb = (uint32_t)((((uint32_t)eax) - ((uint32_t)eax)) - cf);
    return sbb & ecx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_GetMaskedFlagByte_wrapper_b(a0) Acter_GetMaskedFlagByte_wrapper_b((uintptr_t)(uintptr_t)(a0))
