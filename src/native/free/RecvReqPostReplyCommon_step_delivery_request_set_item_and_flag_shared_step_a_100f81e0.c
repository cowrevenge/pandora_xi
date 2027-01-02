/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f81e0 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(struct o_100f81e0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;
    if (param_2 == 1u)
    {
        goto L_100f8210;
    }
    if (param_2 != 2u)
    {
        goto L_100f8235;
    }
    if (param_3 == 0xffffffffu)
    {
        goto L_100f8235;
    }
    param_1->f_2c7d4 = param_3;
    t1 = param_1->f_2c7d0 | 0x10000800u;
    param_1->f_2c7d0 = t1;
    return;
L_100f8210:;
    if (param_3 != 0xffffffffu)
    {
        param_1->f_2ca20 = param_3;
        t2 = (uint32_t)((param_1->f_2c7d0) | (uintptr_t)(&g_10800000));
        param_1->f_2c7d0 = t2;
    }
L_100f8235:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(a0, a1, a2, a3) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a((struct o_100f81e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
