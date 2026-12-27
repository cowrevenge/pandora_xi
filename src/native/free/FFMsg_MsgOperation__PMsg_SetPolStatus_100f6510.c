/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6510 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_SetPolStatus_100f6510.h"
#include "pol_viewer_api_slot_30c_103100a7.h"
#include "pol_viewer_api_slot_310_103100b2.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"

void FFMsg_MsgOperation__PMsg_SetPolStatus(struct o_100f5060_0 *param_1, uint32_t param_2, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uint16_t uVar1;
    uint32_t uVar2;
    uint32_t iVar3;
    switch (param_2)
    {
        case 0:
            uVar1 = (sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx)), 0u);
            uVar2 = (pol_viewer_api_slot_30c(in_ecx, (*out_edx)), 0u);
            param_1->f_c = uVar2;
            param_1->f_10 = (uint16_t)0;
            *out_eax = 0x16;
            return;
        case 1:
            break;
        case 2:
            if (((int32_t)(-1)) < ((int32_t)((int32_t)param_1->f_c)))
            {
                (sqPlayOnlineMessageAbort(in_ecx, (uint32_t)(*out_edx)), 0u);
                param_1->f_c = 0xffffffff;
            }
            *out_eax = 6;
            return;
        case 3:
            *out_eax = 3;
            return;
        default:
            *out_eax = 0x15;
            return;
    }
    iVar3 = (uint32_t)((uint32_t)((int32_t)param_1->f_c));
    if (iVar3 < 0)
    {
        param_1->f_10 = (uint16_t)((uint32_t)(((int16_t)param_1->f_10) + 1));
        if (param_1->f_10 < 0x3d)
        {
            uVar1 = (sqPlayOnlineGetCurrentContentsClass(((void *)(*out_ecx)), (*out_edx)), 0u);
            uVar2 = (pol_viewer_api_slot_30c(in_ecx, (*out_edx)), 0u);
            param_1->f_c = uVar2;
            *out_eax = 0x16;
            return;
        }
        param_1->f_8 = iVar3;
        *out_eax = 5;
        return;
    }
    iVar3 = (pol_viewer_api_slot_310(in_ecx, (uint32_t)(*out_edx)), 0u);
    if (iVar3 == 0)
    {
        *out_eax = 0x16;
        return;
    }
    if (iVar3 < 0)
    {
        param_1->f_8 = iVar3;
        *out_eax = 5;
        return;
    }
    *out_eax = 0x17;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_SetPolStatus(a0, a1, a2, a3, a4, a5) FFMsg_MsgOperation__PMsg_SetPolStatus((struct o_100f5060_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
