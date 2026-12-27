/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4980 */
#define XI_TYPED
#include "XiEvent_CodeWaitMainScheduler4_100b4980.h"

/* not converted yet: XiEvent_CodeWAITLOADSCHEDULER_Main */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWAITLOADSCHEDULER_Main_100b4af0.h"
#ifdef XI_STACK
#define XiEvent_CodeWAITLOADSCHEDULER_Main(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (XiEvent_CodeWAITLOADSCHEDULER_Main)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define XiEvent_CodeWAITLOADSCHEDULER_Main(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (XiEvent_CodeWAITLOADSCHEDULER_Main)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void XiEvent_CodeWAITLOADSCHEDULER_Main(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWAITLOADSCHEDULER_Main(sp, ...) (XiEvent_CodeWAITLOADSCHEDULER_Main)(__VA_ARGS__)
#endif
void XiEvent_CodeWaitMainScheduler4(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XiEvent_CodeWAITLOADSCHEDULER_Main(-8, (uintptr_t)((struct x_XiEvent *)(*out_ecx)), 56685u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return;
}

#undef XiEvent_CodeWAITLOADSCHEDULER_Main

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitMainScheduler4(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeWaitMainScheduler4((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
