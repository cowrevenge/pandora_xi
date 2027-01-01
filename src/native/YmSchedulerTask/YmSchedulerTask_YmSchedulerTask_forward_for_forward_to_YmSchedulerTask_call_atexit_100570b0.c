/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100570b0 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_100570b0.h"
#include "YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step_10069b60.h"

uintptr_t YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        return (YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step((struct o_10069b60_0 *)(&g_1047bcf8), (uintptr_t)(&g_1047bcf8), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit(a0, a1) ((uint32_t)(uintptr_t)YmSchedulerTask_YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit((a0), (uintptr_t *)(uintptr_t)(a1)))
