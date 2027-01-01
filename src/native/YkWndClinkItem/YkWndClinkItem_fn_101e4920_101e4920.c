/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4920 */
#define XI_TYPED
#include "YkWndClinkItem_fn_101e4920_101e4920.h"
#include "forward_to_CTkObject_dtor_stub_g_101e4940.h"
#include "operator_delete_10311bf0.h"

void YkWndClinkItem_fn_101e4920(struct x_menu_album *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (forward_to_CTkObject_dtor_stub_g((struct o_1000d3d0_0 *)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(*out_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_fn_101e4920(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndClinkItem_fn_101e4920((struct x_menu_album *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
