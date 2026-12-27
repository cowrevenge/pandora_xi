/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f8400 */
#define XI_TYPED
#include "RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e_100f8400.h"
#include "delivery_request_set_item_and_flag_100f8240.h"

void RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e(uintptr_t param_1, struct o_100f8400_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = (uintptr_t)param_2;
    uint32_t iVar1;
    uint32_t uVar2;
    uint8_t uVar3;
    uVar3 = 0;
    if (((int8_t)param_2->f_c) == '\x01')
    {
        iVar1 = (int)((int8_t)param_2->f_f);
        if (((int8_t)param_2->f_e) == (-1))
        {
            if (iVar1 == (-1))
            {
                goto L_100f8458;
            }
            ((struct o_100f8400_0 *)param_1)->f_2ca18 = iVar1;
            uVar2 = ((struct o_100f8400_0 *)param_1)->f_2c7d0 | 0x1000000;
        }
        else
        {
            if (iVar1 != (-1))
            {
                goto L_100f8458;
            }
            ((struct o_100f8400_0 *)param_1)->f_2ca1c = (uint32_t)((int)((int8_t)param_2->f_e));
            uVar2 = ((struct o_100f8400_0 *)param_1)->f_2c7d0 | 0x2000000;
        }
        ((struct o_100f8400_0 *)param_1)->f_2c7d0 = uVar2;
        uVar3 = 1;
    }
L_100f8458:;
    *out_eax = (delivery_request_set_item_and_flag((struct o_100f8240_0 *)param_1, param_2->f_4, (int)((int8_t)param_2->f_c), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)uVar3) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e(a0, a1, a2, a3, a4) RecvReqPostReplyCommon_step_delivery_request_set_item_and_flag_e((uintptr_t)(uintptr_t)(a0), (struct o_100f8400_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
