/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6780 */
#define XI_TYPED
#include "menu_link_update_member_buttons_101e6780.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_GetId_10082fa0.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "linkshell_slot_list_contains_101e4ce0.h"

uintptr_t menu_link_update_member_buttons(struct o_10143630_0 *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10004ed0_0 l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint8_t *ebp;
    uintptr_t ecx;
    struct o_101e6780_v9 *edi;
    uintptr_t edx;
    struct o_101d1e90_v162 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10082fa0_0 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_101e6780_v9 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct x_menu_album *t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (((int32_t)arg1) < 1)
    {
        goto L_101e688e;
    }
    if (self->f_8 == 0)
    {
        goto L_101e688e;
    }
    *out_edx = in_edx;
    t1 = g_10663524;
    t2 = ((struct o_101e6780_v9 *)YkWndSearchList_GetCurData((void *)t1));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        goto L_101e688e;
    }
    ecx = t3;
    edx = t4;
    edi = t2;
    l_20.f_0 = (uintptr_t)(&l_c);
    t5 = (struct x_menu_album *)XI_NARROW(((uint32_t)ecx & 0xffffff00u) | self->f_14);
    l_24.f_0 = (uintptr_t)t5;
    l_c.f_0 = 0u;
    t6 = l_8;
    {
        l_1c.f_0 = l_1c.f_0;
        t7 = (uint32_t)(XI_AT(-40) YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet((struct o_101e4ca0_0 *)t5, (uintptr_t)t5, &l_c, &pnx_callee_eax));
    }
    if (((uint8_t)t7) == 0u)
    {
        goto L_101e688e;
    }
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)(&edi->a_3c[4]);
    t8 = linkshell_slot_list_contains((uintptr_t)(&edi->a_3c[4]), 0u, (uint8_t *)(&l_8), reg_eax);
    if (((uint8_t)t8) == 0u)
    {
        goto L_101e688e;
    }
    eax = t8;
    if (edi->a_3c[(uint8_t)l_8] != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | edi->a_3c[(uint8_t)l_8];
        edx = (uint8_t)l_8;
        ebp = &edi->a_3c[(uint8_t)l_8];
        goto L_101e6825;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | edi->a_3c[(uint8_t)l_8];
    edx = (uint8_t)l_8;
    l_20.f_0 = arg1;
    l_24.f_0 = 5u;
    (XI_AT(-40) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, arg1, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return reg_eax;
L_101e6825:;
    t9 = (((uint32_t)eax) & 0xffffff00u) | self->f_14;
    l_20.f_0 = t9;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uint32_t)edx;
    t10 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_4), t9, &l_4, 0, 0u, reg_eax, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        edx = t12;
        goto L_101e6865;
    }
    eax = t10;
    ecx = t11;
    if (((struct o_10065320_v1682 *)l_4)->f_8 != (*ebp))
    {
        edx = l_4;
        goto L_101e6865;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10065320_v1682 *)l_4)->f_8;
    edx = l_4;
    l_20.f_0 = arg1;
    l_24.f_0 = 5u;
    (XI_AT(-40) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, arg1, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    return reg_eax;
L_101e6865:;
    *out_edx = edx;
    t13 = ((struct o_10082fa0_0 *)(XI_AT(-32) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
    t14 = (*out_edx);
    if (t13 != 0)
    {
        eax = (uintptr_t)t13;
        edx = t14;
        {
            pnx_callee_eax = reg_eax;
            t15 = (XiActor_GetId(((struct o_10082fa0_0 *)eax), &pnx_callee_eax), pnx_callee_eax);
        }
        if (t15 == edi->f_1c)
        {
            eax = t15;
            l_20.f_0 = arg1;
            l_24.f_0 = 5u;
            (XI_AT(-40) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, arg1, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_101e688e:;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_link_update_member_buttons(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_link_update_member_buttons((struct o_10143630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
