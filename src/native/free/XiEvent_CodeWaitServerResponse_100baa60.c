/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100baa60 */
#define XI_TYPED
#include "XiEvent_CodeWaitServerResponse_100baa60.h"
#include "SendPendingTag_100a0510.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeWaitServerResponse(struct o_100baa60_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = 0u;
    *out_edx = 0u;
    *out_eax = (*out_edx);
    uint32_t uVar1;
    char cVar2;
    cVar2 = (int8_t)param_1->f_20->a_1[(int32_t)((uint32_t)param_1->f_256)];
    if (cVar2 == '\0')
    {
        uVar1 = param_1->f_260->f_180;
        if ((uVar1 & 1) == 0)
        {
            param_1->f_260->f_180 = (uint32_t)((uVar1 & 0xfffffffe) ^ 1);
            param_1->f_25a = (uint8_t)1;
            return;
        }
        cVar2 = SendPendingTag((uint32_t)(*out_edx), &pnx_callee_ecx, out_edx);
        if (cVar2 != '\0')
        {
            param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 2);
            param_1->f_260->f_184 = 0;
            param_1->f_25a = (uint8_t)1;
            return;
        }
    }
    else
    {
        if (cVar2 != '\x01')
        {
            param_1->f_25a = (uint8_t)1;
            return;
        }
        if ((param_1->f_260->f_180 & 1) == 0)
        {
            ((XI_AT(-20) XiEvent_setwork(2, param_1->f_260->f_184, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
            param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 4);
        }
    }
    param_1->f_25a = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitServerResponse(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeWaitServerResponse((struct o_100baa60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
