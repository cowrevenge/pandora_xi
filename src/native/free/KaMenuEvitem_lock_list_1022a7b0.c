/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a7b0 */
#define XI_TYPED
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "KaListBox_DisableDrawButton_10221c90.h"
#include "KaListBox_DisableDrawScroll_10221c50.h"

void KaMenuEvitem_lock_list(struct o_1022a7b0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = ((XI_AT(-8) KaListBox_DisableDrawButton((struct o_102041d0_v600 *)param_1)), 0u);
    *out_eax = (KaListBox_DisableDrawScroll((struct o_10221c50_0 *)in_esi, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    param_1->f_90 = 3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_lock_list(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
