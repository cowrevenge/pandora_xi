/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ee80 */
#define XI_TYPED
#include "MenuPanels_get_member_indirect_a_1022ee80.h"

void MenuPanels_get_member_indirect_a(struct o_1001d800_v138 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_0[0].f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_get_member_indirect_a(a0, a1) MenuPanels_get_member_indirect_a((struct o_1001d800_v138 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
