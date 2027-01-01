/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f0600 */
#define XI_TYPED
#include "YkWndItemCtrlList_open_item_menu_101f0600.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndItemCtrlList_open_item_menu(uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((struct o_10130a80_v322 *)g_10663740)->f_90 == 0u)
    {
        loc_c = (uintptr_t)(&g_1037f018);
    }
    else
    {
        loc_c = (uintptr_t)(&g_103820d0);
    }
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, loc_c, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    t3 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, t2, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlList_open_item_menu(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemCtrlList_open_item_menu((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
