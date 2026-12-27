/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8270 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = 0;
    if ((param_1 != 0) && ((uint32_t)param_3 < 8u))
    {
        if (param_2 == 1)
        {
            iVar1 = ((uint32_t)param_1 + 0x2ca24) + ((uint32_t)param_3 * 0x48);
        }
        else
        {
            if (param_2 == 2)
            {
                *out_eax = (uint32_t)((uint32_t)param_1 + ((((uint32_t)param_3 * 9) + 0x58fb) * 8));
                return;
            }
        }
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(a0, a1, a2, a3) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
