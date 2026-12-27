/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd0e0 */
#define XI_TYPED
#include "XiEvent_XiEvent_flush_pending_frame_100bd0e0.h"
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

void XiEvent_XiEvent_flush_pending_frame(struct o_100bd0e0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ebx = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    uintptr_t puVar2;
    uintptr_t puVar3;
    if (((int8_t)param_1->f_25b) != '\0')
    {
        (XiEvent_XiEvent_reset_frame_stack((struct o_100b38a0_0 *)param_1, out_eax), (uint32_t)(*out_eax));
        if (((int16_t)param_1->f_224) != 0xff)
        {
            param_1->f_258 = (uint16_t)0;
            puVar2 = (uintptr_t)(&param_1->f_224);
            puVar3 = (uintptr_t)(&param_1->p_24);
            for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + (-1))
            {
                *((uint32_t *)puVar3) = *((uint32_t *)puVar2);
                puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
                puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
            }
            param_1->f_224 = (uint16_t)0xff;
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_flush_pending_frame(a0, a1, a2, a3, a4) XiEvent_XiEvent_flush_pending_frame((struct o_100bd0e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
