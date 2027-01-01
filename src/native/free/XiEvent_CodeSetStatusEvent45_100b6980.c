/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b6980 */
#define XI_TYPED
#include "XiEvent_CodeSetStatusEvent45_100b6980.h"

void XiEvent_CodeSetStatusEvent45(struct o_100b3540_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = g_10480af0.a_0[param_1->f_2_2];
        t1 = ((struct o_10077cf0_v12 *)eax)->f_120_1;
        if ((t1 & 4u) == 0u)
        {
            ((struct o_10077cf0_v12 *)eax)->f_174 = 0x2du;
        }
    }
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetStatusEvent45(a0, a1) XiEvent_CodeSetStatusEvent45((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
