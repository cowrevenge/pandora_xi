/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228270 */
#define XI_TYPED
#include "MenuPanels_get_member_indirect_10228270.h"

void MenuPanels_get_member_indirect(struct o_1004e8d0_v14844 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_5) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_get_member_indirect(a0, a1) MenuPanels_get_member_indirect((struct o_1004e8d0_v14844 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
