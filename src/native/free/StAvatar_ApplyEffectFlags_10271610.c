/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271610 */
#define XI_TYPED
#include "StAvatar_ApplyEffectFlags_10271610.h"

void StAvatar_ApplyEffectFlags(uintptr_t self, uintptr_t arg1)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    if ((g_1099b0d8.f_0_1 & 0x10u) == 0u)
    {
        eax = 0u;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_1099b0d8.f_0_1));
    }
    else
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | g_1099b0d8.f_0_1));
        eax = 1u;
    }
    if ((ecx & 0x20u) != 0u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 2u));
    }
    if (eax != 0u)
    {
        XI_CALL_AT(0, (uintptr_t)c_10271650, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_1099b0e4.f_0_4, (uintptr_t)g_1099b0ec[0], (uintptr_t)eax, (uintptr_t)arg1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_ApplyEffectFlags(a0, a1, a2) (XI_SP(a2) StAvatar_ApplyEffectFlags((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
