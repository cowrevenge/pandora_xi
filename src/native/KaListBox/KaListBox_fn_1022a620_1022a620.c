/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a620 */
#define XI_TYPED
#include "KaListBox_fn_1022a620_1022a620.h"
#include "OnKeyDown_menu_evitem_1022a660.h"

void KaListBox_fn_1022a620(struct o_1022a620_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    param_1->f_89 = (uint8_t)0;
    ((XI_AT(-12) OnKeyDown_menu_evitem((struct o_1022a660_0 *)param_1, (*out_eax), 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_1022a620(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_fn_1022a620((struct o_1022a620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
