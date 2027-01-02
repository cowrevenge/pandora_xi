/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4540 */
#define XI_TYPED
#include "XiEvent_CodeCastMagicScheduler_100b4540.h"
#include "CodeMAGICSCHEDULOR_7XiEventFv_native_100b4590.h"

void XiEvent_CodeCastMagicScheduler(uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    ((XI_AT(-12) CodeMAGICSCHEDULOR_7XiEventFv_native(0u, (struct o_100afcf0_0 *)((struct o_100b44c0_2 *)(*out_ecx)), 0u, 1u, 1u, in_ebx, in_edi, in_esi, (struct o_100afcf0_0 *)in_ebp, in_edi, (struct o_100b4590_10 *)in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCastMagicScheduler(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) XiEvent_CodeCastMagicScheduler((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
