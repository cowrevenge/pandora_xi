/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2c00 */
#define XI_TYPED
#include "gcCacheSubmitQueryByAuctionItem_100e2c00.h"

/* not converted yet: gcCacheSubmitQueryByAuctionItem2 */
#ifdef XI_JUDGE32
#include "gcCacheSubmitQueryByAuctionItem2_100e2b60.h"
#ifdef XI_STACK
#define gcCacheSubmitQueryByAuctionItem2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByAuctionItem2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define gcCacheSubmitQueryByAuctionItem2(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByAuctionItem2)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t gcCacheSubmitQueryByAuctionItem2(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCacheSubmitQueryByAuctionItem2(sp, ...) (gcCacheSubmitQueryByAuctionItem2)(__VA_ARGS__)
#endif
void gcCacheSubmitQueryByAuctionItem(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = ((uint32_t)gcCacheSubmitQueryByAuctionItem2(-28, param_4, param_5, 0x14, param_1, param_2, param_3, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

#undef gcCacheSubmitQueryByAuctionItem2

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByAuctionItem(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheSubmitQueryByAuctionItem((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
