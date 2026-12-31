/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233240 */
#define XI_TYPED
#include "KaBuffEntry_dtor_10233240.h"
#include "XiString_dtor_1018d250.h"

void KaBuffEntry_dtor(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (XI_AT(0) XiString_dtor((*out_ecx), in_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaBuffEntry_dtor(a0, a1, a2, a3) (XI_SP(a1) KaBuffEntry_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
