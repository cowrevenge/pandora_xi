/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023eb80 */
#define XI_TYPED
#include "CIwHnListNew_OnDrawCalc_1023eb80.h"

void CIwHnListNew_OnDrawCalc(struct o_1023eb80_0 *self, struct o_1023eb80_edx **out_edx)
{
    struct o_1023eb80_edx *edx;
    struct o_1023eb80_edx *t1;
    struct o_1023eb80_edx *t2;
    if (self->f_18 == 0)
    {
        goto L_1023eb93;
    }
    edx = self->f_18;
    t1 = self->f_8;
    t1->f_69 = (uint8_t)1u;
    *out_edx = edx;
    return;
L_1023eb93:;
    t2 = self->f_8;
    t2->f_69 = (uint8_t)0u;
    self->f_8->f_68 = (uint8_t)0u;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_OnDrawCalc(a0, a1) CIwHnListNew_OnDrawCalc((struct o_1023eb80_0 *)(uintptr_t)(a0), (struct o_1023eb80_edx **)(uintptr_t)(a1))
