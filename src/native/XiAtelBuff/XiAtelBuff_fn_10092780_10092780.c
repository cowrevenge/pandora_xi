/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092780 */
#define XI_TYPED
#include "XiAtelBuff_fn_10092780_10092780.h"

uintptr_t XiAtelBuff_fn_10092780(struct o_10092780_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uintptr_t eax;
    struct o_1008e9a0_v1299 *ecx;
    uintptr_t t1;
    if ((((uint8_t)(1u << ((uint32_t)arg1 & 0x1fu))) & ((uint8_t)((uint32_t)self->f_134 >> 9u))) == 0u)
    {
        eax = (uint32_t)self->f_134 >> 9u;
    }
    else
    {
        eax = (uint32_t)self->f_134 >> 9u;
        if (self->a_ac[(int32_t)((uint32_t)arg1)] != 0)
        {
            ecx = self->a_ac[(int32_t)((uint32_t)arg1)];
            XI_CALL_AT(-12, (uintptr_t)ecx->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            self->a_ac[(int32_t)((uint32_t)arg1)] = 0;
        }
        self->f_a0->a_770[(int32_t)((uint32_t)arg1)] = 0;
        self->a_ac[(int32_t)((uint32_t)arg1)] = 0;
        t1 = (uint32_t)self->f_134 & (((~(1u << ((uint32_t)arg1 & 0x1fu))) << 9u) | 0xfffe01ffu);
        self->f_134 = t1;
        eax = t1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_10092780(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelBuff_fn_10092780((struct o_10092780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
