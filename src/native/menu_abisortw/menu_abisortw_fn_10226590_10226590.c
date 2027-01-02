/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226590 */
#define XI_TYPED
#include "menu_abisortw_fn_10226590_10226590.h"
#include "KaMenuMagicSel_dtor_102218c0.h"

void menu_abisortw_fn_10226590(struct o_10226570_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    param_1->f_0 = (struct o_100013c0_v172 *)c_1033c180;
    (XI_AT(0) KaMenuMagicSel_dtor((struct o_102218c0_0 *)param_1, reg_esi, out_ecx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10226590(a0, a1, a2, a3, a4) (XI_SP(a2) menu_abisortw_fn_10226590((struct o_10226570_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
