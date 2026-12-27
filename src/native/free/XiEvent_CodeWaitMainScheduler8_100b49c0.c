/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b49c0 */
#define XI_TYPED
#include "XiEvent_CodeWaitMainScheduler8_100b49c0.h"

/* not converted yet: XiEvent_CodeWAITLOADSCHEDULER_Main */
#ifdef XI_JUDGE32
#include "XiEvent_CodeWAITLOADSCHEDULER_Main_100b4af0.h"
#define XiEvent_CodeWAITLOADSCHEDULER_Main(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13) (XiEvent_CodeWAITLOADSCHEDULER_Main)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
extern void XiEvent_CodeWAITLOADSCHEDULER_Main(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiEvent_CodeWaitMainScheduler8(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XiEvent_CodeWAITLOADSCHEDULER_Main((uintptr_t)((struct o_100b4950_2 *)(*out_ecx)), 102449u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitMainScheduler8(a0, a1, a2, a3) XiEvent_CodeWaitMainScheduler8((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
