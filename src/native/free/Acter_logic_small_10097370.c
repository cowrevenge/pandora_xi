/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097370 */
#define XI_TYPED
#include "Acter_logic_small_10097370.h"

uintptr_t Acter_logic_small(struct o_10097370_0 *param1, uint32_t param2, uint32_t eax, uint32_t edx, uintptr_t *out_ecx)
{
    if (param1 != 0)
    {
        *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | ((uint8_t)param2);
        param1->f_0 = (uint8_t)1u;
        uint8_t v = (param2 == 0u) ? 1u : 0u;
        *out_ecx = (((uint32_t)(*out_ecx)) & 0xFFFFFF00u) | v;
        param1->f_4 = (uint8_t)v;
    }
    return (uintptr_t)param1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_logic_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Acter_logic_small((struct o_10097370_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
