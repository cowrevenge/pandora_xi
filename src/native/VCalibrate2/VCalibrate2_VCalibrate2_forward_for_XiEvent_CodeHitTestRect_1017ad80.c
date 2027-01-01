/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad80 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80.h"
#include "VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr_10174830.h"

void VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(struct x_menu_lnowin *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (XI_AT(0) VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr((struct o_100235c0_2 *)((struct o_1001d940_3 *)(*out_ecx)), (struct o_10174830_1 *)((struct x_menu_lnowin *)(*out_edx)), (struct o_1001e6d0_1 *)in_eax, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edi, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(a0, a1, a2, a3) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
