/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a_100f8660.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_100f8270.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (12)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (12));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    }
    else
    {
        t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (6));
        t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        t3 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step(arg1, t2, t1, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        if (t3 == 0u)
        {
            eax = t3;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
        }
        else
        {
            eax = t3;
            edx = t4;
            ebx = t2;
            ebp = t1;
            *out_ecx = arg2 + 0x10u;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t5 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(arg1, ebx, ebp, eax, arg2 + 0x10u, 0u);
            t6 = in_ecx;
            t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (13));
            t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
            *out_eax = t8;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
            t9 = (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(XI_CAST(uint32_t *, arg1), t8, t7), 0u);
            eax = t9;
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | (uint8_t)t5 << 0x18u);
        }
    }
    t10 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (12));
    t11 = xi_ld8(XI_PTR(unsigned char *, arg2) + (4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
    t12 = (delivery_request_set_item_and_flag(XI_CAST(uint32_t *, arg1), t11, t10), 0u);
    return (t12 & 0xffffff00u) | loc_4 >> 0x18u;
    return eax;
}
