/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084ba0 */
#define XI_TYPED
#include "XiActor_XiActor_GetRenderFlags3_Bit17_10084ba0.h"

uint32_t XiActor_XiActor_GetRenderFlags3_Bit17(struct o_1001b1f0_1 *self)
{
    struct o_10020ba0_v267 *eax;
    if (self->f_70 == 0)
    {
        goto L_10084bb4;
    }
    eax = self->f_70;
    return ((uint32_t)eax->f_12c >> 0x11u) & 1u;
L_10084bb4:;
    return (uint32_t)((int8_t)(*((uint8_t *)((unsigned char *)&g_1047d600.a_18[6] + 1))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetRenderFlags3_Bit17(a0) XiActor_XiActor_GetRenderFlags3_Bit17((struct o_1001b1f0_1 *)(uintptr_t)(a0))
