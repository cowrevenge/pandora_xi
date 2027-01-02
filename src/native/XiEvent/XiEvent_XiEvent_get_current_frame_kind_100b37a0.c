/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b37a0 */
#define XI_TYPED
#include "XiEvent_XiEvent_get_current_frame_kind_100b37a0.h"

void XiEvent_XiEvent_get_current_frame_kind(struct o_100b37a0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    t1 = param_1->a_24[param_1->f_258].f_0;
    if (((uint16_t)t1) != 0xffu)
    {
        eax = (uintptr_t)(((unsigned char *)param_1 + (param_1->f_258) * 32));
        goto L_100b37ba;
    }
    eax = (uintptr_t)(((unsigned char *)param_1 + (param_1->f_258) * 32));
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100b37ba:;
    {
        *out_eax = -(((uint8_t)(((struct o_100b37a0_v7 *)eax)->f_3a - param_1->a_24[16].f_16)) != 0u);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_get_current_frame_kind(a0, a1) XiEvent_XiEvent_get_current_frame_kind((struct o_100b37a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
