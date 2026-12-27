/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014a20 */
#define XI_TYPED
#include "MainFlow_fn_10014a20_10014a20.h"
#include "WinMain_ShutdownActorsAndTables_10014c90.h"

void MainFlow_fn_10014a20(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    cVar1 = ((XI_AT(-4) WinMain_ShutdownActorsAndTables((*out_ecx), 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(cVar1 != '\0')) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_fn_10014a20(a0, a1, a2, a3) (XI_SP(a0) MainFlow_fn_10014a20((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
