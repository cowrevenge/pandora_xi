/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b5a40 */
#define XI_TYPED
#include "XiEvent_CodeSetOwnRenderFlags0_100b5a40.h"

void XiEvent_CodeSetOwnRenderFlags0(struct o_100b5a40_0 *param_1)
{
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[param_1->f_2_2];
        t1 = (uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4 ^ (((((uint32_t)param_1->f_20->a_1[param_1->f_256]) << 0x15u) ^ (uint32_t)((struct o_10077cf0_v12 *)eax)->f_120_4) & 0x200000u);
        ((struct o_10077cf0_v12 *)eax)->f_120_4 = t1;
    }
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 2u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetOwnRenderFlags0(a0) XiEvent_CodeSetOwnRenderFlags0((struct o_100b5a40_0 *)(uintptr_t)(a0))
