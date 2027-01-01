/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba8d0 */
#define XI_TYPED
#include "XiEvent_CodeSetOwnRenderFlags3b_100ba8d0.h"

void XiEvent_CodeSetOwnRenderFlags3b(struct o_100b5a40_0 *param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[param_1->f_2_2];
        t1 = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c ^ (((((uint32_t)param_1->f_20->a_1[param_1->f_256]) << 0x1au) ^ (uint32_t)((struct o_10077cf0_v12 *)eax)->f_12c) & 0x4000000u);
        ((struct o_10077cf0_v12 *)eax)->f_12c = t1;
    }
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 2u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetOwnRenderFlags3b(a0) XiEvent_CodeSetOwnRenderFlags3b((struct o_100b5a40_0 *)(uintptr_t)(a0))
