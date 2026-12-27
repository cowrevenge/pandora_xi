/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3180 */
#define XI_TYPED
#include "gcCacheParseSearchString2_100e3180.h"

/* not converted yet: FFWCaBuildQueryExInfo2 */
#ifdef XI_JUDGE32
#include "FFWCaBuildQueryExInfo2_10106fd0.h"
#define FFWCaBuildQueryExInfo2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) (FFWCaBuildQueryExInfo2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void FFWCaBuildQueryExInfo2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t, uintptr_t);
#endif
void gcCacheParseSearchString2(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    *out_eax = (uint32_t)param_2;
    if (((uint32_t)param_2) == 0x0)
    {
        param_2 = (uintptr_t)(&g_103d3c84);
    }
    (FFWCaBuildQueryExInfo2(param_1, param_2, param_3, param_4, param_5, 0, (uintptr_t)c_100e3070, (uintptr_t)c_100e3130, 0u, out_eax, (uintptr_t)&pnx_callee_ecx, (uintptr_t)out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheParseSearchString2(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcCacheParseSearchString2((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
