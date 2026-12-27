/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f5500 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_DeleteMessage_100f5500.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageDeleteCheck_10310401.h"
#include "sqPlayOnlineMessageDelete_103103f6.h"

void FFMsg_MsgOperation__PMsg_DeleteMessage(struct o_100f5500_0 *param_1, uint32_t param_2, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    uint32_t uVar1;
    uint32_t iVar2;
    switch (param_2)
    {
        case 0:
            uVar1 = param_1->f_a0;
            param_1->f_c = 0xffffffff;
            break;
        case 1:
            iVar2 = (uint32_t)((uint32_t)((int32_t)param_1->f_c));
            if ((-1) < iVar2)
            {
                iVar2 = (sqPlayOnlineMessageDeleteCheck(in_ecx, (uint32_t)(*out_edx)), 0u);
                if (iVar2 == 0)
                {
                    *out_eax = 0x16;
                    return;
                }
                if (iVar2 < 0)
                {
                    param_1->f_8 = iVar2;
                    *out_eax = 5;
                    return;
                }
                *out_eax = 0x17;
                return;
            }
            param_1->f_10 = (uint16_t)((uint32_t)(((int16_t)param_1->f_10) + 1));
            if (0x3c < param_1->f_10)
            {
                param_1->f_8 = iVar2;
                *out_eax = 5;
                return;
            }
            uVar1 = param_1->f_a0;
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
    uVar1 = (sqPlayOnlineMessageDelete(in_ecx, (uint32_t)(*out_edx)), 0u);
    param_1->f_c = uVar1;
    *out_eax = 0x16;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_DeleteMessage(a0, a1, a2, a3, a4, a5) FFMsg_MsgOperation__PMsg_DeleteMessage((struct o_100f5500_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
