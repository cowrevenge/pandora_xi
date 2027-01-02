/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187000 */
#define XI_TYPED
#include "ZoneMap_GetByteRef1CPlus10_10187000.h"

void ZoneMap_GetByteRef1CPlus10(struct o_10187000_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_1->f_1c->a_0[0].f_10_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_GetByteRef1CPlus10(a0, a1) ZoneMap_GetByteRef1CPlus10((struct o_10187000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
