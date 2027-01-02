/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092800 */
#define XI_TYPED
#include "XiAtelBuff_fn_10092800_10092800.h"

uintptr_t XiAtelBuff_fn_10092800(struct o_10092800_0 *self, uintptr_t in_eax)
{
    XI_ENTER
    struct o_100013c0_v172 **ecx;
    uintptr_t t1;
    if (((uint32_t)self->f_134 & 0x20000u) == 0u)
    {
        goto L_10092856;
    }
    if (self->f_a8 != 0)
    {
        ecx = self->f_a8;
        XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(*ecx) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        self->f_a8 = 0;
    }
    self->f_a0->f_76c = 0u;
    self->f_a8 = 0;
    t1 = self->f_134;
    self->f_202_2 = (uint16_t)0u;
    self->f_134 = (uint32_t)((uint32_t)t1 & 0xfffdffffu);
    return (uint32_t)t1 & 0xfffdffffu;
L_10092856:;
    self->f_202_2 = (uint16_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10092800(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_fn_10092800((struct o_10092800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
