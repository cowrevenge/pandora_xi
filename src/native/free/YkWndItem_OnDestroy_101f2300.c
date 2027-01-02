/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2300 */
#define XI_TYPED
#include "YkWndItem_OnDestroy_101f2300.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndItem_YkWndItem_free_list_101f1100.h"
#include "YkWndList_SetItem_101f7020.h"

uintptr_t YkWndItem_OnDestroy(uint32_t pnx_entry, struct o_101f2300_1 *self, uint32_t in_esi, struct o_101f2300_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10005a40_v7194 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f230d;
        case 2:
            ecx = (uintptr_t)((struct o_101186a0_21 *)(*out_ecx));
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101f2316;
        default:
            break;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
    E_101f230d:;
        (XI_AT(-16) TargetMenu_SetText((struct o_10150cd0_0 *)((struct o_101186a0_21 *)ecx), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    }
E_101f2316:;
    t1 = self->f_8;
    *out_eax = (uintptr_t)(*self->f_5c);
    *out_edx = t1;
    t2 = *self->f_5c;
    t3 = XI_CALL_AT(-4, (uintptr_t)t2->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_edx);
    self->f_34 = 0u;
    self->f_49 = (uint8_t)1u;
    *out_esi = (uintptr_t)self;
    t5 = (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, t4, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    self->f_40 = 0u;
    {
        *out_edx = t6;
        pnx_callee_esi = (*out_esi);
        t7 = (XI_AT(-8) YkWndItem_YkWndItem_free_list((struct o_101f1100_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f854), (*out_esi), out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036fd98), (*out_esi), out_edx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103820e4), (*out_esi), out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f018), (*out_esi), out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103820d0), (*out_esi), out_edx));
    t18 = (*out_edx);
    self->f_90 = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnDestroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItem_OnDestroy(((a0) == 0x101f230du ? 1u : (a0) == 0x101f2316u ? 2u : 0u), (struct o_101f2300_1 *)(uintptr_t)(a1), (a2), (struct o_101f2300_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
