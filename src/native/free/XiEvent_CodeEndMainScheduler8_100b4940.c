/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4940 */
#define XI_TYPED
#include "XiEvent_CodeEndMainScheduler8_100b4940.h"

/* not converted yet: XiEvent_CodeENDLOADSCHEDULER_Main */
#ifdef XI_JUDGE32
#include "XiEvent_CodeENDLOADSCHEDULER_Main_100b49d0.h"
#define XiEvent_CodeENDLOADSCHEDULER_Main(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (XiEvent_CodeENDLOADSCHEDULER_Main)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void XiEvent_CodeENDLOADSCHEDULER_Main(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiEvent_CodeEndMainScheduler8(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XiEvent_CodeENDLOADSCHEDULER_Main((uintptr_t)((struct o_100b44c0_2 *)(*out_ecx)), 102449u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, &pnx_callee_ebp, &pnx_callee_ecx, out_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeEndMainScheduler8(a0, a1, a2, a3) XiEvent_CodeEndMainScheduler8((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
