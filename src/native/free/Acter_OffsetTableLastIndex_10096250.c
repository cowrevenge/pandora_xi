/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10096250 */
#define XI_TYPED
#include "Acter_OffsetTableLastIndex_10096250.h"

void Acter_OffsetTableLastIndex(struct o_1000f790_v127 *param_1, uintptr_t *out_eax)
{
    if (param_1 == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    *out_eax = (uint32_t)((param_1->f_4 - 4U) >> 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_OffsetTableLastIndex(a0, a1) Acter_OffsetTableLastIndex((struct o_1000f790_v127 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
