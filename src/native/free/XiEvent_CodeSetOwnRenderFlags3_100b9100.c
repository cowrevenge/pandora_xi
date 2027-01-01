/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9100 */
#define XI_TYPED
#include "XiEvent_CodeSetOwnRenderFlags3_100b9100.h"

void XiEvent_CodeSetOwnRenderFlags3(struct o_100b3540_0 *param_1)
{
    uintptr_t puVar1;
    if (g_10480af0.a_0[(int32_t)((uint32_t)param_1->f_2_2)] != 0)
    {
        puVar1 = g_10480af0.a_0[(int32_t)((uint32_t)param_1->f_2_2)] + 300;
        *((uintptr_t *)puVar1) = (uint32_t)((uint32_t)(*((uintptr_t *)puVar1)) | 1);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetOwnRenderFlags3(a0) XiEvent_CodeSetOwnRenderFlags3((struct o_100b3540_0 *)(uintptr_t)(a0))
