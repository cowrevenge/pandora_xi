/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f6d0 */
#define XI_TYPED
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_SetRepaintStatus(struct o_1025f6d0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[4].f_14));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    self->f_b0 = arg1;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[4].f_14));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SetRepaintStatus(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
