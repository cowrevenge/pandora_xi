/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_ReqSet_100b3720.h"

uint32_t XiEvent_ReqSet(struct o_100b3720_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    eax = 0u;
    edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x3a, 0x52)));
    esi = 0xffffffffu;
L_100b3731:;
    if (((struct o_100b3720_v0 *)edx)[-11].f_0_2 != 0xffu)
    {
        goto L_100b373d;
    }
    esi = eax;
L_100b3744:;
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_100b3720_v0 *)edx) + (16)));
        goto L_100b3731;
    }
    edx = (uintptr_t)((((struct o_100b3720_v0 *)edx) + (16)));
    if (esi == 0xffffffffu)
    {
        goto L_100b3790;
    }
    self->a_24[(int32_t)esi].f_0 = (uint16_t)((uint16_t)arg3);
    t1 = (uintptr_t)self->f_10;
    t2 = self->f_10[(int32_t)((uint32_t)arg2)];
    self->a_24[(int32_t)esi].f_16 = (uint8_t)((uint8_t)arg2);
    self->a_24[(int32_t)esi].f_2 = (uint16_t)((uint16_t)t2);
    self->a_24[(int32_t)esi].f_1c = arg1;
    return 1u;
L_100b373d:;
    if ((uint32_t)((int8_t)((struct o_100b3720_v0 *)edx)->f_0_1) == arg2)
    {
        goto L_100b3788;
    }
    goto L_100b3744;
L_100b3788:;
    return 0u;
L_100b3790:;
    return 2u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_ReqSet(a0, a1, a2, a3) XiEvent_ReqSet((struct o_100b3720_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
