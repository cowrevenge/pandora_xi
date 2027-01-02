/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b39e0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_d_102b39e0.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqStructArray_d(struct o_10005a40_v6049 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    if (param_1->f_24 != 0)
    {
        *out_eax = (uintptr_t)param_1->f_24;
        (XI_AT(-16) sqMemFree((*out_eax), (uintptr_t)(&g_103bfe40), 99u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_d(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqStructArray_d((struct o_10005a40_v6049 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
