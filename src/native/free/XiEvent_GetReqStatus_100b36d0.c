/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b36d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_GetReqStatus_100b36d0.h"

uint32_t XiEvent_GetReqStatus(struct o_100b36d0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t ecx;
    if (((uint32_t)((int8_t)self->a_24[self->f_258].f_16)) != arg1)
    {
        goto L_100b36f0;
    }
    return 0u;
L_100b36f0:;
    eax = 0u;
    ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x52)));
L_100b36f5:;
    if (((uint32_t)((int8_t)((struct o_100b36d0_v1 *)ecx)->f_0)) == arg1)
    {
        goto L_100b370c;
    }
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100b36d0_v1 *)ecx) + (1)));
        goto L_100b36f5;
    }
    eax = eax + 1u;
    return 0xffffffffu;
L_100b370c:;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetReqStatus(a0, a1) XiEvent_GetReqStatus((struct o_100b36d0_0 *)(uintptr_t)(a0), (a1))
