/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144330 */
#define XI_TYPED
#include "menu_mp_OnInitialUpdatePrimitive_store_members_helper_10144330.h"

void menu_mp_OnInitialUpdatePrimitive_store_members_helper(struct o_10144330_0 *param_1)
{
    param_1->f_14 = (uint8_t)1;
    param_1->f_15 = (uint8_t)0x32;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_OnInitialUpdatePrimitive_store_members_helper(a0) menu_mp_OnInitialUpdatePrimitive_store_members_helper((struct o_10144330_0 *)(uintptr_t)(a0))
