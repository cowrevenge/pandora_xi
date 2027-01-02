/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4570 */
#define XI_TYPED
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndList_SetItem_101f7020.h"

uintptr_t YkWndClinkItem_CloseClinkItem(struct o_101e4570_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f344), (*out_esi), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3bc), (*out_esi), out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    reg_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3a8), (*out_esi), out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    reg_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f394), (*out_esi), out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    reg_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f380), (*out_esi), out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    reg_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f36c), (*out_esi), out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    reg_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f358), (*out_esi), out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    reg_eax = eax;
    t15 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, edx, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    self->f_3c = 0u;
    self->f_44 = (uint8_t)0x20u;
    self->f_45 = (uint8_t)0x18u;
    *out_esi = in_esi;
    *out_edx = edx;
    return (XI_AT(0) YkWndClinkItem_YkWndClinkItem_free_lists((struct o_101e35b0_0 *)self, edx, &pnx_callee_eax, &reg_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_CloseClinkItem(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItem_CloseClinkItem((struct o_101e4570_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
