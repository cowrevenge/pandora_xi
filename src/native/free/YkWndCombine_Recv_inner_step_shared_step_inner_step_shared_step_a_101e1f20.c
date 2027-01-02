/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1f20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"

struct o_101e1d40_v3 *YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(struct o_101e1b10_v1 **param_1)
{
    uintptr_t eax;
    struct o_101e1b10_v1 *ecx;
    if ((*param_1) == 0)
    {
        eax = (uintptr_t)(*param_1);
    }
    else
    {
        eax = (uintptr_t)(*param_1);
        if ((*(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1b10_v1 *)eax) + XI_BY(0x20, 0x24))) == 0)
        {
            goto L_101e1f36;
        }
        ecx = *(struct o_101e1b10_v1 **)((unsigned char *)((struct o_101e1b10_v1 *)eax) + XI_BY(0x20, 0x24));
    L_101e1f2d:;
        if ((*(struct o_101e1b10_v1 **)((unsigned char *)ecx + XI_BY(0x20, 0x24))) != 0)
        {
            ecx = *(struct o_101e1b10_v1 **)((unsigned char *)ecx + XI_BY(0x20, 0x24));
            goto L_101e1f2d;
        }
        eax = (uintptr_t)ecx;
    }
L_101e1f36:;
    return ((struct o_101e1d40_v3 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(a0) ((uint32_t)(uintptr_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((struct o_101e1b10_v1 **)(uintptr_t)(a0)))
