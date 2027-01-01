/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7000 */
#define XI_TYPED
#include "soldier_list_filename_101d7000.h"
#include "soldier_list_filename_step_Checksum_101d6f50.h"

void soldier_list_filename(struct o_101c6e70_0 *param_1, uint32_t in_eax, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_0 = (uintptr_t)c_103385d0;
    (XI_AT(-8) soldier_list_filename_step_Checksum(0u, (struct o_101c6dc0_1 *)param_1, (uintptr_t)(&g_1037ed24), (uintptr_t)(&g_1037ed24), in_edi, (*out_edx), in_esi, (struct o_101c6dc0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define soldier_list_filename(a0, a1, a2, a3, a4, a5) (XI_SP(a4) soldier_list_filename((struct o_101c6e70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
