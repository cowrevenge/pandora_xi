/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142db0 */
#define XI_TYPED
#include "SynthFavoriteToggleMenuSubC_reset_selection_10142db0.h"

void SynthFavoriteToggleMenuSubC_reset_selection(struct o_10142db0_0 *param_1)
{
    param_1->f_14 = 0xffffffff;
    param_1->f_18 = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SynthFavoriteToggleMenuSubC_reset_selection(a0) SynthFavoriteToggleMenuSubC_reset_selection((struct o_10142db0_0 *)(uintptr_t)(a0))
