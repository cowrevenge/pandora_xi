/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3690 */
#define XI_TYPED
#include "XiEvent_GetReqLevel_100b3690.h"

uint32_t XiEvent_GetReqLevel(struct o_100b3690_0 *self, uintptr_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    if (((int16_t)self->a_24[self->f_258].f_0) > ((int32_t)arg1))
    {
        goto L_100b36b0;
    }
L_100b36aa:;
    return 0u;
L_100b36b0:;
    eax = 0u;
    ecx = (uintptr_t)(&self->a_24[0]);
L_100b36b5:;
    if (((int16_t)((struct o_100b3690_v1 *)ecx)->f_0) <= ((int32_t)arg1))
    {
        goto L_100b36aa;
    }
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100b3690_v1 *)ecx) + (1)));
        goto L_100b36b5;
    }
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetReqLevel(a0, a1) XiEvent_GetReqLevel((struct o_100b3690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
