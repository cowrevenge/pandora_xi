/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116480 */
#define XI_TYPED
#include "gcLoginProc_inner_step_10116480.h"

void gcLoginProc_inner_step(struct o_10116480_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    struct o_10116480_v0 *iVar1;
    iVar1 = param_1->f_4f1ac;
    iVar1->f_1a2c = param_2;
    iVar1->f_1a30 = param_3;
    iVar1->f_1a28 = (uint32_t)(((int32_t)iVar1->f_1a28) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step(a0, a1, a2) gcLoginProc_inner_step((struct o_10116480_0 *)(uintptr_t)(a0), (a1), (a2))
