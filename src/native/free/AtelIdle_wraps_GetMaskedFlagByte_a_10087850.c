/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087850 */
#define XI_TYPED
#include "AtelIdle_wraps_GetMaskedFlagByte_a_10087850.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte_a(uint32_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    (void)(Acter_GetMaskedFlagByte(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    uint32_t ecx = g_10480820.f_0_4;
    (void)in_eax;
    uint32_t al = ((uint32_t)pnx_callee_eax) & 0xFFu;
    return (al != 0u) ? ecx : 0u;
    return 0u;
}
