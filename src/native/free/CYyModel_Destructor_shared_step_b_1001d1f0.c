/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d1f0 */
#define XI_TYPED
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

void CYyModel_Destructor_shared_step_b(struct o_1001d1f0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v14 **t1;
    struct o_100030c0_v14 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100030c0_v14 *t8;
    uintptr_t t9;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_1032a340;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(0, (uintptr_t)t2->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        self->f_8 = 0;
        ecx = t3;
        edx = t4;
    }
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        *out_edx = *((uintptr_t *)eax);
        t5 = *((uintptr_t *)eax);
        XI_CALL_AT(-8, (uintptr_t)((struct o_100030c0_v14 *)t5)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((uintptr_t *)eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        self->f_c = 0;
        ecx = t6;
        edx = t7;
    }
    if (self->f_10 != 0)
    {
        eax = (uintptr_t)self->f_10;
        t8 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t9 = (*out_ecx);
        self->f_10 = 0;
        ecx = t9;
    }
    if (self->f_14 != 0)
    {
        eax = (uintptr_t)self->f_14;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        self->f_14 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Destructor_shared_step_b(a0, a1, a2, a3, a4) (XI_SP(a2) CYyModel_Destructor_shared_step_b((struct o_1001d1f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
