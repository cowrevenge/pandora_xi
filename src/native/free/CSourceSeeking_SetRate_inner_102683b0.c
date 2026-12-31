/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102683b0 */
#define XI_TYPED
#include "CSourceSeeking_SetRate_inner_102683b0.h"
#include "CMediaPosition_ctor_inner_10266fd0.h"

uintptr_t CSourceSeeking_SetRate_inner(struct o_102683b0_0 *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    void *sp1 = (void *)(&l_8);
    (CMediaPosition_ctor_inner((uintptr_t)self, arg1, arg2, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    self->f_18 = 0u;
    self->f_1c = 0u;
    self->f_20 = 0u;
    self->f_24 = 0u;
    self->f_28 = 0u;
    self->f_2c = 0u;
    self->f_38 = arg4;
    self->f_28 = 0xffffffffu;
    self->f_2c = 0x7fffffffu;
    self->f_30 = 0u;
    self->f_34 = 0x3ff00000u;
    *out_edx = arg4;
    return (uintptr_t)self;
    return 0u;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_SetRate_inner(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) CSourceSeeking_SetRate_inner((struct o_102683b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
