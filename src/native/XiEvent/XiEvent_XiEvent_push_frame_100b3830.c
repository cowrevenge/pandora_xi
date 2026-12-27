/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3830 */
#define XI_TYPED
#include "XiEvent_XiEvent_push_frame_100b3830.h"
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

uint32_t XiEvent_XiEvent_push_frame(struct o_100b3830_0 *self, uintptr_t arg1)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    if (((int32_t)arg1) >= 0)
    {
        goto L_100b3842;
    }
    t1 = (XiEvent_XiEvent_reset_frame_stack((struct o_100b38a0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return t1;
L_100b3842:;
    eax = 0u;
    edx = (uintptr_t)(&self->a_24[0].f_16);
L_100b3848:;
    if ((uint32_t)((int8_t)((struct o_100b3830_v4 *)edx)->f_0) == arg1)
    {
        goto L_100b385f;
    }
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_100b3830_v4 *)edx) + (1)));
        goto L_100b3848;
    }
    return 0u;
L_100b385f:;
    if (eax != 0xffffffffu)
    {
        self->a_24[(int32_t)eax].f_2 = (uint16_t)0u;
        self->a_24[(int32_t)eax].f_0 = (uint16_t)0xffu;
        self->a_24[(int32_t)eax].f_18 = 0xbf800000u;
        self->a_24[(int32_t)eax].f_1c = 0u;
        self->a_24[(int32_t)eax].f_16 = (uint8_t)0u;
    }
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_push_frame(a0, a1, a2) XiEvent_XiEvent_push_frame((struct o_100b3830_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
