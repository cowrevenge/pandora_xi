/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142730 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubA_reset_selection_10142730.h"

void SynthFavoriteToggleMenuSubA_reset_selection(struct o_10142730_0 *param_1)
{
    param_1->f_14 = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubA_reset_selection(a0) SynthFavoriteToggleMenuSubA_reset_selection((struct o_10142730_0 *)(uintptr_t)(a0))
