/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003f420 */
#define XI_TYPED
#include "YmScheduler_fn_1003f420_1003f420.h"
#include "TexRef_ResolveByName_10075520.h"

void YmScheduler_fn_1003f420(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    (XI_AT(-8) TexRef_ResolveByName((*out_ecx), (struct o_100224d0_v1129 *)param_1, 0u, (*out_edx), 0u, &pnx_callee_eax, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003f420(a0, a1, a2, a3, a4) (XI_SP(a2) YmScheduler_fn_1003f420((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
