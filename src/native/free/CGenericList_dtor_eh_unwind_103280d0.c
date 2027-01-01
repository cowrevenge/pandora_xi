/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103280d0 */
#define XI_TYPED
#include "CGenericList_dtor_eh_unwind_103280d0.h"
#include "CBaseList_CNodeCache_dtor_1026a120.h"

void CGenericList_dtor_eh_unwind(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) CBaseList_CNodeCache_dtor((struct o_1026a120_0 *)((struct o_103280d0_2 *)(*out_ecx)), in_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CGenericList_dtor_eh_unwind(a0, a1, a2, a3, a4) (XI_SP(a1) CGenericList_dtor_eh_unwind((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
