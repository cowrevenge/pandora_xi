/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4e00 */
#define XI_TYPED
#include "XiEvent_CodeWaitEntityScheduler_100b4e00.h"

/* not converted yet: XiEvent_CodeWAITSCHEDULOR */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWAITSCHEDULOR_100b4e10.h"
#ifdef XI_STACK
#define XiEvent_CodeWAITSCHEDULOR(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiEvent_CodeWAITSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiEvent_CodeWAITSCHEDULOR(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(XiEvent_CodeWAITSCHEDULOR)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiEvent_CodeWAITSCHEDULOR(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeWAITSCHEDULOR(sp, ...) (XiEvent_CodeWAITSCHEDULOR)(__VA_ARGS__)
#endif
void XiEvent_CodeWaitEntityScheduler(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = ((uint32_t)XiEvent_CodeWAITSCHEDULOR(-12, (uintptr_t)((struct x_XiEvent *)(*out_ecx)), 0u, 0u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

#undef XiEvent_CodeWAITSCHEDULOR

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitEntityScheduler(a0, a1, a2, a3) (XI_SP(a0) XiEvent_CodeWaitEntityScheduler((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
