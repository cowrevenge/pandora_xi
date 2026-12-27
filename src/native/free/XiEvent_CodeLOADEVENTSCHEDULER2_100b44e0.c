/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b44e0 */
#define XI_TYPED
#include "XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0.h"

/* not converted yet: XiEvent_CodeLOADSCHEDULER */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"
#define XiEvent_CodeLOADSCHEDULER(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (XiEvent_CodeLOADSCHEDULER)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void XiEvent_CodeLOADSCHEDULER(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void XiEvent_CodeLOADEVENTSCHEDULER2(uint32_t in_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XiEvent_CodeLOADSCHEDULER((uintptr_t)((struct o_100b44c0_2 *)(*out_ecx)), 51183u, 0u, 0u, 0u, *out_edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, (uintptr_t)out_edx), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADEVENTSCHEDULER2(a0, a1, a2, a3) XiEvent_CodeLOADEVENTSCHEDULER2((a0), (uintptr_t *)(uintptr_t)(a2), (a3))
