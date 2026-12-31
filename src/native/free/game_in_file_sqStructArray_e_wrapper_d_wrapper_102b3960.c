/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3960 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_d_wrapper_102b3960.h"
#include "game_in_file_sqStructArray_e_wrapper_d_102b3ae0.h"

void game_in_file_sqStructArray_e_wrapper_d_wrapper(struct o_102b3960_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = 0x10003;
    param_1->f_8 = (uintptr_t)c_102b39a0;
    param_1->f_c = (uintptr_t)c_102b39b0;
    param_1->f_10 = (uintptr_t)c_102b3a70;
    ((XI_AT(-28) game_in_file_sqStructArray_e_wrapper_d((struct o_102b3ae0_0 *)((struct o_102b3960_0 *)(*out_eax)), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper_d_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqStructArray_e_wrapper_d_wrapper((struct o_102b3960_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
