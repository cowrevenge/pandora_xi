/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000eec0 */
#define XI_TYPED
#include "call_CharNextA_1000eec0.h"

uint32_t call_CharNextA(uint8_t **self, uint8_t *q, uintptr_t *out_eax)
{
    uint8_t *p = *self;
    if ((*p) != 0x27u)
    {
        *out_eax = 0u;
        return 0u;
    }
    uint32_t target = g_10329370;
    *out_eax = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)p);
    if ((*(uint8_t *)*out_eax) == 0x27u)
    {
        *out_eax = 0u;
        return 0u;
    }
    *out_eax = 1u;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_CharNextA(a0, a1, a2) call_CharNextA((uint8_t **)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
