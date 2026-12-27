/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e210 */
#define XI_TYPED
#include "NpcChoiceListMenu_set_default_choice_1014e210.h"

void NpcChoiceListMenu_set_default_choice(struct o_1014e210_0 *param_1, uintptr_t param_2)
{
    param_1->f_54a = (uint16_t)param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_set_default_choice(a0, a1) NpcChoiceListMenu_set_default_choice((struct o_1014e210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
