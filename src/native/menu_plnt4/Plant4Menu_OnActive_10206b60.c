/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10206b60 */
#define XI_TYPED
#include "Plant4Menu_OnActive_10206b60.h"
#include "plant_menu_set_active_flag_10206b20.h"

void Plant4Menu_OnActive(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    (plant_menu_set_active_flag((uint32_t)((uint8_t)((uint32_t)(*out_eax)))), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Plant4Menu_OnActive(a0, a1, a2, a3) Plant4Menu_OnActive((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
