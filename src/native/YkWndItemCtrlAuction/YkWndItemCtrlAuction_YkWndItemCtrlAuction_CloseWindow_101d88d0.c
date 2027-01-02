/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d88d0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow_101d88d0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"

uintptr_t YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow(struct o_101d88d0_0 *self, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
    *out_edx = in_edx;
    t2 = g_10578204;
    t3 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t2, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037eea0), reg_esi, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037ee8c), reg_esi, out_edx));
    t10 = (*out_edx);
    if (((int16_t)self->f_89a) < 0)
    {
        eax = ((uint32_t)t9 & 0xffff0000u) | self->f_89a;
        edx = t10;
    }
    else
    {
        eax = ((uint32_t)t9 & 0xffff0000u) | self->f_89a;
        edx = t10;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t11 = ((XI_AT(-12) YkWndAuctionItem_Open(0u, (struct o_101d8140_1 *)g_10663428, (uint32_t)((int16_t)eax), 1u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_101d8140_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndItemCtrlAuction_YkWndItemCtrlAuction_CloseWindow((struct o_101d88d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
