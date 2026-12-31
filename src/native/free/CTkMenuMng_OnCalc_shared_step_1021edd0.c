/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021edd0 */
#define XI_TYPED
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "MenuPanels_store_members_indirect_1021ef30.h"

uint32_t CTkMenuMng_OnCalc_shared_step(uintptr_t in_eax, uintptr_t *out_edx)
{
    if (g_10666e84 == 0)
    {
        return 0;
    }
    return (MenuPanels_store_members_indirect((struct o_1021ef30_0 *)g_10666e84), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_OnCalc_shared_step(a0, a1) CTkMenuMng_OnCalc_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
