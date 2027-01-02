/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102984f0 */
#define XI_TYPED
#include "game_in_file_sqimImage_102984f0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqimImage(struct o_102984f0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if ((param_1->f_28 != 0) && ((param_1->f_14 & 1) == 0))
    {
        *out_eax = (XI_AT(-20) sqMemFree(param_1->f_28, (uintptr_t)(&g_103bbc70), 40u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->f_38 != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree(param_1->f_38, (uintptr_t)(&g_103bbc70), 0x2a, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->f_18 != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree(param_1->f_18, (uintptr_t)(&g_103bbc70), 0x2c, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqimImage(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqimImage((struct o_102984f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
