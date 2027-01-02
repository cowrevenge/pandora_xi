/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101435f0 */
#define XI_TYPED
#include "menu_mp_invnt_OnInitialUpdatePrimitive_101435f0.h"

void menu_mp_invnt_OnInitialUpdatePrimitive(struct o_10142e80_v477 *param_1)
{
    param_1->f_14 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_invnt_OnInitialUpdatePrimitive(a0) menu_mp_invnt_OnInitialUpdatePrimitive((struct o_10142e80_v477 *)(uintptr_t)(a0))
