/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ef30 */
#define XI_TYPED
#include "MenuPanels_store_members_indirect_1021ef30.h"

void MenuPanels_store_members_indirect(struct o_1021ef30_0 *param_1)
{
    param_1->f_d = (uint8_t)4;
    param_1->f_1c = g_10385ecc;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_store_members_indirect(a0) MenuPanels_store_members_indirect((struct o_1021ef30_0 *)(uintptr_t)(a0))
