/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d8e0 */
#define XI_TYPED
#include "YmScheduler_fn_1002d8e0_1002d8e0.h"
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"

uint32_t YmScheduler_fn_1002d8e0(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_1002d8e0_4 *in0_ecx = ((struct o_1002d8e0_4 *)(*out_ecx));
    struct o_1002d8e0_4 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-4) YmScheduler_fn_1002d8f0(0u, (struct o_1002d8f0_1 *)self, reg_edi, reg_esi, (struct o_1002d8f0_4 *)reg_edi, (struct o_1002d8f0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1002d8e0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmScheduler_fn_1002d8e0((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
