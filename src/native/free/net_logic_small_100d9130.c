/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9130 */
#define XI_TYPED
#include "net_logic_small_100d9130.h"
#include "net_copy_block_routine_c_100d9150.h"

void net_logic_small(struct o_100d9130_0 *param_1, uintptr_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-16) net_copy_block_routine_c(0u, 0, (struct o_100d8fb0_2 *)((struct o_100d9130_0 *)(*out_ecx)), (struct o_100d9150_3 *)((struct o_100d9130_0 *)(*out_ecx)), (*out_eax), 0u, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_logic_small(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) net_logic_small((struct o_100d9130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
