/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100194f0 */
#define XI_TYPED
#include "CXiTimerLow_fn_100194f0_100194f0.h"

void CXiTimerLow_fn_100194f0(struct o_100194f0_0 *self)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t2 = self->f_c;
    t3 = self->f_1c;
    t4 = self->f_14;
    self->f_c = t1;
    t5 = (((uint32_t)t1 + (uint32_t)t4) - (uint32_t)t2) - (uint32_t)t3;
    self->f_14 = t5;
    self->f_18 = 0u;
    self->f_1c = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_fn_100194f0(a0, a1) (XI_SP(a1) CXiTimerLow_fn_100194f0((struct o_100194f0_0 *)(uintptr_t)(a0)))
