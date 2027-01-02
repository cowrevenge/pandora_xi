/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4d10 */
#define XI_TYPED
#include "YkWndClinkList_OnKeyOK_101e4d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchList_ReadMessage_1020b3e0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "linkshell_slot_list_contains_101e4ce0.h"
#include "menu_link7_open_101e69c0.h"
#include "menu_link8_open_101e6aa0.h"
#include "menu_link9_open_101e6b30.h"

uint32_t YkWndClinkList_OnKeyOK(struct o_101e4d10_0 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct o_1004e8d0_v8795 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_101e4d10_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct x_menu_album *t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (self->f_894 == 1u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_894;
        goto L_101e4d29;
    }
    eax = (in_eax & 0xffffff00u) | self->f_894;
    if (((uint8_t)eax) != 2u)
    {
        edx = in_edx;
        goto L_101e4e38;
    }
L_101e4d29:;
    l_18.f_0 = eax;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t1 = gcGroupComlinkActiveGet((uintptr_t)self, eax, &l_4, 0, 0u, (*out_eax), out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e4e38;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((struct o_101e4d10_t3 *)YkWndSearchList_GetCurData((void *)self));
    t4 = (*out_edx);
    if (((struct o_10065320_v1682 *)l_4)->f_8 == 1u)
    {
        eax = ((struct o_10065320_v1682 *)l_4)->f_8 - 1u;
        ecx = l_4;
        edx = t4;
        edi = (uintptr_t)t3;
        goto L_101e4da2;
    }
    eax = ((struct o_10065320_v1682 *)l_4)->f_8 - 1u;
    edx = t4;
    edi = (uintptr_t)t3;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101e4d8e;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101e4d71;
    }
    eax = ((uint32_t)eax) - 1u;
L_101e4d5e:;
    l_18.f_0 = 0u;
    l_1c.f_0 = 1u;
    l_20.f_0 = (uintptr_t)(&g_1037f3d0);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-36) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1037f3d0), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_101e4d71:;
    if (edi != 0)
    {
        l_18.f_0 = (uint32_t)((uint32_t)edi + 4u);
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t23 = ((XI_AT(-28) YkWndSearchList_ReadMessage((uint32_t)edi + 4u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e4d8e:;
    t5 = ((uint32_t)edx & 0xffffff00u) | self->f_894;
    l_18.f_0 = t5;
    *out_edx = t5;
    t6 = (XI_AT(-28) menu_link9_open((struct o_10142e80_v477 *)g_1066354c, t5, eax, reg_ebx, (*out_edi), (*out_esi), in_zf, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    goto L_101e4d71;
L_101e4da2:;
    l_c = 0u;
    l_8.f_0_1 = (uint8_t)0u;
    if (((struct o_101e4d10_t3 *)edi) == 0)
    {
        goto L_101e4e38;
    }
    l_18.f_0 = (uintptr_t)(&l_c);
    t8 = (struct x_menu_album *)XI_NARROW(((uint32_t)ecx & 0xffffff00u) | self->f_894);
    l_1c.f_0 = (uintptr_t)t8;
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = edx;
    {
        l_14.f_0 = l_14.f_0;
        t9 = (XI_AT(-32) YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet((struct o_101e4ca0_0 *)t8, (uintptr_t)t8, (struct o_10004ed0_0 *)(&l_c), &pnx_callee_eax));
    }
    t10 = (*out_edx);
    if (((uint8_t)t9) == 0u)
    {
        eax = t9;
        edx = t10;
        goto L_101e4e38;
    }
    l_18.f_0 = (uintptr_t)(&l_8);
    t11 = l_c;
    l_1c.f_0 = t11;
    l_20.f_0 = (uintptr_t)(&((struct o_101e4d10_t3 *)edi)->a_3c[4]);
    *out_eax = t11;
    *out_ecx = (uintptr_t)(&((struct o_101e4d10_t3 *)edi)->a_3c[4]);
    *out_edx = (uintptr_t)(&l_8);
    t12 = linkshell_slot_list_contains((uintptr_t)(&((struct o_101e4d10_t3 *)edi)->a_3c[4]), t11, (uint8_t *)(&l_8), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        edx = t14;
        goto L_101e4e38;
    }
    ecx = t13;
    if (((struct o_101e4d10_t3 *)edi)->a_3c[(uint8_t)l_8.f_0_4] == 1u)
    {
        eax = ((struct o_101e4d10_t3 *)edi)->a_3c[(uint8_t)l_8.f_0_4] - 1u;
        edx = (uint8_t)l_8.f_0_4;
        goto L_101e4d5e;
    }
    eax = ((struct o_101e4d10_t3 *)edi)->a_3c[(uint8_t)l_8.f_0_4] - 1u;
    edx = (uint8_t)l_8.f_0_4;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        t18 = ((uint32_t)ecx & 0xffffff00u) | self->f_894;
        l_18.f_0 = t18;
        *out_edx = edx;
        t19 = (XI_AT(-28) menu_link8_open((struct o_10142e80_v477 *)g_10663548, t18, eax, reg_ebx, (*out_edi), (*out_esi), in_zf, out_edx));
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            eax = ((uint32_t)eax) - 1u;
        }
        else
        {
            eax = ((uint32_t)eax) - 1u;
            t15 = (((uint32_t)eax) & 0xffffff00u) | self->f_894;
            l_18.f_0 = t15;
            *out_edx = edx;
            t16 = (XI_AT(-28) menu_link7_open((struct o_10142e80_v477 *)g_10663544, t15, t15, reg_ebx, (*out_edi), (*out_esi), in_zf, out_edx));
            t17 = (*out_edx);
            eax = t16;
            edx = t17;
        }
    }
    goto L_101e4d71;
L_101e4e38:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_OnKeyOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) YkWndClinkList_OnKeyOK((struct o_101e4d10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
