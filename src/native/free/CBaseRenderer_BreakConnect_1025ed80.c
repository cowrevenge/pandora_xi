/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025ed80 */
#define XI_TYPED
#include "CBaseRenderer_BreakConnect_1025ed80.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uint32_t CBaseRenderer_BreakConnect(struct o_1025ed80_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_1025ed80_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1025ed80_t3 *t7;
    uintptr_t t8;
    if (self->f_ac == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_ac;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        t1 = (uint32_t)(*out_edx);
        self->f_ac = 0;
        edx = t1;
    }
    if (self->f_78->f_18 != 0u)
    {
        eax = (uintptr_t)self->f_78;
        goto L_1025edae;
    }
    *out_edx = edx;
    return 1u;
L_1025edae:;
    if (self->f_14 == 0)
    {
        goto L_1025edc3;
    }
    ecx = self->f_14;
    if (((struct o_1025ed80_v8 *)eax)->f_25 != 0u)
    {
        goto L_1025edc3;
    }
    *out_edx = edx;
    return 0x80040224u;
L_1025edc3:;
    *out_eax = (uintptr_t)((struct o_1025ed80_v8 *)eax);
    t2 = (uint32_t)((uint32_t)((XI_AT(-12) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)self, 0u, edx, &pnx_callee_ecx, out_edx)), 0u));
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t3->f_64, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t4 = (*out_edx);
    *out_edx = t4;
    XI_CALL_AT(-4, (uintptr_t)self->f_0->f_70, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t5 = (*out_edx);
    t6 = self->f_14;
    self->f_60 = 0u;
    if (t6 != 2u)
    {
        edx = t5;
    }
    else
    {
        eax = t6;
        *out_edx = (uintptr_t)self->f_0;
        t7 = self->f_0;
        XI_CALL_AT(-4, (uintptr_t)t7->f_80, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_BreakConnect(a0, a1, a2, a3, a4) (XI_SP(a2) CBaseRenderer_BreakConnect((struct o_1025ed80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
