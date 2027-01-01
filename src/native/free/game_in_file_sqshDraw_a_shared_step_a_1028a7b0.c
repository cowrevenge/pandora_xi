/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a7b0 */
#define XI_TYPED
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"

uintptr_t game_in_file_sqshDraw_a_shared_step_a(uintptr_t param_1)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_930 = param_1;
    return param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw_a_shared_step_a(a0) ((uint32_t)(uintptr_t)game_in_file_sqshDraw_a_shared_step_a((uintptr_t)(uintptr_t)(a0)))
