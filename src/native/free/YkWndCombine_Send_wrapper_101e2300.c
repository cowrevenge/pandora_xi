/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2300 */
#define XI_TYPED
#include "YkWndCombine_Send_wrapper_101e2300.h"

/* not converted yet: YkWndCombine_Send */
#ifdef XI_JUDGE32
#include "YkWndCombine_Send_101e0770.h"
#define YkWndCombine_Send(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(YkWndCombine_Send)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
extern uintptr_t YkWndCombine_Send(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void YkWndCombine_Send_wrapper(struct o_10017c20_13 **param_1, uint32_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((*param_1) == 0)
    {
        *out_eax = 1;
        return;
    }
    ((uint32_t)YkWndCombine_Send((uintptr_t)(*param_1), (uintptr_t)c_101e0940, 0u, 0u, 0u, *out_edx, 0u, (uintptr_t)(*param_1), (uintptr_t)out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi, (uintptr_t)(*param_1), (uintptr_t)(*param_1)));
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Send_wrapper(a0, a1, a2, a3, a4) YkWndCombine_Send_wrapper((struct o_10017c20_13 **)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3), (a4))
