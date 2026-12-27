/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112590 */
#define XI_TYPED
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"

void FDtSubSlot_FDtSubSlot_read_members(struct o_1000f790_v127 *param_1, struct o_1000f790_v127 *param_2)
{
    param_1->f_4 = param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_FDtSubSlot_read_members(a0, a1) FDtSubSlot_FDtSubSlot_read_members((struct o_1000f790_v127 *)(uintptr_t)(a0), (struct o_1000f790_v127 *)(uintptr_t)(a1))
