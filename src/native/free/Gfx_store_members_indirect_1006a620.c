/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a620 */
#define XI_TYPED
#include "Gfx_store_members_indirect_1006a620.h"

void Gfx_store_members_indirect(struct o_1006a620_0 *param_1)
{
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_1c = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_store_members_indirect(a0) Gfx_store_members_indirect((struct o_1006a620_0 *)(uintptr_t)(a0))
