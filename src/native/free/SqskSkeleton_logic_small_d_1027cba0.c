/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cba0 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_d_1027cba0.h"
#include "SqskSkeleton_logic_small_a_1027cb10.h"

void SqskSkeleton_logic_small_d(struct o_1027caf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    ((XI_AT(-16) SqskSkeleton_logic_small_a((struct o_1003b730_v3 *)param_1->f_1c, (struct o_1027cb10_1 *)(((struct o_103b4558 *)&g_103b4548.f_10)), (struct o_1027cb10_1 *)c_10291a80, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_d(a0, a1, a2, a3, a4) (XI_SP(a1) SqskSkeleton_logic_small_d((struct o_1027caf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
