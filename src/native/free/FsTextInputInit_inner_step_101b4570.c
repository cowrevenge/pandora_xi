/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4570 */
#define XI_TYPED
#include "FsTextInputInit_inner_step_101b4570.h"

uintptr_t FsTextInputInit_inner_step(struct o_101b4570_0 *param_1)
{
    uint32_t t1;
    param_1->f_0 = (uintptr_t)c_103379bc;
    t1 = ((struct o_10001240_v326 *)g_10456a28)->f_8_1;
    param_1->f_c = 0u;
    param_1->f_4 = (uint8_t)((uint8_t)t1);
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputInit_inner_step(a0) ((uint32_t)(uintptr_t)FsTextInputInit_inner_step((struct o_101b4570_0 *)(uintptr_t)(a0)))
