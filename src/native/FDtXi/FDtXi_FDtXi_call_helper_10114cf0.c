/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114cf0 */
#define XI_TYPED
#include "FDtXi_FDtXi_call_helper_10114cf0.h"
#include "GNString__copyData_101092c0.h"

void FDtXi_FDtXi_call_helper(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_4;
    *out_eax = (XI_AT(-8) GNString__copyData((struct o_101092c0_0 *)(*out_ecx), (struct o_10001520_v178 *)(&g_1036c11c), 0u, (*out_eax), 0u, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_FDtXi_call_helper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FDtXi_FDtXi_call_helper((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
