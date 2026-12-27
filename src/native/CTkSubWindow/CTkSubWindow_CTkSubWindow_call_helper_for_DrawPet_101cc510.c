/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc510 */
#define XI_TYPED
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CTkSubWindow_call_helper_for_DrawPet_shared_step_101cc520.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_101cc510_v0 *uVar1;
    uVar1 = ((struct o_101cc510_v0 *)menu_fulllog_fn_101cc4f0());
    (CTkSubWindow_call_helper_for_DrawPet_shared_step((struct o_100875d0_v0 *)uVar1, &pnx_callee_eax), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(a0, a1, a2) CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
