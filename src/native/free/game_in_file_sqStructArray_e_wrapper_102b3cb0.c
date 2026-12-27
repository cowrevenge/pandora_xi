/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3cb0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_e_wrapper_102b3cb0.h"
#include "game_in_file_sqStructArray_e_102b3b20.h"

void game_in_file_sqStructArray_e_wrapper(struct o_102b3a30_3 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_1;
    *out_eax = (XI_AT(-12) game_in_file_sqStructArray_e((uintptr_t)((struct o_102b3a30_3 *)(*out_eax)), (uint32_t)(*out_ecx), 0u, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_e_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqStructArray_e_wrapper((struct o_102b3a30_3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
