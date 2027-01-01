/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f510 */
#define XI_TYPED
#include "MenuPanelsSubD_deleting_dtor_1022f510.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "MenuPanelsSubD_deleting_dtor_reset_member_helper_10230400.h"
#include "operator_delete_10311bf0.h"

void MenuPanelsSubD_deleting_dtor(uint32_t param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
    *out_eax = (MenuPanelsSubD_deleting_dtor_reset_member_helper((struct o_10002780_0 *)((struct o_10002760_0 *)(*out_ecx))), 0u);
    *out_eax = ((XI_AT(-8) KaMenuMagicSel_dtor((struct o_102218c0_0 *)in_esi, 0u, &pnx_callee_ecx, &pnx_callee_esi)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) MenuPanelsSubD_deleting_dtor((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
