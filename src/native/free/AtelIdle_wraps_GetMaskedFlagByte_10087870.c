/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087870 */
#define XI_TYPED
#include "AtelIdle_wraps_GetMaskedFlagByte_10087870.h"
#include "Acter_GetMaskedFlagByte_10087660.h"

uint32_t AtelIdle_wraps_GetMaskedFlagByte(uintptr_t eax, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t v_eax;
    uint32_t t1;
    {
        pnx_callee_eax = in_eax;
        t1 = (Acter_GetMaskedFlagByte(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    v_eax = t1;
    return ((-(((uint8_t)v_eax) != 0u)) & 0xffff0000u) | (((uint16_t)(-(((uint8_t)v_eax) != 0u))) & (*((uint16_t *)((unsigned char *)&g_10480820.f_0_4 + 2))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AtelIdle_wraps_GetMaskedFlagByte(a0, a1) AtelIdle_wraps_GetMaskedFlagByte((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
