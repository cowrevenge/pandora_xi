/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cb10 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_a_1027cb10.h"
#include "SqskSkeleton_logic_small_b_1027cb40.h"

void SqskSkeleton_logic_small_a(struct o_1027cb10_0 *param_1, void *param_2, uintptr_t param_3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_1027cb10_v20 *edi;
    struct o_1027cb10_v20 *t1;
    t1 = param_1->f_70;
    param_1->f_70 = 0;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1027cb10_6 *)(*out_eax));
        ((XI_AT(-24) SqskSkeleton_logic_small_b(0u, param_2, (struct o_1027cb10_v20 *)param_1, (uintptr_t)param_2, param_3, reg_ebx, reg_edi, in_edx, reg_esi, (struct o_1027cb10_v20 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    edi = t1;
    param_1->f_70 = edi;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqskSkeleton_logic_small_a((struct o_1027cb10_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
