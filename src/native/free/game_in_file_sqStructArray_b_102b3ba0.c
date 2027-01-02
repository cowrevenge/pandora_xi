/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3ba0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_b_102b3ba0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqStructArray_b(struct o_102b3ba0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_18 = 0;
    param_1->f_14 = 0;
    if (param_1->f_24 != 0)
    {
        (XI_AT(-20) sqMemFree(in_eax, (uintptr_t)(&g_103bfe40), 266u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        param_1->f_24 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_b(a0, a1, a2, a3, a4) (XI_SP(a2) game_in_file_sqStructArray_b((struct o_102b3ba0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
