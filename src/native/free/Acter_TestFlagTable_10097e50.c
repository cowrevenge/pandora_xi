/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097e50 */
#define XI_TYPED
#include "Acter_TestFlagTable_10097e50.h"

void Acter_TestFlagTable(uintptr_t param_1, uintptr_t param_2, uintptr_t eax, uintptr_t *out_eax)
{
    uintptr_t cow_eax_base = param_1;
    if (((uint32_t)param_1 < 0) || (0x7f < (uint32_t)param_1))
    {
        *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (((uint32_t)(((uint32_t)param_2 & g_1047feb8[(int32_t)((uint32_t)param_1)]) != 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_TestFlagTable(a0, a1, a2, a3) Acter_TestFlagTable((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
