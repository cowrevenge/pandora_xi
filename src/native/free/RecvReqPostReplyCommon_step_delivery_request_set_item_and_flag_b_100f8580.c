/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f8580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_b_100f8580.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b_100f80f0.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t in_ebx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, param_2 + 0xcu)) == 1u) goto L_100f8598;
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_2 + 0xcu));
    if ((uint8_t)eax != 2u)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
        goto L_100f85cc;
    }
L_100f8598: ;
    t1 = param_1 + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 6u)) * 0x48u + 0x2ca24u;
    t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 6u));
    t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 5u));
    *out_eax = t3;
    t4 = RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_b(t1, param_2 + 0x10u, param_1, t3, t2, 0u);
    eax = t4;
    t5 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 0xdu));
    t6 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 5u));
    *out_edx = t6;
    (RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(XI_CAST(uint32_t *, param_1), t6, t5, &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_edx);
    edx = t7;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
L_100f85cc: ;
    t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, param_2 + 0xcu));
    t9 = xi_ld8(XI_PTR(unsigned char *, param_2 + 4u));
    *out_eax = t8;
    { pnx_callee_eax = (*out_eax); t10 = (delivery_request_set_item_and_flag(param_1, t9, t8, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t10;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = (eax & 0xffffff00u) | (uint8_t)ebx; return; }
}
