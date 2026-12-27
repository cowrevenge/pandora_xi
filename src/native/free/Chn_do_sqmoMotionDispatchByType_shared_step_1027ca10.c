/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ca10 */
#define XI_TYPED
#include "Chn_do_sqmoMotionDispatchByType_shared_step_1027ca10.h"
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

void Chn_do_sqmoMotionDispatchByType_shared_step(struct o_1003b730_v3 *param_1, uint32_t param_2, uint32_t in_eax, struct o_1027ca10_3 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    uVar1 = param_1->f_70;
    param_1->f_70 = 0;
    ((XI_AT(-12) sqskBone_do_SetIdentity_a_wrapper(((void *)(*out_ecx)), in_esi, in_eax, 0u, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    param_1->f_70 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_do_sqmoMotionDispatchByType_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Chn_do_sqmoMotionDispatchByType_shared_step((struct o_1003b730_v3 *)(uintptr_t)(a0), (a1), (a2), (struct o_1027ca10_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
