/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2cd0 */
#define XI_TYPED
#include "gcCacheSubmitQueryForAuctionHist2_wrapper_100e2cd0.h"

/* not converted yet: gcCacheSubmitQueryForAuctionHist2 */
#ifdef XI_JUDGE32
#include "gcCacheSubmitQueryForAuctionHist2_100e2c30.h"
#ifdef XI_STACK
#define gcCacheSubmitQueryForAuctionHist2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryForAuctionHist2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define gcCacheSubmitQueryForAuctionHist2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryForAuctionHist2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t gcCacheSubmitQueryForAuctionHist2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCacheSubmitQueryForAuctionHist2(sp, ...) (gcCacheSubmitQueryForAuctionHist2)(__VA_ARGS__)
#endif
void gcCacheSubmitQueryForAuctionHist2_wrapper(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = ((uint32_t)gcCacheSubmitQueryForAuctionHist2(-28, param_1, param_2, param_3, param_4, param_5, 0x14, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

#undef gcCacheSubmitQueryForAuctionHist2

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryForAuctionHist2_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheSubmitQueryForAuctionHist2_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
