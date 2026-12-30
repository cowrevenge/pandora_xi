/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b44d0 */
#define XI_TYPED
#include "XiEvent_CodeLOADEVENTSCHEDULER_100b44d0.h"

/* not converted yet: XiEvent_CodeLOADSCHEDULER */
#ifdef XI_JUDGE32
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"
#ifdef XI_STACK
#define XiEvent_CodeLOADSCHEDULER(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (XiEvent_CodeLOADSCHEDULER)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define XiEvent_CodeLOADSCHEDULER(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (XiEvent_CodeLOADSCHEDULER)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void XiEvent_CodeLOADSCHEDULER(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_CodeLOADSCHEDULER(sp, ...) (XiEvent_CodeLOADSCHEDULER)(__VA_ARGS__)
#endif
void XiEvent_CodeLOADEVENTSCHEDULER(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    (XiEvent_CodeLOADSCHEDULER(-8, (uintptr_t)((struct o_100b44c0_2 *)(*out_ecx)), 5012u, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_ebx), pnx_callee_eax);
    return;
}

#undef XiEvent_CodeLOADSCHEDULER

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeLOADEVENTSCHEDULER(a0, a1, a2, a3) (XI_SP(a1) XiEvent_CodeLOADEVENTSCHEDULER((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
