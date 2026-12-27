/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ef40 */
#define XI_TYPED
#include "CBaseRenderer_Render_1025ef40.h"

uint32_t CBaseRenderer_Render(struct o_1025ef40_0 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1025ef40_t3 *t1;
    uintptr_t t2;
    struct o_1025ef40_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    if (arg1 != 0u)
    {
        goto L_1025ef56;
    }
    return 1u;
L_1025ef56:;
    if (self->f_64 != 0)
    {
        goto L_1025ef67;
    }
    return 1u;
L_1025ef67:;
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(0, (uintptr_t)t3->f_ac, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t4 = (*out_edx);
    *out_edx = t4;
    XI_CALL_AT(0, (uintptr_t)self->f_0->f_3c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_Render(a0, a1, a2, a3, a4) (XI_SP(a2) CBaseRenderer_Render((struct o_1025ef40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
