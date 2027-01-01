/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7520 */
#define XI_TYPED
#include "XiEvent_CodeWaitOwnAnimation_100b7520.h"

void XiEvent_CodeWaitOwnAnimation(struct o_100b7520_0 *param_1)
{
    uintptr_t eax;
    uint32_t t1;
    if (g_10480af0.a_0[param_1->f_2_2] == 0)
    {
        goto L_100b7543;
    }
    eax = g_10480af0.a_0[param_1->f_2_2];
    if (((struct o_10077cf0_v12 *)eax)->f_1bc == 0u)
    {
        goto L_100b7543;
    }
    param_1->f_25a = (uint8_t)1u;
    return;
L_100b7543:;
    t1 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t1 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitOwnAnimation(a0) XiEvent_CodeWaitOwnAnimation((struct o_100b7520_0 *)(uintptr_t)(a0))
