/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b630 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_d_1027b630.h"
#include "SqskSkeleton_SetNodeCount_wrapper_1027b660.h"
#include "sqMemFree_10276110.h"

void SqskSkeleton_in_file_sqskSkeleton_d(struct o_1027b5a0_v26 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1027b5a0_v26 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-12) SqskSkeleton_SetNodeCount_wrapper((struct o_1027b660_0 *)t1, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    (XI_AT(-24) sqMemFree((uintptr_t)(*param_1), (uintptr_t)(&g_103b40ec), 0x55u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *param_1 = 0;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_d(a0, a1, a2, a3, a4) (XI_SP(a1) SqskSkeleton_in_file_sqskSkeleton_d((struct o_1027b5a0_v26 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
