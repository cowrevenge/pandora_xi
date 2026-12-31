/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b37d0 */
#define XI_TYPED
#include "XiEvent_XiEvent_begin_frame_stack_100b37d0.h"

void XiEvent_XiEvent_begin_frame_stack(struct o_100b37d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax)
{
    uint16_t uVar1;
    if (((int16_t)param_1->a_24[16].f_0) == 0xff)
    {
        param_1->a_24[16].f_0 = (uint16_t)param_4;
        uVar1 = param_1->f_10[(int32_t)((uint32_t)param_3)];
        param_1->a_24[16].f_16 = (uint8_t)((char)param_3);
        param_1->a_24[16].f_2 = (uint16_t)uVar1;
        param_1->a_24[16].f_1c = param_2;
        *out_eax = 1;
        return;
    }
    *out_eax = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_begin_frame_stack(a0, a1, a2, a3, a4) XiEvent_XiEvent_begin_frame_stack((struct o_100b37d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
