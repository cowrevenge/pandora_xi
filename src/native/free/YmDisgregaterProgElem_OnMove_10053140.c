/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053140 */
#define XI_TYPED
#include "YmDisgregaterProgElem_OnMove_10053140.h"

void YmDisgregaterProgElem_OnMove(struct o_1003ef90_0 *self, uint32_t in_edx)
{
    (void)XI_CALL((uintptr_t)self->f_0->a_0[21].f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDisgregaterProgElem_OnMove(a0, a1) YmDisgregaterProgElem_OnMove((struct o_1003ef90_0 *)(uintptr_t)(a0), (a1))
