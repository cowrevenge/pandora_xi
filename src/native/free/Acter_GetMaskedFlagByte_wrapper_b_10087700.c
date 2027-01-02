/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087700 */
#define XI_TYPED
#include "Acter_GetMaskedFlagByte_wrapper_b_10087700.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t Acter_GetMaskedFlagByte_wrapper_b(uint32_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    (void)(Acter_GetMaskedFlagByte(&pnx_callee_eax), 0u);
    uint32_t ecx = g_10480804;
    eax = (uint32_t)pnx_callee_eax;
    uint8_t a = (uint8_t)eax;
    uint8_t r = (uint8_t)(0u - a);
    uint32_t cf = (a != 0u) ? 1u : 0u;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)r);
    uint32_t sbb = (uint32_t)((eax - eax) - cf);
    return sbb & ecx;
    return eax;
}
