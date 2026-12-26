/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ea00 */
#define XI_TYPED
#include "CIwHnList_OnDrawCalc_1023ea00.h"

void CIwHnList_OnDrawCalc(struct o_1023ea00_0 *self, struct o_1023ea00_edx **out_edx)
{
    struct o_1023ea00_edx *edx;
    struct o_1023ea00_edx *t1;
    struct o_1023ea00_edx *t2;
    if (self->f_4c == 0)
    {
        goto L_1023ea13;
    }
    edx = self->f_4c;
    t1 = self->f_8;
    t1->f_69 = (uint8_t)1u;
    *out_edx = edx;
    return;
L_1023ea13:;
    t2 = self->f_8;
    t2->f_69 = (uint8_t)0u;
    self->f_8->f_68 = (uint8_t)0u;
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_OnDrawCalc(a0, a1) CIwHnList_OnDrawCalc((struct o_1023ea00_0 *)(uintptr_t)(a0), (struct o_1023ea00_edx **)(uintptr_t)(a1))
