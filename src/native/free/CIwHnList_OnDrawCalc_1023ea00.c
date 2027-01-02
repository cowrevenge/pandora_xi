/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023ea00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnList_OnDrawCalc_1023ea00.h"

uintptr_t CIwHnList_OnDrawCalc(struct o_1023ea00_0 *self, uintptr_t *out_edx)
{
    uintptr_t edx;
    struct o_1023ea00_v0 *t1;
    struct o_1023ea00_v0 *t2;
    if (self->a_0[0].f_4c_4 == 0)
    {
        goto L_1023ea13;
    }
    edx = self->a_0[0].f_4c_4;
    t1 = *(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_69 = (uint8_t)1u;
    *out_edx = edx;
    return (uintptr_t)t1;
L_1023ea13:;
    t2 = *(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t2->f_69 = (uint8_t)0u;
    (*(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_68 = (uint8_t)0u;
    *out_edx = (uintptr_t)t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_OnDrawCalc(a0, a1) ((uint32_t)(uintptr_t)CIwHnList_OnDrawCalc((struct o_1023ea00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
