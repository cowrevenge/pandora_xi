/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f84f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c_100f84f0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

uint32_t RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_c(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
        if ((uint8_t)eax == 2u)
        {
    ecx = (uint32_t)(uintptr_t)(self);
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            if ((uint8_t)eax != 0xe9u)
            {
    ecx = (uint32_t)(uintptr_t)(self);
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (13));
                t9 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
                *out_ecx = t9;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
                (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(XI_CAST(uint32_t *, arg1), t9, t8), 0u);
                t10 = in_ecx;
                ecx = t10;
                ebx = (in_ebx & 0xffffff00u) | 1u;
            }
        }
    }
    else
    {
        t1 = arg1 + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (6)) * 0x48u + 0x2c7d8u;
        t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (6));
        t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
        *out_eax = t3;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(arg1, t3, t2, t1, arg2 + 0x10u, 0u);
        t5 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (13));
        t6 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (5));
        *out_ecx = t5;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
        (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(XI_CAST(uint32_t *, arg1), t6, t5), 0u);
        t7 = in_ecx;
        ecx = t7;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t4;
    }
    t11 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (12));
    t12 = xi_ld8(XI_PTR(unsigned char *, arg2) + (4));
    *out_eax = t12;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
    t13 = (delivery_request_set_item_and_flag(XI_CAST(uint32_t *, arg1), t12, t11), 0u);
    return (t13 & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
