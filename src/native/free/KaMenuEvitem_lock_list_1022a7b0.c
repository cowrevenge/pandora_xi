/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a7b0 */
#define XI_TYPED
#include "KaMenuEvitem_lock_list_1022a7b0.h"
#include "KaListBox_DisableDrawButton_10221c90.h"

/* not converted yet: KaListBox_DisableDrawScroll */
#ifdef XI_JUDGE32
#include "KaListBox_DisableDrawScroll_10221c50.h"
#define KaListBox_DisableDrawScroll(a0, a1, a3, a4) (KaListBox_DisableDrawScroll)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KaListBox_DisableDrawScroll(uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void KaMenuEvitem_lock_list(struct o_1022a7b0_0 *param_1, struct o_1022a7b0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KaListBox_DisableDrawButton((struct o_10221c90_0 *)param_1), 0u);
    *out_eax = (KaListBox_DisableDrawScroll((uintptr_t)in_esi, (uint32_t)(*out_eax), &pnx_callee_ecx, (uintptr_t)out_edx), 0u);
    param_1->f_90 = 3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_lock_list(a0, a1, a2, a3, a4, a5, a6) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)(uintptr_t)(a0), (struct o_1022a7b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_10003710_v50 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
