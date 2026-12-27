/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267d90 */
#define XI_TYPED
#include "CRendererPosPassThru_ResetMediaTime_10267d90.h"

uint32_t CRendererPosPassThru_ResetMediaTime(struct o_10267c90_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_1c));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    self->f_38 = 0u;
    self->f_3c = 0u;
    self->f_40 = 0u;
    self->f_44 = 0u;
    self->f_48 = 1u;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&self->p_1c));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererPosPassThru_ResetMediaTime(a0, a1, a2, a3, a4) (XI_SP(a2) CRendererPosPassThru_ResetMediaTime((struct o_10267c90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
