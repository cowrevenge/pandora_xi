/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acff0 */
#define XI_TYPED
#include "XiDoorActor_SetDoorMatrix_100acff0.h"
#include "XiDoorActor_SetDoorMatrix_shared_step_10171130.h"

uintptr_t XiDoorActor_SetDoorMatrix(struct o_100acff0_0 *param_1, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100aca30_v26 *arg_0x8, uint32_t arg_0xc)
{
    uintptr_t reg_eax = in_eax;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_100acff0_v3 *ecx;
    if (param_1->f_664 == 0)
    {
        goto L_100acfff;
    }
    ecx = param_1->f_664;
    XiDoorActor_SetDoorMatrix_shared_step((struct o_10171130_0 *)ecx, arg_0x4, (struct o_10171130_2 *)arg_0x8, arg_0xc, pnx_callee_st, &pnx_callee_top, 0x27fu);
    return reg_eax;
L_100acfff:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorMatrix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiDoorActor_SetDoorMatrix((struct o_100acff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (struct o_100aca30_v26 *)(uintptr_t)(a6), (a7)))
