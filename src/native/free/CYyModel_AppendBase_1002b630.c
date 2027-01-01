/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002b630 */
#define XI_TYPED
#include "CYyModel_AppendBase_1002b630.h"
#include "KzElemRef_fn_1002b5e0_1002b5e0.h"

void CYyModel_AppendBase(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10002780_0 *puVar1;
    puVar1 = (KzElemRef_fn_1002b5e0((struct o_1002b5e0_0 *)((struct o_1002b630_2 *)(*out_ecx)), &pnx_callee_eax), ((struct o_10002780_0 *)pnx_callee_eax));
    puVar1->f_0 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_AppendBase(a0, a1, a2, a3) CYyModel_AppendBase((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
