/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260d80 */
#define XI_TYPED
#include "CBaseMediaFilter_ctor_10260d80.h"
#include "CUnknown_ctor_102659d0.h"

uintptr_t CBaseMediaFilter_ctor(struct o_10260d80_0 *self, struct o_1000f790_1 *arg4, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    (CUnknown_ctor((struct o_1001abf0_0 *)self, arg2, arg1, 0u, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);
    self->f_10 = 0u;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    self->f_20 = arg4->f_0;
    t1 = arg4->f_4;
    self->f_24 = t1;
    t2 = arg4->f_8;
    self->f_28 = t2;
    t3 = arg4->f_c;
    self->f_30 = arg3;
    self->f_2c = t3;
    *out_edx = (uintptr_t)(&self->f_20);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CBaseMediaFilter_ctor((struct o_10260d80_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
