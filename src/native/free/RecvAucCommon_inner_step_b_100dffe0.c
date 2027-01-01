/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dffe0 */
#define XI_TYPED
#include "RecvAucCommon_inner_step_b_100dffe0.h"
#include "RecvAucCommon_inner_step_a_shared_step_100dfe10.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

void RecvAucCommon_inner_step_b(uint32_t param_1, uintptr_t param_2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = (RecvAucCommon_inner_step_a_shared_step(self, param_1, (struct o_100dfe10_2 *)param_2, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uint32_t)eax;
    t4 = RecvAucCommon_inner_step_a_shared_step_a(param_1 + 0x2cc64u, (struct o_100dfda0_1 *)param_2);
    eax = t4;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvAucCommon_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7) RecvAucCommon_inner_step_b((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
