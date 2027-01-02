/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053140 */
#define XI_TYPED
#include "YmDisgregaterProgElem_OnMove_10053140.h"

uintptr_t YmDisgregaterProgElem_OnMove(struct o_1003ef90_0 *self, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)self->f_0->a_0[0].f_54_4, 0x17u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDisgregaterProgElem_OnMove(a0, a1) ((uint32_t)(uintptr_t)YmDisgregaterProgElem_OnMove((struct o_1003ef90_0 *)(uintptr_t)(a0), (a1)))
