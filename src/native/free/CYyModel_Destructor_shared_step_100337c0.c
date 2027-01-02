/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100337c0 */
#define XI_TYPED
#include "CYyModel_Destructor_shared_step_100337c0.h"

void CYyModel_Destructor_shared_step(struct o_100337c0_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10033710_v32 **t1;
    struct o_10033710_v32 *t2;
    uint32_t t3;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_1032a844;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
    }
    else
    {
        eax = (uintptr_t)t1;
        t2 = *((struct o_10033710_v32 **)eax);
        XI_CALL_AT(0, (uintptr_t)t2->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)((struct o_10033710_v32 **)eax));
        t3 = (uint32_t)(*out_ecx);
        self->f_8 = 0;
        ecx = t3;
    }
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10025260_v42 *)(*((uintptr_t *)eax)))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((uintptr_t *)eax));
        self->f_c = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModel_Destructor_shared_step(a0, a1, a2) (XI_SP(a1) CYyModel_Destructor_shared_step((struct o_100337c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
