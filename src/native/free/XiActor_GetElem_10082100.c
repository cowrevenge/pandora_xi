/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082100 */
#define XI_TYPED
#include "XiActor_GetElem_10082100.h"

uint32_t XiActor_GetElem(struct o_10082100_0 *self, uintptr_t arg2, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = self->f_34;
    ((struct o_10032c20_1 *)arg2)->f_0 = t1;
    t2 = self->f_38;
    ((struct o_10032c20_1 *)arg2)->f_4 = t2;
    t3 = self->f_3c;
    ((struct o_10032c20_1 *)arg2)->f_8 = t3;
    t4 = self->f_40;
    ((struct o_10032c20_1 *)arg2)->f_c = t4;
    *out_edx = t3;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetElem(a0, a1, a2) XiActor_GetElem((struct o_10082100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
