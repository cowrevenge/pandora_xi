/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccdd0 */
#define XI_TYPED
#include "diary_call_helper_indirect_101ccdd0.h"
#include "diary_entry_read_101cc720.h"

void diary_call_helper_indirect(uintptr_t param_1, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-12) diary_entry_read(0u, (struct o_101cc720_1 *)((struct o_101ccdd0_6 *)(*out_ecx)), (*out_eax), 0u, 0u, in_ebx, in_edi, in_esi, (struct o_101cc720_1 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_call_helper_indirect(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) diary_call_helper_indirect((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
