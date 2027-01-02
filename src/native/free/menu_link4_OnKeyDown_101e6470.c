/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6470 */
#define XI_TYPED
#include "menu_link4_OnKeyDown_101e6470.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItemMenu4_OnKeyDown_101e5d60.h"
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "menu_link_open_group_search_101e5c50.h"

uintptr_t menu_link4_OnKeyDown(uintptr_t self, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct x_XiDateTime *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (((uint16_t)((uint32_t)arg_0x4)) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e6503;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_101e64cb;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e64f4;
    }
    t1 = g_10663520;
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t1 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_101e64f4;
    }
    ecx = t1;
    l_8.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    t2 = (XI_AT(-12) YkWndClinkItem_fn_101e3510((struct o_101e3510_0 *)ecx, (uint8_t *)(&arg_at_4), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101e64f4;
    }
    eax = t2;
    t4 = arg_0x4;
    l_8.f_0 = t4;
    t5 = (uint32_t)((int16_t)((struct o_101e6250_1 *)self)->f_16);
    l_c.f_0 = t5;
    *out_eax = eax;
    *out_edx = t5;
    t6 = ((XI_AT(-16) YkWndClinkItemMenu4_OnKeyDown(0u, t5, t4, (*out_eax), reg_ebx, (*out_edx), (*out_esi), (struct o_10004f10_18 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t7 = (*out_edx);
    l_8.f_0 = (uintptr_t)(&g_1037f36c);
    *out_edx = t7;
    t8 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f36c), (*out_esi), out_edx));
    t9 = (*out_edx);
    *out_esi = l_4.f_0;
    *out_edx = t9;
    return t8;
L_101e64cb:;
    t10 = g_10663520;
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t10 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = t10;
        l_8.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = in_edx;
        t11 = (XI_AT(-12) YkWndClinkItem_fn_101e3510((struct o_101e3510_0 *)ecx, (uint8_t *)(&arg_at_4), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_esi));
        t12 = (*out_edx);
        if (((uint8_t)t11) == 0u)
        {
            eax = t11;
            edx = t12;
        }
        else
        {
            eax = t11;
            edx = t12;
            t13 = ((struct x_XiDateTime *)arg_0x4);
            l_8.f_0 = (uintptr_t)t13;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t14 = ((XI_AT(-12) menu_link_open_group_search(0u, (void *)self, (uintptr_t)t13, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
L_101e64f4:;
    l_8.f_0 = (uintptr_t)(&g_1037f36c);
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f36c), (*out_esi), out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_101e6503:;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link4_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) menu_link4_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
