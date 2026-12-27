/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e88c0 */
#define XI_TYPED
#include "RecvGmCommand_100e88c0.h"

/* not converted yet: gcGmPrintSend */
#ifdef XI_JUDGE32
#include "gcGmPrintSend_100e84c0.h"
#ifdef XI_STACK
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define gcGmPrintSend(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, ...) ((uintptr_t)(uint32_t)(gcGmPrintSend)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t gcGmPrintSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define gcGmPrintSend(sp, ...) (gcGmPrintSend)(__VA_ARGS__)
#endif
uintptr_t RecvGmCommand(uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = ((uint32_t)gcGmPrintSend(-8, (uintptr_t)(&g_10361ff4), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&g_10361ff4)));
    if (g_10361e38.a_0[0].f_0 == 0u)
    {
        return (eax & 0xFFFFFF00u) | 1u;
    }
    uintptr_t ptr = (uintptr_t)(&g_10361e38);
    for (; ; )
    {
        *out_eax = ptr;
        *out_ecx = ptr + 0x14u;
        *out_esi = ptr;
        ((uint32_t)gcGmPrintSend(-16, (uintptr_t)(&g_10361fe8), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, (uintptr_t)(&g_10361fe8)));
        uint8_t next = (uint8_t)((struct o_100e88c0_v5 *)ptr)->f_68;
        ptr = (uint32_t)ptr + (0x68u);
        if (next == 0u)
        {
            break;
        }
    }
    *out_esi = saved_esi;
    return ((uint32_t)ptr & 0xFFFFFF00u) | 1u;
    return eax;
}

#undef gcGmPrintSend

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvGmCommand(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) RecvGmCommand((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
