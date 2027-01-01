/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100398e0 */
#define XI_TYPED
#include "CYyTexBase_SetName_100398e0.h"

uintptr_t CYyTexBase_SetName(struct o_100398e0_0 *self, struct o_100398e0_1 *arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    self->f_c = arg1->f_0;
    t1 = arg1->f_4;
    self->f_10 = t1;
    t2 = arg1->f_8;
    self->f_14 = t2;
    t3 = arg1->f_c;
    self->f_18 = (uint32_t)t3;
    *out_edx = t2;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_SetName(a0, a1, a2) ((uint32_t)(uintptr_t)CYyTexBase_SetName((struct o_100398e0_0 *)(uintptr_t)(a0), (struct o_100398e0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
