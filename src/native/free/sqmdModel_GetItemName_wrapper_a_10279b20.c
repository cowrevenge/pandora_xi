/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279b20 */
#define XI_TYPED
#include "sqmdModel_GetItemName_wrapper_a_10279b20.h"
#include "sqmdModel_GetItemName_10279ad0.h"

void sqmdModel_GetItemName_wrapper_a(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)(*out_ecx), 0u, (*out_eax), param_2, (*out_edx), (struct o_10001e70_v187 *)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModel_GetItemName_wrapper_a(a0, a1, a2, a3, a4, a5, a6) sqmdModel_GetItemName_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
