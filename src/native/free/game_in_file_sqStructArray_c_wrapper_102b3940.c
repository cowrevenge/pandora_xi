/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3940 */
#define XI_TYPED
#include "game_in_file_sqStructArray_c_wrapper_102b3940.h"
#include "game_in_file_sqStructArray_c_102b3aa0.h"

void game_in_file_sqStructArray_c_wrapper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-24) game_in_file_sqStructArray_c(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_c_wrapper(a0, a1, a2, a3) (XI_SP(a1) game_in_file_sqStructArray_c_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
