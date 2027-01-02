/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102688a0 */
#define XI_TYPED
#include "CBaseVideoWindow_ctor_102688a0.h"
#include "CUnknown_ctor_102659d0.h"

void CBaseVideoWindow_ctor(struct o_100083d0_v160 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    (CUnknown_ctor((struct o_102659d0_0 *)((struct o_10266d20_4 *)(*out_ecx)), param_2, param_3, param_3, 0u, (*out_edx), &pnx_callee_eax), 0u);
    param_1->f_10 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoWindow_ctor(a0, a1, a2, a3, a4, a5) CBaseVideoWindow_ctor((struct o_100083d0_v160 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
