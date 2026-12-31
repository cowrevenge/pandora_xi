/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100398e0 */
#define XI_TYPED
#include "CYyTexBase_SetName_100398e0.h"

void CYyTexBase_SetName(struct o_100398e0_0 *self, struct o_100398e0_1 *arg1, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->a_0[0].f_c = arg1->f_0;
    t1 = arg1->f_4;
    self->a_0[0].f_10 = t1;
    t2 = arg1->f_8;
    self->a_0[0].f_14 = t2;
    t3 = arg1->f_c;
    self->a_0[0].f_18 = t3;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_SetName(a0, a1, a2) CYyTexBase_SetName((struct o_100398e0_0 *)(uintptr_t)(a0), (struct o_100398e0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
