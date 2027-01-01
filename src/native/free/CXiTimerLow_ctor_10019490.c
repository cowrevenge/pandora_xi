/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019490 */
#define XI_TYPED
#include "CXiTimerLow_ctor_10019490.h"
#include "CXiTimerLow_fn_100194f0_100194f0.h"
#include "CXiTimer_CXiTimer_ctor_10019210.h"

uintptr_t CXiTimerLow_ctor(struct o_10019490_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(CXiTimer_CXiTimer_ctor((struct o_10019210_0 *)self), 0u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    self->f_0 = (uintptr_t)c_1032a118;
    *out_edx = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_edx);
    self->f_c = t4;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    ((XI_AT(-4) CXiTimerLow_fn_100194f0((struct o_100194f0_0 *)self)), 0u);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimerLow_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CXiTimerLow_ctor((struct o_10019490_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
