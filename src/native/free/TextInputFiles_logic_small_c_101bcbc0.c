/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcbc0 */
#define XI_TYPED
#include "TextInputFiles_logic_small_c_101bcbc0.h"
#include "TextInputFiles_global_state_routine_101bcbe0.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_logic_small_c(struct o_10029240_0 *param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) TextInputFiles_global_state_routine(0u, (struct o_10029260_0 *)param_1, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_ebx, in_edi, (struct o_10029260_0 *)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_logic_small_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) TextInputFiles_logic_small_c((struct o_10029240_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
