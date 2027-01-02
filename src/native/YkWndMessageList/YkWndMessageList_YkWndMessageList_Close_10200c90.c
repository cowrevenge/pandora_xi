/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200c90 */
#define XI_TYPED
#include "YkWndMessageList_YkWndMessageList_Close_10200c90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndMessageList_YkWndMessageList_free_lists_10200780.h"

void YkWndMessageList_YkWndMessageList_Close(struct o_10200c90_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10578480 == 0)
    {
        eax = g_10578480;
        edx = in_edx;
    }
    else
    {
        if (g_10663684 == 0)
        {
            eax = g_10663684;
            goto L_10200cac;
        }
        eax = g_10663684;
        if (((struct o_1007ca90_v6 *)eax)->f_8 != 0u)
        {
            edx = in_edx;
            goto L_10200cbb;
        }
    L_10200cac:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10381fec), (*out_esi), out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_10200cbb:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038522c), (*out_esi), out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851e8), (*out_esi), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103851fc), (*out_esi), out_edx));
    t8 = (*out_edx);
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    *out_edx = t8;
    t9 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t10 = (*out_edx);
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-8) YkWndMessageList_YkWndMessageList_free_lists((struct o_10200780_0 *)self, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
        edx = t11;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x10u);
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_YkWndMessageList_Close(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMessageList_YkWndMessageList_Close((struct o_10200c90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
