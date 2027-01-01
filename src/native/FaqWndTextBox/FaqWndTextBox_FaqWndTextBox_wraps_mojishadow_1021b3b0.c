/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021b3b0 */
#define XI_TYPED
#include "FaqWndTextBox_FaqWndTextBox_wraps_mojishadow_1021b3b0.h"
#include "mojishadow_10129f00.h"

void FaqWndTextBox_FaqWndTextBox_wraps_mojishadow(uintptr_t arg4, struct o_1021b3b0_1 *arg5, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    if (((int32_t)arg3) >= ((int16_t)arg5->f_2_2))
    {
        eax = (uint32_t)((int16_t)arg5->f_2_2);
        if (((int32_t)((uint32_t)arg3 + 0xeu)) < ((int32_t)(eax + arg5->f_a_2)))
        {
            ((XI_AT(-24) mojishadow(arg2, arg3, arg4, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndTextBox_FaqWndTextBox_wraps_mojishadow(a0, a1, a2, a3, a4) (XI_SP(a4) FaqWndTextBox_FaqWndTextBox_wraps_mojishadow((uintptr_t)(uintptr_t)(a0), (struct o_1021b3b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
