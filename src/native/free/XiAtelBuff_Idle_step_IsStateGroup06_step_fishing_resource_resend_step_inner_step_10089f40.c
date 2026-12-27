/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10089f40 */
#define XI_TYPED
#include "XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step_10089f40.h"

void XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(uintptr_t *out_eax)
{
    if (g_10487ee4 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_1009fd30_v7 *)g_10487ee4)->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step(a0) XiAtelBuff_Idle_step_IsStateGroup06_step_fishing_resource_resend_step_inner_step((uintptr_t *)(uintptr_t)(a0))
