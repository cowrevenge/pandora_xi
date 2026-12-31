/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acff0 */
#define XI_TYPED
#include "XiDoorActor_SetDoorMatrix_100acff0.h"

/* not converted yet: XiDoorActor_SetDoorMatrix_shared_step */
#ifdef XI_JUDGE32
#include "XiDoorActor_SetDoorMatrix_shared_step_10171130.h"
#ifdef XI_STACK
#define XiDoorActor_SetDoorMatrix_shared_step(sp, a0, a1, a2, a3, a5, a6, a7) (XiDoorActor_SetDoorMatrix_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (a5), (a6), (a7))
#else
#define XiDoorActor_SetDoorMatrix_shared_step(sp, a0, a1, a2, a3, a5, a6, a7) (XiDoorActor_SetDoorMatrix_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a5), (a6), (a7))
#endif
#else
extern void XiDoorActor_SetDoorMatrix_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define XiDoorActor_SetDoorMatrix_shared_step(sp, ...) (XiDoorActor_SetDoorMatrix_shared_step)(__VA_ARGS__)
#endif
uint32_t XiDoorActor_SetDoorMatrix(struct o_100acff0_0 *param_1, struct x_YmKeyFrame *in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (param_1->f_664 == 0)
    {
        return 0;
    }
    return (XiDoorActor_SetDoorMatrix_shared_step(0, (uintptr_t)((struct o_100acff0_4 *)(*out_ecx)), (*out_edx), (uintptr_t)in_eax, arg_0x4, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return 1;
    return 0;
    return 0u;
}

#undef XiDoorActor_SetDoorMatrix_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorMatrix(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiDoorActor_SetDoorMatrix((struct o_100acff0_0 *)(uintptr_t)(a0), (struct x_YmKeyFrame *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
