/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315d8e */
#define XI_TYPED
#include "free_threadstartex_fragment_10315d8e_10315d8e.h"
#include "free_XcptFilter_1032069b_1032069b.h"

uint32_t free_threadstartex_fragment_10315d8e(struct o_10315d8e_v1 **ebp, uint32_t edx, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10315d8e_v1 *eax = ebp[-5];
    struct o_10315d8e_v1 *ecx = *eax->f_0;
    ebp[-8] = ecx;
    *out_eax = (XI_AT(-12) free_XcptFilter_1032069b(0u, (void *)(*out_ecx), (uintptr_t)eax, in_ebx, in_edi, in_edx, in_esi, in_ebx, in_edi, (struct o_1032069b_9 *)in_esi, (uintptr_t)ecx, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return (uint32_t)(*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_threadstartex_fragment_10315d8e(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) free_threadstartex_fragment_10315d8e((struct o_10315d8e_v1 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
