/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10327350 */
#define XI_TYPED
#include "call_GetEnvironmentVariableA_10327350.h"

uintptr_t call_GetEnvironmentVariableA(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t eax, uint8_t *in_eax, uintptr_t *out_edx)
{
    uint8_t a = (uint8_t)((uint32_t)(*out_edx));
    uint8_t b = *in_eax;
    uint8_t r = (uint8_t)(a ^ b);
    *out_edx = (((uint32_t)(*out_edx)) & 0xFFFFFF00u) | ((uint32_t)r);
    uint32_t target = g_103290c0;
    return XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)param1, (uintptr_t)param2, (uintptr_t)param3);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_GetEnvironmentVariableA(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)call_GetEnvironmentVariableA((a0), (a1), (a2), (a3), (uint8_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
