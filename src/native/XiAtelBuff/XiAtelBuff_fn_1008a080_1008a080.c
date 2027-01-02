/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a080 */
#define XI_TYPED
#include "XiAtelBuff_fn_1008a080_1008a080.h"

void XiAtelBuff_fn_1008a080(struct o_1008a080_0 *self, uint32_t arg1)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = ((struct o_1035b58c *)&g_1035b588.a_0[0].p_4)->a_0[(int32_t)((-(arg1 < 0xcu)) & arg1)].f_0;
    t2 = (uintptr_t)self->f_a0;
    t3 = g_1035b588.a_0[(int32_t)((-(arg1 < 0xcu)) & arg1)].f_0;
    XI_CALL_AT(-8, (uintptr_t)self->f_a0->f_0->f_2c4, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t4 = ((uint32_t)self->f_13c & 0xfffc00ffu) | (((uint8_t)((((uint32_t)self->f_13c & 0xfffc1fffu) >> 8u) | 0x10u)) << 8u);
    self->f_13c = t4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_1008a080(a0, a1, a2) (XI_SP(a2) XiAtelBuff_fn_1008a080((struct o_1008a080_0 *)(uintptr_t)(a0), (a1)))
