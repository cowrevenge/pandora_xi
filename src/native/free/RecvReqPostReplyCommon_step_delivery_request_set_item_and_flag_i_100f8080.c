/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8080 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i_100f8080.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

/* not converted yet: RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a */
#ifdef XI_JUDGE32
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(a0, a1, a2, a3) (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i(struct o_100f8080_0 *param_1, struct o_100f8080_1 *param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint8_t uVar1;
    struct o_100f8080_v5 *iVar2;
    uVar1 = 0;
    if (((int8_t)param_2->f_c) == '\x01')
    {
        iVar2 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step((uintptr_t)param_1, (int)((int8_t)param_2->f_5), (int)((int8_t)param_2->f_6), out_eax), ((struct o_100f8080_v5 *)(*out_eax)));
        if (iVar2 != 0)
        {
            uVar1 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b((struct o_100f80f0_0 *)iVar2, (struct o_100f80f0_1 *)(&param_2->p_10), (uintptr_t)param_1, (int)((int8_t)param_2->f_5), (int)((int8_t)param_2->f_6), 0u);
            *out_eax = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a((uintptr_t)param_1, (int)((int8_t)param_2->f_5), (int)((int8_t)param_2->f_d), &pnx_callee_eax), 0u);
        }
    }
    *out_eax = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)param_1, (uint32_t)param_2->f_4, (int)((int8_t)param_2->f_c), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)uVar1) & 0xffu));
    return;
}

#undef RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i(a0, a1, a2, a3, a4, a5) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_i((struct o_100f8080_0 *)(uintptr_t)(a0), (struct o_100f8080_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
