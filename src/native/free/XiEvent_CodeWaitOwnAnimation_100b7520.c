/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7520 */
#define XI_TYPED
#include "XiEvent_CodeWaitOwnAnimation_100b7520.h"

void XiEvent_CodeWaitOwnAnimation(struct o_100b7520_0 *param_1)
{
    if ((g_10480af0[(int32_t)((uint32_t)param_1->f_2)] == 0) || (((int8_t)((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)param_1->f_2)])->f_1bc) == '\0'))
    {
        param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
        return;
    }
    param_1->f_25a = (uint8_t)1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitOwnAnimation(a0) XiEvent_CodeWaitOwnAnimation((struct o_100b7520_0 *)(uintptr_t)(a0))
