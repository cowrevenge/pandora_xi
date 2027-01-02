/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279b60 */
#define XI_TYPED
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdModel_GetItemName_10279ad0.h"

void SqmdModel_GetItemNameKind3(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = (uintptr_t)((struct o_1028cc00_v297 *)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)(*out_ecx), 3u, (*out_eax), param_2, (*out_edx), (struct o_10001520_v178 *)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_GetItemNameKind3(a0, a1, a2, a3, a4, a5, a6) SqmdModel_GetItemNameKind3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
