/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155370 */
#define XI_TYPED
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenuSubG_compute_indirect_101569a0.h"

void TargetMenu_LoadMessageSetByState_shared_step_a(struct o_10155370_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10155370_2 *)(*out_ecx));
    param_1->f_0 = (uintptr_t)c_103350ec;
    param_1->f_4 = 0;
    (TargetMenuSubG_compute_indirect((struct o_10156970_0 *)((struct o_10155370_2 *)(*out_ecx))), 0u);
    param_1->f_0 = (uintptr_t)c_10335168;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageSetByState_shared_step_a(a0, a1, a2, a3, a4) TargetMenu_LoadMessageSetByState_shared_step_a((struct o_10155370_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
