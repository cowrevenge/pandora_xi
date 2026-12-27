/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba9b0 */
#define XI_TYPED
#include "game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step_102ba9b0.h"

void game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    while (1)
    {
        if (((struct o_102ba9b0_v0 *)param_1) == 0)
        {
            *out_eax = 0;
            return;
        }
        if (((struct o_102ba9b0_v0 *)param_1)->f_4 == 0)
        {
            break;
        }
        param_1 = (uintptr_t)((struct o_102ba9b0_v0 *)param_1)->f_8;
    }
    *out_eax = (uintptr_t)((struct o_102ba9b0_v0 *)param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step(a0, a1) game_in_file_sqshIndex_shared_step_step_sqshUtil_WeldVertices_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
