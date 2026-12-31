/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097e80 */
#define XI_TYPED
#include "Acter_TestFlagBit_10097e80.h"
#include "Acter_TestFlagTable_10097e50.h"

void Acter_TestFlagBit(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = (uint32_t)(*out_eax) & 0x8000001fu;
    (Acter_TestFlagTable((uint32_t)((int32_t)param_1 >> 5), 1u << (((uint8_t)param_1) & 0x1f), param_1, out_eax), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_TestFlagBit(a0, a1, a2, a3) Acter_TestFlagBit((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
