/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102050c0 */
#define XI_TYPED
#include "XiEvent_do_shared_step_a_wrapper_102050c0.h"
#include "XiEvent_do_shared_step_a_100e99b0.h"
#include "XiEvent_do_shared_step_a_wrapper_inner_step_100e8eb0.h"

uintptr_t XiEvent_do_shared_step_a_wrapper(struct o_1000d400_0 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (g_106643fc == 0)
    {
        eax = g_106643fc;
        edx = in_edx;
    }
    else
    {
        eax = g_106643fc;
        if (arg1->f_4 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = arg1->f_4;
            *out_ecx = ecx;
            *out_edx = in_edx;
            t1 = (XiEvent_do_shared_step_a_wrapper_inner_step(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t2 = (uint32_t)(*out_ecx);
            t3 = (uint32_t)(*out_edx);
            t4 = arg1->f_4;
            *out_ecx = t2;
            *out_edx = t3;
            t5 = (XiEvent_do_shared_step_a_wrapper_inner_step(t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t6 = (uint32_t)(*out_ecx);
            t7 = (uint32_t)(*out_edx);
            *out_edx = t7;
            t8 = XiEvent_do_shared_step_a(t1, t5, 0u, &pnx_callee_eax);
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_do_shared_step_a_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiEvent_do_shared_step_a_wrapper((struct o_1000d400_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
