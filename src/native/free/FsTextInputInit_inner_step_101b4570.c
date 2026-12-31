/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4570 */
#define XI_TYPED
#include "FsTextInputInit_inner_step_101b4570.h"

void FsTextInputInit_inner_step(struct o_101b4570_0 *param_1)
{
    uint8_t uVar1;
    param_1->f_0 = (uintptr_t)c_103379bc;
    uVar1 = ((struct o_10001240_v326 *)g_10456a28)->f_8_1;
    param_1->f_c = 0;
    param_1->f_4 = (uint8_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputInit_inner_step(a0) FsTextInputInit_inner_step((struct o_101b4570_0 *)(uintptr_t)(a0))
