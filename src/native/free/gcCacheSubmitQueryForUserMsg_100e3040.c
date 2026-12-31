/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e3040 */
#define XI_TYPED
#include "gcCacheSubmitQueryForUserMsg_100e3040.h"

/* not converted yet: gcCacheSubmitQueryForUserMsg_inner_step */
#ifdef XI_JUDGE32
#include "gcCacheSubmitQueryForUserMsg_inner_step_100e2fd0.h"
#ifdef XI_STACK
#define gcCacheSubmitQueryForUserMsg_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryForUserMsg_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11)))
#else
#define gcCacheSubmitQueryForUserMsg_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11) ((uintptr_t)(uint32_t)(gcCacheSubmitQueryForUserMsg_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t gcCacheSubmitQueryForUserMsg_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define gcCacheSubmitQueryForUserMsg_inner_step(sp, ...) (gcCacheSubmitQueryForUserMsg_inner_step)(__VA_ARGS__)
#endif
void gcCacheSubmitQueryForUserMsg(uint32_t param_1, uint32_t param_2, uint32_t param_3, void *param_4, uint32_t param_5, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_eax = param_5;
    *out_ecx = (uintptr_t)param_4;
    *out_edx = param_3;
    *out_eax = gcCacheSubmitQueryForUserMsg_inner_step(-28, 0x0u, (uintptr_t)param_4, param_5, param_1, param_3, in_df, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax);
    return;
}

#undef gcCacheSubmitQueryForUserMsg_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCacheSubmitQueryForUserMsg(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) gcCacheSubmitQueryForUserMsg((a0), (a1), (a2), (void *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
