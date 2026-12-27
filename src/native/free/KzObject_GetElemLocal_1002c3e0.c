/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c3e0 */
#define XI_TYPED
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "KzObject_GetElem_1002c400.h"

void KzObject_GetElemLocal(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_edx = param_3;
    *out_eax = (XI_AT(-16) KzObject_GetElem((struct o_1002c400_0 *)((struct o_1002c3e0_6 *)(*out_ecx)), param_2, param_3, param_4, param_4, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetElemLocal(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KzObject_GetElemLocal((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
