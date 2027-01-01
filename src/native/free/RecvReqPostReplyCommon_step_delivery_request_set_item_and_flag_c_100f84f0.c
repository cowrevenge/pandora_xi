/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f84f0 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c_100f84f0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

/* not converted yet: RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a */
#ifdef XI_JUDGE32
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(a0, a1, a2, a3) (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c(void *self, struct o_100f8080_0 *arg1, struct o_100f8080_1 *arg2, uint32_t in_eax, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    struct o_100f84f0_v21 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2->f_c != 1u)
    {
        eax = (in_eax & 0xffffff00u) | arg2->f_c;
        if (((uint8_t)eax) == 2u)
        {
            ecx = (uintptr_t)self;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            if (((uint8_t)eax) != 0xe9u)
            {
                ecx = (uintptr_t)self;
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                t8 = (uint32_t)((int8_t)arg2->f_d);
                t9 = (uint32_t)((int8_t)arg2->f_5);
                *out_ecx = t9;
                (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a((uintptr_t)arg1, t9, t8, &pnx_callee_eax), 0u);
                t10 = (uint32_t)(*out_ecx);
                ecx = t10;
                ebx = (in_ebx & 0xffffff00u) | 1u;
            }
        }
    }
    else
    {
        t1 = &arg1->a_2c7d8[(int32_t)((uint32_t)((int8_t)arg2->f_6))];
        t2 = (uint32_t)((int8_t)arg2->f_6);
        t3 = (uint32_t)((int8_t)arg2->f_5);
        *out_eax = t3;
        t4 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b((struct o_100f80f0_0 *)t1, (struct o_100f80f0_1 *)(&arg2->p_10), (uintptr_t)arg1, t3, t2, 0u);
        t5 = (uint32_t)((int8_t)arg2->f_d);
        t6 = (uint32_t)((int8_t)arg2->f_5);
        *out_ecx = t5;
        (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a((uintptr_t)arg1, t6, t5, &pnx_callee_eax), 0u);
        t7 = (uint32_t)(*out_ecx);
        ecx = t7;
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t4);
    }
    t11 = (uint32_t)((int8_t)arg2->f_c);
    t12 = arg2->f_4;
    *out_eax = t12;
    t13 = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)arg1, t12, t11, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return (t13 & 0xffffff00u) | ((uint8_t)ebx);
    return eax;
}

#undef RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c(a0, a1, a2, a3, a4, a5, a6, a7) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c((void *)(uintptr_t)(a0), (struct o_100f8080_0 *)(uintptr_t)(a1), (struct o_100f8080_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
