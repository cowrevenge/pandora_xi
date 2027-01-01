/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8660 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a_100f8660.h"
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
uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a(uintptr_t self, uintptr_t arg1, struct o_100f8080_1 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t2;
    struct o_100f8080_v5 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2->f_c != 1u)
    {
        eax = (in_eax & 0xffffff00u) | arg2->f_c;
        loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffffu));
    }
    else
    {
        t1 = (uint32_t)((int8_t)arg2->f_6);
        t2 = (uint32_t)((int8_t)arg2->f_5);
        *out_edx = in_edx;
        t3 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(arg1, t2, t1, out_eax), ((struct o_100f8080_v5 *)(*out_eax)));
        t4 = (uint32_t)(*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffffu));
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
            ebx = t2;
            ebp = t1;
            *out_ecx = (uintptr_t)(&arg2->p_10);
            t5 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b((struct o_100f80f0_0 *)((struct o_100f8080_v5 *)eax), (struct o_100f80f0_1 *)(&arg2->p_10), arg1, ebx, ebp, 0u);
            t6 = (*out_ecx);
            t7 = (uint32_t)((int8_t)arg2->f_d);
            t8 = (uint32_t)((int8_t)arg2->f_5);
            *out_eax = t8;
            t9 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(arg1, t8, t7, out_eax), (uint32_t)(*out_eax));
            eax = t9;
            loc_4 = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffffu) | (((uint8_t)t5) << 0x18u)));
        }
    }
    t10 = (uint32_t)((int8_t)arg2->f_c);
    t11 = arg2->f_4;
    *out_eax = eax;
    t12 = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)arg1, t11, t10, out_eax, out_ecx, out_edx), (*out_eax));
    return ((uint32_t)t12 & 0xffffff00u) | (loc_4 >> 0x18u);
    return (uint32_t)eax;
}

#undef RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a(a0, a1, a2, a3, a4, a5, a6, a7, a8) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100f8080_1 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
