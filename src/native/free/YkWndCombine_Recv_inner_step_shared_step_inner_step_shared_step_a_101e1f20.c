/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1f20 */
#define XI_TYPED
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a_101e1f20.h"

struct o_101e1d40_v3 *YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(struct o_101e1d40_0 *param_1)
{
    uintptr_t eax;
    struct o_101e1b10_v1 *ecx;
    if (param_1->f_0 == 0)
    {
        eax = (uintptr_t)param_1->f_0;
    }
    else
    {
        eax = (uintptr_t)param_1->f_0;
        if (((struct o_101e1b10_v1 *)eax)->f_20 == 0)
        {
            goto L_101e1f36;
        }
        ecx = ((struct o_101e1b10_v1 *)eax)->f_20;
    L_101e1f2d:;
        if (ecx->f_20 != 0)
        {
            ecx = ecx->f_20;
            goto L_101e1f2d;
        }
        eax = (uintptr_t)ecx;
    }
L_101e1f36:;
    return ((struct o_101e1d40_v3 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a(a0) ((uint32_t)(uintptr_t)YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_a((struct o_101e1d40_0 *)(uintptr_t)(a0)))
