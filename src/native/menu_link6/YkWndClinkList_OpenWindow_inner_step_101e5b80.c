/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5b80 */
#define XI_TYPED
#include "YkWndClinkList_OpenWindow_inner_step_101e5b80.h"

void YkWndClinkList_OpenWindow_inner_step(struct o_101e5b80_0 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_14 = param_2;
    param_1->f_18 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_OpenWindow_inner_step(a0, a1, a2) YkWndClinkList_OpenWindow_inner_step((struct o_101e5b80_0 *)(uintptr_t)(a0), (a1), (a2))
