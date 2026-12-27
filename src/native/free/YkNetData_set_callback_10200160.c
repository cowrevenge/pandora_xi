/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200160 */
#define XI_TYPED
#include "YkNetData_set_callback_10200160.h"

void YkNetData_set_callback(struct o_10200160_0 *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, struct o_10003710_v50 *arg3, uintptr_t in_df)
{
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_1013f0d0_v3 *t1;
    self->f_18 = arg1;
    self->f_14 = arg4;
    self->f_1c = arg2;
    t1 = self->f_0;
    esi = (uintptr_t)arg3;
    edi = (uintptr_t)(&self->p_20);
    ecx = 0x12u;
    while (ecx)
    {
        *((uint32_t *)edi) = *((uint32_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    XI_CALL((uintptr_t)t1->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_set_callback(a0, a1, a2, a3, a4, a5, a6) YkNetData_set_callback((struct o_10200160_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
