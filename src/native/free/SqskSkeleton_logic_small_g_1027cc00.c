/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cc00 */
#define XI_TYPED
#include "SqskSkeleton_logic_small_g_1027cc00.h"
#include "SqskSkeleton_logic_small_a_1027cb10.h"

void SqskSkeleton_logic_small_g(struct o_1027cbc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = (uintptr_t)param_1;
    {
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) SqskSkeleton_logic_small_a((struct o_1027cb10_0 *)param_1, (void *)(&g_103b4558), (uintptr_t)c_10291a80, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_logic_small_g(a0, a1, a2, a3, a4) (XI_SP(a1) SqskSkeleton_logic_small_g((struct o_1027cbc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
