/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279870 */
#define XI_TYPED
#include "SqmdModel_GetItemKind1_10279870.h"
#include "sqmdModelGetObjectByIndex_10279730.h"

void SqmdModel_GetItemKind1(struct o_10279850_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uintptr_t)((struct o_10279c10_v66 *)(XI_AT(-16) sqmdModelGetObjectByIndex((void *)((struct o_10279850_0 *)(*out_ecx)), (struct o_10279730_1 *)((struct o_10279850_0 *)(*out_ecx)), 1u, (*out_eax), param_2, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_GetItemKind1(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SqmdModel_GetItemKind1((struct o_10279850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
