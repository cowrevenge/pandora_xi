/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10315122 */
#define XI_TYPED
#include "free_threadstart_fragment_10315122_10315122.h"
#include "free_XcptFilter_1032069b_1032069b.h"

uint32_t free_threadstart_fragment_10315122(struct o_10315122_v1 **ebp, uint32_t edx, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10315122_v1 *eax = ebp[-5];
    uintptr_t ecx = (uintptr_t)eax->f_0;
    ecx = (uintptr_t)(*((struct o_10315122_v1 **)ecx));
    ebp[-8] = ((struct o_10315122_v1 *)ecx);
    *out_eax = (uintptr_t)eax;
    *out_ecx = (uintptr_t)((struct o_10315122_v1 *)ecx);
    uint32_t result = (uint32_t)(XI_AT(-12) free_XcptFilter_1032069b(0u, (void *)(*out_ecx), (uintptr_t)eax, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, (struct o_1032069b_9 *)in_esi, (uintptr_t)((struct o_10315122_v1 *)ecx), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (uint32_t)(*out_edx);
    return result;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_threadstart_fragment_10315122(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_threadstart_fragment_10315122((struct o_10315122_v1 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
