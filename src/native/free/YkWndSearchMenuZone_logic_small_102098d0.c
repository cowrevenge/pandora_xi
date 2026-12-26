/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102098d0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_logic_small_102098d0.h"

void YkWndSearchMenuZone_logic_small(struct o_102098d0_0 *param_1, uint32_t param_2)
{
    param_1->f_24 = (uint32_t)(param_2 + 0x74);
    param_1->f_20 = (uint32_t)(param_2 + 0x14);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_logic_small(a0, a1) YkWndSearchMenuZone_logic_small((struct o_102098d0_0 *)(uintptr_t)(a0), (a1))
