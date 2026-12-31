/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d490 */
#define XI_TYPED
#include "StAvatar_RegisterTriggers_1024d490.h"
#include "StTrigger_RegisterCallbacks_10252f20.h"

void StAvatar_RegisterTriggers(struct o_1024d1a0_v239 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_edx = (uintptr_t)param_1;
    *out_eax = (XI_AT(-16) StTrigger_RegisterCallbacks(0u, (struct o_10252f20_1 *)((struct o_1024d1a0_v239 *)(*out_edx)), (*out_eax), (*out_ecx), (*out_ecx), (uintptr_t)((struct o_1024d1a0_v239 *)(*out_edx)), in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_RegisterTriggers(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_RegisterTriggers((struct o_1024d1a0_v239 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
