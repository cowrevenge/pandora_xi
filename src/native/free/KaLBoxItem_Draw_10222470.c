/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222470 */
#define XI_TYPED
#include "KaLBoxItem_Draw_10222470.h"
#include "mojishadow_10129f00.h"

void KaLBoxItem_Draw(uintptr_t *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) mojishadow(param_2, param_3, *param_1, 0u, param_4, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaLBoxItem_Draw(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaLBoxItem_Draw((uintptr_t *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
