/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ad80 */
#define XI_TYPED
#include "VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect_1017ad80.h"
#include "VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr_10174830.h"

uint32_t VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100b9040_t3 *arg_0x4, struct o_10054f80_0 *arg_0x8, struct o_10054f80_0 *arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr((struct o_10174830_0 *)arg_0x4, (struct o_10174830_1 *)arg_0x8, (struct o_10052820_2 *)arg_0xc, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_edi, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) VCalibrate2_VCalibrate2_forward_for_XiEvent_CodeHitTestRect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_100b9040_t3 *)(uintptr_t)(a4), (struct o_10054f80_0 *)(uintptr_t)(a5), (struct o_10054f80_0 *)(uintptr_t)(a6)))
