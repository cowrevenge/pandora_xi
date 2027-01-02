/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267e20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CSourceSeeking_ctor_10267e20.h"
#include "CUnknown_ctor_102659d0.h"

uintptr_t CSourceSeeking_ctor(struct o_10267e20_0 *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    (CUnknown_ctor((struct o_102659d0_0 *)(&self->a_4[0]), arg1, arg2, 0u, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);
    self->a_4[0].f_c = 0u;
    self->a_4[0].f_10 = 0u;
    self->a_4[0].f_14 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x1c, 0x34)) = 0u;
    self->a_4[0].f_1c = 0u;
    self->f_24 = 0u;
    self->f_34 = arg4;
    self->a_4[0].f_1c = 0xffffffffu;
    self->f_24 = 0x3fffffffu;
    t1 = self->a_4[0].f_1c;
    self->a_4[0].f_c = t1;
    t2 = self->f_24;
    self->a_4[0].f_10 = t2;
    self->f_28 = 0u;
    self->f_2c = 0x3ff00000u;
    self->f_30 = 0x37u;
    *out_edx = t2;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_ctor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CSourceSeeking_ctor((struct o_10267e20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
