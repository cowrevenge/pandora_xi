/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2a60 */
#define XI_TYPED
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"

/* not converted yet: YkWndMapMain_Close */
#ifdef XI_JUDGE32
#include "YkWndMapMain_Close_101fa420.h"
#ifdef XI_STACK
#define YkWndMapMain_Close(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YkWndMapMain_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define YkWndMapMain_Close(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (YkWndMapMain_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void YkWndMapMain_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapMain_Close(sp, ...) (YkWndMapMain_Close)(__VA_ARGS__)
#endif
void XiEvent_XiEvent_close_map_window(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    if (g_104896e6 != 0u)
    {
        if (g_10663888 != 0)
        {
            ecx = g_10663888;
            (YkWndMapMain_Close(-8, ecx, 1u, (*out_edx), 1u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
        }
        g_104882b4 = (uint8_t)8u;
        g_104896e6 = (uint16_t)0u;
        g_104897f6 = (uint16_t)0u;
    }
    return;
}

#undef YkWndMapMain_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_close_map_window(a0, a1, a2) (XI_SP(a1) XiEvent_XiEvent_close_map_window((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
