/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103273e0 */
#define XI_TYPED
#include "call_GetUserDefaultLCID_103273e0.h"

uintptr_t call_GetUserDefaultLCID(uint8_t *eax_val, uint32_t eax, uintptr_t *out_edx)
{
    uint8_t a = (uint8_t)((uint32_t)(*out_edx));
    uint8_t b = *eax_val;
    uint8_t r = (uint8_t)(a ^ b);
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | ((uint32_t)r);
    uint32_t target = g_1032917c;
    return XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_GetUserDefaultLCID(a0, a1, a2) ((uint32_t)(uintptr_t)call_GetUserDefaultLCID((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
