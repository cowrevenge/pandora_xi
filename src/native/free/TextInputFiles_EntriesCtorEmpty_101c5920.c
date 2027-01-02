/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c5920 */
#define XI_TYPED
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"
#include "TextInputFiles_AllocEntries_101c59b0.h"

void TextInputFiles_EntriesCtorEmpty(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(-12) TextInputFiles_AllocEntries(0u, (struct o_101c59b0_1 *)param_1, 0u, 0, (*out_edx), in_esi, (struct o_101c59b0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_EntriesCtorEmpty(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFiles_EntriesCtorEmpty((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
