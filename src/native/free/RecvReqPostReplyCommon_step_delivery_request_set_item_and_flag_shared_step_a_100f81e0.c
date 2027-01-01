/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f81e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a_100f81e0.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_shared_step_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    uint32_t t1;
    uint32_t t2;

    if (param_2 == 1u) goto L_100f8210;
    if (param_2 != 2u) goto L_100f8235;
    if (param_3 == 0xffffffffu) goto L_100f8235;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2c7d4u), (uint32_t)(param_3));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2c7d0u)) | 0x10000800u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2c7d0u), (uint32_t)(t1));
    return;
L_100f8210: ;
    if (param_3 != 0xffffffffu)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2ca20u), (uint32_t)(param_3));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2c7d0u)) | 0x10800000u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x2c7d0u), (uint32_t)(t2));
    }
L_100f8235: ;
    return;
}
