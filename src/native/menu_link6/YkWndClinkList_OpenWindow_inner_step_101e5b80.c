/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkList_OpenWindow_inner_step_101e5b80.h"

uintptr_t YkWndClinkList_OpenWindow_inner_step(struct o_101df440_0 *param_1, uintptr_t param_2, uintptr_t param_3)
{
    param_1->a_0[0].f_14_4 = param_2;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = param_3;
    return param_2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_OpenWindow_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndClinkList_OpenWindow_inner_step((struct o_101df440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
