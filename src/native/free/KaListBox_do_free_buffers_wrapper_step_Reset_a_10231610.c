/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231610 */
#define XI_TYPED
#include "KaListBox_do_free_buffers_wrapper_step_Reset_a_10231610.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "MenuPanels_Reset_10230410.h"

void KaListBox_do_free_buffers_wrapper_step_Reset_a(struct o_10231550_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    *((uintptr_t *)&g_10668c78.a_0[0].p_264) = 0x1e;
    *out_eax = (MenuPanels_Reset((uint32_t)in_esi + 112u, &pnx_callee_ebx), 0u);
    *out_eax = ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)in_esi, (*out_edx), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    param_1->f_1c = (uintptr_t)c_10231650;
    *out_eax = ((XI_AT(-24) KaMenuMagicSel_fn_10221900(0u, 0u, 1u, 1u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (XI_AT(-16) KaListBox_SetListCnt((struct o_10221a80_0 *)in_esi, 1u, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_do_free_buffers_wrapper_step_Reset_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaListBox_do_free_buffers_wrapper_step_Reset_a((struct o_10231550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
