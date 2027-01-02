/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084400 */
#define XI_TYPED
#include "CXiActor_GetModelByteEE_10084400.h"

uintptr_t CXiActor_GetModelByteEE(struct o_10084400_0 *self)
{
    struct o_10084400_v0 *eax;
    if (self->f_70 == 0)
    {
        goto L_1008440f;
    }
    eax = self->f_70;
    return (uint32_t)((int8_t)eax->f_ee);
L_1008440f:;
    return *(&g_1047d600.a_4[3]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_GetModelByteEE(a0) ((uint32_t)(uintptr_t)CXiActor_GetModelByteEE((struct o_10084400_0 *)(uintptr_t)(a0)))
