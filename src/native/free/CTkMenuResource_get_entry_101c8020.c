/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8020 */
#define XI_TYPED
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMenuResource_find_entry_101c7e70.h"
#include "CTkMenuResource_load_101c7d40.h"
#include "CTkMenuResource_request_file_101c7ed0.h"

void CTkMenuResource_get_entry(struct o_101c8020_0 *param_1, uintptr_t param_2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_101c8020_8 *)(*out_ecx));
    uintptr_t iVar1;
    if (param_1->f_c == 0)
    {
        *out_eax = ((XI_AT(-12) CTkMenuResource_load(0u, (struct o_101c7d40_1 *)param_1, (uintptr_t)param_1, in_edi, in_esi, in_edi, (struct o_101c7d40_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    }
    iVar1 = (XI_AT(-16) CTkMenuResource_find_entry((struct o_101c7e70_0 *)((struct o_101c8020_8 *)(*out_ecx)), param_2, out_eax));
    if (iVar1 == 0)
    {
        *out_eax = (XI_AT(-16) CTkMenuResource_request_file(0u, (struct o_101c7ed0_1 *)((struct o_101c8020_8 *)(*out_ecx)), param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, (struct o_101c7ed0_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_get_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkMenuResource_get_entry((struct o_101c8020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
