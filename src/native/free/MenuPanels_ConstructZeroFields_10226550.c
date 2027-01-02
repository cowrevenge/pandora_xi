/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226550 */
#define XI_TYPED
#include "MenuPanels_ConstructZeroFields_10226550.h"
#include "KaListBox_ctor_102217c0.h"

void MenuPanels_ConstructZeroFields(struct o_10226550_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    ((XI_AT(-8) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    param_1->f_0 = (struct o_100013c0_v172 *)c_1033c180;
    param_1->f_64 = 0u;
    param_1->f_68 = 0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructZeroFields(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_ConstructZeroFields((struct o_10226550_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
