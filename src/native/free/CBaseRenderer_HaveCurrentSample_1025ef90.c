/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ef90 */
#define XI_TYPED
#include "CBaseRenderer_HaveCurrentSample_1025ef90.h"

uint32_t CBaseRenderer_HaveCurrentSample(struct o_1025ef90_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&self->p_94));
    t1 = (uint32_t)(*out_edx);
    t2 = self->f_6c != 0;
    *out_edx = t1;
    XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self->f_6c, (uintptr_t)(&self->p_94));
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_HaveCurrentSample(a0, a1, a2, a3) (XI_SP(a2) CBaseRenderer_HaveCurrentSample((struct o_1025ef90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
