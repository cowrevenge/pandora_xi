/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f130 */
#define XI_TYPED
#include "CTkLoot_CTkLoot_wraps_CloseDrawMenu_1013f130.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void CTkLoot_CTkLoot_wraps_CloseDrawMenu(struct o_1013f130_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_164 != 0)
    {
        (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0, 0, (struct o_1015e6e0_3 *)param_1->f_164->a_0[0].f_8_4, 1, 1, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_CTkLoot_wraps_CloseDrawMenu(a0, a1, a2, a3) (XI_SP(a2) CTkLoot_CTkLoot_wraps_CloseDrawMenu((struct o_1013f130_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
