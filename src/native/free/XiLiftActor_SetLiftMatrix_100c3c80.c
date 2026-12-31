/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3c80 */
#define XI_TYPED
#include "XiLiftActor_SetLiftMatrix_100c3c80.h"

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
void XiLiftActor_SetLiftMatrix(struct o_100c3c00_0 *param_1, uintptr_t param_2, struct x_YmKeyFrame *param_3, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (param_1->f_5c4 != 0)
    {
        (XiDoorActor_SetDoorMatrix_shared_step(-16, (uintptr_t)((struct o_100acff0_4 *)(*out_ecx)), param_2, (uintptr_t)param_3, 1, pnx_callee_st, &pnx_callee_top, 0u), 0u);
    }
    return;
}

#undef XiDoorActor_SetDoorMatrix_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_SetLiftMatrix(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiLiftActor_SetLiftMatrix((struct o_100c3c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_YmKeyFrame *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
