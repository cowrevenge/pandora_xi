/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087870 */
#define XI_TYPED
#include "AtelIdle_wraps_GetMaskedFlagByte_10087870.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte(uint32_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t callee_eax = (Acter_GetMaskedFlagByte(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    uint8_t al = (uint8_t)callee_eax;
    uint32_t mask = (al != 0u) ? 0xFFFFFFFFu : 0u;
    uint32_t table = (uint32_t)(*((uint16_t *)((unsigned char *)&g_10480820.f_0_4 + 2)));
    return (mask & 0xFFFF0000u) | (mask & table);
    return 0u;
}
