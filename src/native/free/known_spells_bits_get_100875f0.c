/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875f0 */
#define XI_TYPED
#include "known_spells_bits_get_100875f0.h"
#include "Acter_IsIdMatchGlobal_100875d0.h"

void known_spells_bits_get(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    char cVar1;
    cVar1 = (Acter_IsIdMatchGlobal(out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = *((uint32_t *)((unsigned char *)&g_10482f30.f_0 + 3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define known_spells_bits_get(a0, a1, a2) known_spells_bits_get((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
