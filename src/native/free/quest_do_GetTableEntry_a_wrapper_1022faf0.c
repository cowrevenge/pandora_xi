/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022faf0 */
#define XI_TYPED
#include "quest_do_GetTableEntry_a_wrapper_1022faf0.h"
#include "quest_do_GetTableEntry_a_1022f850.h"

void quest_do_GetTableEntry_a_wrapper(uint32_t param_1, struct o_101170f0_0 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_4;
    *out_edx = (uintptr_t)param_2;
    t1 = ((XI_AT(-16) quest_do_GetTableEntry_a((struct o_1022a8b0_v221 *)param_2, param_3, param_4, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) quest_do_GetTableEntry_a_wrapper((a0), (struct o_101170f0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
