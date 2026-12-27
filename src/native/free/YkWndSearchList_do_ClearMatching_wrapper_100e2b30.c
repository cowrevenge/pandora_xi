/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2b30 */
#define XI_TYPED
#include "YkWndSearchList_do_ClearMatching_wrapper_100e2b30.h"

/* not converted yet: YkWndSearchList_do_ClearMatching */
#ifdef XI_JUDGE32
#include "YkWndSearchList_do_ClearMatching_100e2ac0.h"
#ifdef XI_STACK
#define YkWndSearchList_do_ClearMatching(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(YkWndSearchList_do_ClearMatching)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define YkWndSearchList_do_ClearMatching(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(YkWndSearchList_do_ClearMatching)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t YkWndSearchList_do_ClearMatching(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchList_do_ClearMatching(sp, ...) (YkWndSearchList_do_ClearMatching)(__VA_ARGS__)
#endif
void YkWndSearchList_do_ClearMatching_wrapper(struct o_100e2990_0 *param_1, struct o_1006d9c0_10 *param_2, uintptr_t *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = (uintptr_t)param_3;
    *out_eax = ((uint32_t)YkWndSearchList_do_ClearMatching(-28, (uintptr_t)param_1, (uintptr_t)param_2, (uintptr_t)param_3, param_4, param_5, 0x14, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

#undef YkWndSearchList_do_ClearMatching

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_do_ClearMatching_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndSearchList_do_ClearMatching_wrapper((struct o_100e2990_0 *)(uintptr_t)(a0), (struct o_1006d9c0_10 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
