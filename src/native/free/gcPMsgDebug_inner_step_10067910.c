/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067910 */
#define XI_TYPED
#include "gcPMsgDebug_inner_step_10067910.h"
#include "script_do_script_define_list_pop_10064230.h"

void gcPMsgDebug_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_eax = (uintptr_t)(XI_AT(-12) script_do_script_define_list_pop(0u, 0, (uint32_t)param_1 + 4u, (*out_eax), 1u, in_edi, (*out_edx), in_esi, (struct o_10064230_1 *)in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) gcPMsgDebug_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
