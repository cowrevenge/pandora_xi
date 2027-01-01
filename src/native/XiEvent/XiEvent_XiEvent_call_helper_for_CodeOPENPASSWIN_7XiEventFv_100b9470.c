/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9470 */
#define XI_TYPED
#include "XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv_100b9470.h"

/* not converted yet: YkWndMapList_fn_101fcfb0 */
#ifdef XI_JUDGE32
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#ifdef XI_STACK
#define YkWndMapList_fn_101fcfb0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_fn_101fcfb0)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define YkWndMapList_fn_101fcfb0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(YkWndMapList_fn_101fcfb0)((struct YkWndMapList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t YkWndMapList_fn_101fcfb0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapList_fn_101fcfb0(sp, ...) (YkWndMapList_fn_101fcfb0)(__VA_ARGS__)
#endif
void XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_ecx = g_10663aac;
    if (g_10663aac != 0)
    {
        (YkWndMapList_fn_101fcfb0(-8, (*out_ecx), 0u, 0u, 0u, in_eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi), 0u);
    }
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 2));
    return;
}

#undef YkWndMapList_fn_101fcfb0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
