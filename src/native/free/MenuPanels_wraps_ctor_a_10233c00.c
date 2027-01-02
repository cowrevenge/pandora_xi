/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233c00 */
#define XI_TYPED
#include "MenuPanels_wraps_ctor_a_10233c00.h"
#include "KaListBox_ctor_102217c0.h"

void MenuPanels_wraps_ctor_a(struct o_10233c00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    ((XI_AT(-8) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    param_1->f_66 = (uint8_t)0u;
    param_1->f_0 = (struct o_101dc880_v19 *)c_1033c720;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_wraps_ctor_a(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_wraps_ctor_a((struct o_10233c00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
