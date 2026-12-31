/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cb10 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_a_1027cb10.h"
#include "SqskSkeleton_logic_small_b_1027cb40.h"

void SqskSkeleton_logic_small_a(struct o_1002c990_v204 *param_1, void *param_2, struct o_1027cb10_2 *param_3, uint32_t in_edi, struct o_1027cb10_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    uint32_t uVar1;
    uVar1 = param_1->f_70;
    param_1->f_70 = 0;
    ((XI_AT(-24) SqskSkeleton_logic_small_b(0u, ((void *)(*out_ecx)), (struct o_1027cb40_2 *)in_esi, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_1027cb10_2 *)(*out_eax)), (uintptr_t)((struct o_1027cb10_2 *)(*out_eax)), in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, (struct o_1027cb40_2 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_70 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) SqskSkeleton_logic_small_a((struct o_1002c990_v204 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (struct o_1027cb10_2 *)(uintptr_t)(a2), (a3), (struct o_1027cb10_2 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
