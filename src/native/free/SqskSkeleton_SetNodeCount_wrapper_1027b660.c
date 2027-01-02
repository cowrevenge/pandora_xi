/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b660 */
#define XI_TYPED
#include "SqskSkeleton_SetNodeCount_wrapper_1027b660.h"
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"

void SqskSkeleton_SetNodeCount_wrapper(struct o_1027b660_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    ((XI_AT(-12) SqskSkeleton_SetNodeCount(0u, ((void *)(*out_ecx)), (struct o_1027c4e0_2 *)((struct o_1027b660_0 *)(*out_eax)), 0u, 0u, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_SetNodeCount_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqskSkeleton_SetNodeCount_wrapper((struct o_1027b660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
