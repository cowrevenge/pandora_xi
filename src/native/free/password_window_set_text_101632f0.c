/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101632f0 */
#define XI_TYPED
#include "password_window_set_text_101632f0.h"
#include "password_window_layout_text_1019ec00.h"

void password_window_set_text(struct o_101632f0_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    if (param_1->f_c != 0)
    {
        ((XI_AT(-12) password_window_layout_text((uintptr_t)((struct o_101632f0_4 *)(*out_ecx)), param_2, 1, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, param_2, 1, pnx_callee_st, &pnx_callee_top, 0u, out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define password_window_set_text(a0, a1, a2, a3, a4, a5) (XI_SP(a3) password_window_set_text((struct o_101632f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
