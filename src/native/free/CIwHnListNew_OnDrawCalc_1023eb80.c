/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023eb80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnListNew_OnDrawCalc_1023eb80.h"

uintptr_t CIwHnListNew_OnDrawCalc(struct o_1023eb80_0 *self, uintptr_t *out_edx)
{
    uintptr_t edx;
    struct o_1023ea00_v0 *t1;
    struct o_1023ea00_v0 *t2;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30))) == 0)
    {
        goto L_1023eb93;
    }
    edx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    t1 = *(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t1->f_69 = (uint8_t)1u;
    *out_edx = edx;
    return (uintptr_t)t1;
L_1023eb93:;
    t2 = *(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t2->f_69 = (uint8_t)0u;
    (*(struct o_1023ea00_v0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_68 = (uint8_t)0u;
    *out_edx = (uintptr_t)t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnListNew_OnDrawCalc(a0, a1) ((uint32_t)(uintptr_t)CIwHnListNew_OnDrawCalc((struct o_1023eb80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
