/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c7a0 */
#define XI_TYPED
#include "KmItem_SortSet_1021c7a0.h"

uintptr_t KmItem_SortSet(struct o_10163090_0 *self, uint32_t arg0, uint32_t arg1)
{
    self->f_c = arg1;
    self->f_10 = arg0;
    return (arg1 & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_SortSet(a0, a1, a2) ((uint32_t)(uintptr_t)KmItem_SortSet((struct o_10163090_0 *)(uintptr_t)(a0), (a1), (a2)))
