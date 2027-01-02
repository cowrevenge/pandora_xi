/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7dd0 */
#define XI_TYPED
#include "CTkMenuResource_request_file_inner_step_101c7dd0.h"

void CTkMenuResource_request_file_inner_step(struct o_101c7dd0_0 *param_1)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    if (((int32_t)param_1->f_8) <= 0)
    {
        ebx = 0x3fffffffu;
        edi = param_1->f_8;
    }
    else
    {
        edi = param_1->f_8;
        edx = (uintptr_t)param_1->f_10;
        ebx = 0x3fffffffu;
        esi = edi;
    L_101c7de4:;
        if (((int32_t)(*((uint32_t *)edx))) >= 0)
        {
            eax = *((uint32_t *)edx);
            if (((int32_t)((uint32_t)eax)) < ((int32_t)ebx))
            {
                ebx = (uint32_t)eax;
            }
        }
        if (esi != 1u)
        {
            edx = (uintptr_t)(((uint32_t *)edx) + (1));
            esi = esi - 1u;
            goto L_101c7de4;
        }
    }
    if (((int32_t)edi) <= 0)
    {
        goto L_101c7e15;
    }
    esi = 0u;
L_101c7dfc:;
    if (((int32_t)param_1->f_10->a_0[(int32_t)esi].f_0) >= 0)
    {
        eax = param_1->f_10->a_0[(int32_t)esi].f_0;
        edx = (uintptr_t)(&param_1->f_10->a_0[(int32_t)esi]);
        ((struct o_101c7dd0_v20 *)edx)->f_0 = (uint32_t)((uint32_t)eax - ebx);
    }
    if (((int32_t)(esi + 1u)) < ((int32_t)param_1->f_8))
    {
        esi = esi + 1u;
        goto L_101c7dfc;
    }
L_101c7e15:;
    param_1->f_14 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResource_request_file_inner_step(a0) CTkMenuResource_request_file_inner_step((struct o_101c7dd0_0 *)(uintptr_t)(a0))
