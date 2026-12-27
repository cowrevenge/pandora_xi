/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2ee0 */
#define XI_TYPED
#include "gcCacheSubmitQueryByIdList_inner_step_100e2ee0.h"

/* not converted yet: gcCacheSubmitQueryByString2_do_ClearMatching_a */
#ifdef XI_JUDGE32
#include "gcCacheSubmitQueryByString2_do_ClearMatching_a_100e2e70.h"
#ifdef XI_STACK
#define gcCacheSubmitQueryByString2_do_ClearMatching_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByString2_do_ClearMatching_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define gcCacheSubmitQueryByString2_do_ClearMatching_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryByString2_do_ClearMatching_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t gcCacheSubmitQueryByString2_do_ClearMatching_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcCacheSubmitQueryByString2_do_ClearMatching_a(sp, ...) (gcCacheSubmitQueryByString2_do_ClearMatching_a)(__VA_ARGS__)
#endif
void gcCacheSubmitQueryByIdList_inner_step(struct o_100e2ee0_0 *param_1, struct o_1006d9c0_10 *param_2, uintptr_t *param_3, uintptr_t *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = (uintptr_t)param_3;
    *out_eax = ((uint32_t)gcCacheSubmitQueryByString2_do_ClearMatching_a(-28, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, (uintptr_t)param_4, param_5, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

#undef gcCacheSubmitQueryByString2_do_ClearMatching_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryByIdList_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) gcCacheSubmitQueryByIdList_inner_step((struct o_100e2ee0_0 *)(uintptr_t)(a0), (struct o_1006d9c0_10 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
