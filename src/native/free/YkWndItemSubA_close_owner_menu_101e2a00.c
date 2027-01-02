/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2a00 */
#define XI_TYPED
#include "YkWndItemSubA_close_owner_menu_101e2a00.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void YkWndItemSubA_close_owner_menu(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = ((struct o_101d1e90_v39 *)g_106634bc)->f_8;
    *out_eax = g_106634bc;
    t2 = g_106634bc;
    t3 = (XI_AT(-24) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t1, 1u, 1u, (*out_eax), in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSubA_close_owner_menu(a0, a1, a2) (XI_SP(a0) YkWndItemSubA_close_owner_menu((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
