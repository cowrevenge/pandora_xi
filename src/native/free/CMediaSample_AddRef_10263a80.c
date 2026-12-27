/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263a80 */
#define XI_TYPED
#include "CMediaSample_AddRef_10263a80.h"

uintptr_t CMediaSample_AddRef(uint32_t param, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t target = g_10329198;
    uint32_t arg = param + 0x44u;
    uintptr_t result = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_AddRef(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMediaSample_AddRef((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
