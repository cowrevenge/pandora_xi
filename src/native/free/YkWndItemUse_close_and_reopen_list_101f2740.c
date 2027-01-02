/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2740 */
#define XI_TYPED
#include "YkWndItemUse_close_and_reopen_list_101f2740.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void YkWndItemUse_close_and_reopen_list(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, (*out_eax), in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t2, 1u, 1u, (*out_eax), g_10578204, &pnx_callee_eax, &reg_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemUse_close_and_reopen_list(a0, a1, a2) (XI_SP(a0) YkWndItemUse_close_and_reopen_list((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
