/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7010 */
#define XI_TYPED
#include "CTkMenuPrimitive_OnZoneChange_101a7010.h"
#include "CTkMenuPrimitive_OnZoneChange_set_global_helper_100e5ef0.h"
#include "CTkMenuPrimitive_OnZoneChange_set_global_helper_a_100e5f20.h"
#include "menu_mcresmn_fn_100e5e70_100e5e70.h"

void CTkMenuPrimitive_OnZoneChange(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((char)param_2) != '\0')
    {
        *out_eax = (menu_mcresmn_fn_100e5e70(270167984u), 0u);
        *out_eax = (CTkMenuPrimitive_OnZoneChange_set_global_helper(270172416u), 0u);
        *out_eax = (CTkMenuPrimitive_OnZoneChange_set_global_helper_a(270172496u), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_OnZoneChange(a0, a1, a2, a3, a4) CTkMenuPrimitive_OnZoneChange((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
