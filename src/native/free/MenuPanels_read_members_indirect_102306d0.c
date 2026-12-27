/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102306d0 */
#define XI_TYPED
#include "MenuPanels_read_members_indirect_102306d0.h"

void MenuPanels_read_members_indirect(struct o_102306d0_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_4 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_4->f_14c8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_read_members_indirect(a0, a1) MenuPanels_read_members_indirect((struct o_102306d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
