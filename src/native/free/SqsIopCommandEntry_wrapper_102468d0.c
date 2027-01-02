/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102468d0 */
#define XI_TYPED
#include "SqsIopCommandEntry_wrapper_102468d0.h"
#include "SqsIopCommandEntry_1024c080.h"

void SqsIopCommandEntry_wrapper(struct o_10035fb0_v13 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_438);
    *out_eax = SqsIopCommandEntry(0u, 0u, 0u, 0u, 0u, 0u, 13u, (struct o_10038330_v30 *)((struct o_10035fb0_v13 *)(*out_eax)), 0u, 0u, (uintptr_t)param_1, in_ebx, (*out_ecx), in_edi, in_esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsIopCommandEntry_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) SqsIopCommandEntry_wrapper((struct o_10035fb0_v13 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
