/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b38a0 */
#define XI_TYPED
#include "XiEvent_XiEvent_reset_frame_stack_100b38a0.h"

void XiEvent_XiEvent_reset_frame_stack(struct o_100b38a0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_256 = (uint16_t)0;
    param_1->f_258 = (uint16_t)0;
    param_1->f_244 = (uint16_t)0;
    param_1->f_246 = 0;
    param_1->f_24a = 0;
    param_1->f_24e = 0;
    param_1->f_252 = 0;
    puVar1 = (uintptr_t)(&param_1->p_24);
    iVar2 = 0x10;
    do
    {
        ((struct o_100b38a0_v9 *)puVar1)->f_2 = (uint16_t)0;
        ((struct o_100b38a0_v9 *)puVar1)->f_0 = (uint16_t)0xff;
        ((struct o_100b38a0_v9 *)puVar1)->f_18 = 0xbf800000;
        ((struct o_100b38a0_v9 *)puVar1)->f_1c = 0;
        ((struct o_100b38a0_v9 *)puVar1)->f_16 = (uint8_t)0;
        ((struct o_100b38a0_v9 *)puVar1)->f_17 = (uint8_t)0;
        ((struct o_100b38a0_v9 *)puVar1)->f_4 = g_1035cfe0;
        ((struct o_100b38a0_v9 *)puVar1)->f_8 = g_1035cfe4;
        ((struct o_100b38a0_v9 *)puVar1)->f_c = g_1035cfe8;
        ((struct o_100b38a0_v9 *)puVar1)->f_10 = g_1035cfec;
        puVar1 = (uintptr_t)((((struct o_100b38a0_v9 *)puVar1) + (1)));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_reset_frame_stack(a0, a1) XiEvent_XiEvent_reset_frame_stack((struct o_100b38a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
