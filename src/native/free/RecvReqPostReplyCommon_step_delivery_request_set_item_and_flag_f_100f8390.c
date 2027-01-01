/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8390 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f_100f8390.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

/* not converted yet: RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a */
#ifdef XI_JUDGE32
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(a0, a1, a2, a3) (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f(uintptr_t param_1, struct o_100f8080_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_2->f_c == 1u)
    {
        goto L_100f83a8;
    }
    eax = (in_eax & 0xffffff00u) | param_2->f_c;
    if (((uint8_t)((uint32_t)eax)) != 2u)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        goto L_100f83dc;
    }
L_100f83a8:;
    t1 = (uintptr_t)(&((struct o_100f8080_0 *)param_1)->a_2c7d8[(int32_t)((uint32_t)((int8_t)param_2->f_6))]);
    t2 = (uint32_t)((int8_t)param_2->f_6);
    t3 = (uint32_t)((int8_t)param_2->f_5);
    *out_eax = t3;
    t4 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b((struct o_100f80f0_0 *)t1, (struct o_100f80f0_1 *)(&param_2->p_10), param_1, t3, t2, 0u);
    eax = t4;
    t5 = (uint32_t)((int8_t)param_2->f_d);
    t6 = (uint32_t)((int8_t)param_2->f_5);
    *out_edx = t6;
    (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(param_1, t6, t5, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)eax));
L_100f83dc:;
    t8 = (uint32_t)((int8_t)param_2->f_c);
    t9 = param_2->f_4;
    *out_eax = t8;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)param_1, t9, t8, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t10;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
        return;
    }
}

#undef RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f(a0, a1, a2, a3, a4, a5) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_f((uintptr_t)(uintptr_t)(a0), (struct o_100f8080_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5))
