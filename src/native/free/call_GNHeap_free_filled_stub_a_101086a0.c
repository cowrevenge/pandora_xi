/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101086a0 */
#define XI_TYPED
#include "call_GNHeap_free_filled_stub_a_101086a0.h"
#include "GNHeap_free_filled_10108600.h"

uintptr_t call_GNHeap_free_filled_stub_a(uintptr_t arg1, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) GNHeap_free_filled(0u, arg1, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_GNHeap_free_filled_stub_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) call_GNHeap_free_filled_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
