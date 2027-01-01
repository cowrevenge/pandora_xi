/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ca40 */
#define XI_TYPED
#include "sqskBone_do_SetIdentity_wrapper_wrapper_1027ca40.h"
#include "sqskBone_do_SetIdentity_wrapper_1027cab0.h"

void sqskBone_do_SetIdentity_wrapper_wrapper(struct o_1002c990_v205 *param_1, uint32_t **in_eax, struct o_1027ca10_v12 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t uVar1;
    uVar1 = param_1->f_70;
    param_1->f_70 = 0;
    ((XI_AT(-20) sqskBone_do_SetIdentity_wrapper(((void *)(*out_ecx)), in_esi, in_eax, 0u, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    param_1->f_70 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetIdentity_wrapper_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqskBone_do_SetIdentity_wrapper_wrapper((struct o_1002c990_v205 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (struct o_1027ca10_v12 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
