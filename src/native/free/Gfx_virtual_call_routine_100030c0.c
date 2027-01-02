/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100030c0 */
#define XI_TYPED
#include "Gfx_virtual_call_routine_100030c0.h"
#include "operator_delete_10311bf0.h"

void Gfx_virtual_call_routine(struct o_100030c0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100030c0_v5 **t1;
    struct o_100030c0_v5 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100030c0_v5 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_1032963c;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        self->f_8 = 0;
        ecx = t3;
        edx = t4;
    }
    if (self->f_4 == 0)
    {
        eax = (uintptr_t)self->f_4;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        *out_eax = (uintptr_t)((struct o_100030c0_v11 *)eax);
        *out_edx = (uintptr_t)((struct o_100030c0_v11 *)eax)->a_0[0].f_0;
        t5 = ((struct o_100030c0_v11 *)eax)->a_0[0].f_0;
        t6 = XI_CALL_AT(-4, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v11 *)eax));
        t7 = (uint32_t)(*out_ecx);
        t8 = (*out_edx);
        self->f_4 = 0;
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    if (self->f_44 != 0)
    {
        esi = self->f_44;
        (XI_AT(-12) operator_delete(esi, &pnx_callee_eax, out_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_virtual_call_routine(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Gfx_virtual_call_routine((struct o_100030c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
