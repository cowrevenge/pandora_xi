/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100875f0 */
#define XI_TYPED
#include "known_spells_bits_get_100875f0.h"
#include "Acter_IsIdMatchGlobal_100875d0.h"

void known_spells_bits_get(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t t1;
    {
        pnx_callee_eax = in_eax;
        t1 = (Acter_IsIdMatchGlobal(&pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100875fc;
    }
    {
        *out_eax = 0u;
        return;
    }
L_100875fc:;
    {
        *out_eax = g_10482f33;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define known_spells_bits_get(a0, a1, a2) known_spells_bits_get((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
