/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a8b0 */
#define XI_TYPED
#include "KaMenuYN_fn_1022a8b0_1022a8b0.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "KaListBox_do_GetInstance_1022a710.h"
#include "KaListBox_get_entry_wrapper_1022a6f0.h"
#include "MenuPanelsSubC_wraps_menu_button_draw_text_shadow_1022f5c0.h"
#include "OnKeyDown_OnCreate_return_constant_helper_102295c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_IndexOf_101544f0.h"
#include "currency_window_OnDrawPrimitive_step_OnDrawPrimitive_1022a860.h"
#include "currency_window_OnDrawPrimitive_step_OnDrawPrimitive_a_1022a810.h"
#include "currency_window_get_page_10221db0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_button_draw_text_shadow_101171b0.h"

uintptr_t KaMenuYN_fn_1022a8b0(uint32_t pnx_entry, uintptr_t self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_1022f8a0_v97 l_14;
    struct o_10005a40_v6146 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_1022a8b0_v350 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1022a8c0;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1022a8ca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1022a8ce;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1c.f_0;
            *out_esi = l_1c.f_0;
            goto E_1022a8da;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a8fb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a902;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a918;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_c = l_c.f_0;
            goto E_1022a93d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a948;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a94d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a955;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a957;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a95d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a990;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a9b7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1022a9c1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9c5;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9dd;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9e9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9f0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9f2;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022a9fe;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022aa18;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            goto E_1022aa1f;
        default:
            break;
    }
    l_1c.f_0 = in_esi;
    if (((struct o_1022a8b0_1 *)self)->f_88 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_1022a8b0_1 *)self)->f_88;
        goto L_1022a8ca;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1022a8b0_1 *)self)->f_88;
E_1022a8c0:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        t1 = ((XI_AT(-32) currency_window_OnDrawPrimitive_step_OnDrawPrimitive_a(0u, (struct o_10224160_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_10224160_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t2;
    return t1;
L_1022a8ca:;
E_1022a8ca:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_1022a8da;
    }
E_1022a8ce:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        t3 = ((XI_AT(-32) currency_window_OnDrawPrimitive_step_OnDrawPrimitive(0u, (struct o_10224160_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_10224160_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t4;
    return t3;
L_1022a8da:;
E_1022a8da:;
    l_20.f_0 = 0x60u;
    l_24.f_0 = 9u;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = StringPageDestroyAll((void *)(*out_ecx), 0x60u, (*out_edx), 9u, 0x60u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    l_c.f_0 = t5;
    if ((uint32_t)((struct o_1022a8b0_1 *)self)->f_90 > 3u)
    {
        eax = ((struct o_1022a8b0_1 *)self)->f_90;
        edx = t6;
        goto L_1022aa1f;
    }
    eax = ((struct o_1022a8b0_1 *)self)->f_90;
    ecx = t5;
    edx = t6;
    loc_c = t5;
E_1022a8fb:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1022a902;
        case 2:
            goto L_1022a918;
        case 1:
            goto L_1022a9e9;
        case 3:
            goto L_1022a9f2;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1022a902:;
E_1022a902:;
    t31 = (uintptr_t)(&((struct o_1022a8b0_1 *)self)->f_8->a_0[49]);
    l_20.f_0 = t31;
    *out_eax = t31;
    *out_edx = edx;
    t32 = (XI_AT(-36) MenuPanelsSubC_wraps_menu_button_draw_text_shadow((void *)(*out_ecx), (struct o_1022a8b0_v221 *)t31, (*out_edi), (*out_edx), out_ecx, &pnx_callee_edi, out_edx));
    t33 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t33;
    return t32;
L_1022a918:;
E_1022a918:;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_edi;
    t16 = ((struct o_1022a8b0_1 *)self)->f_7c;
    t17 = ((struct o_1022a8b0_1 *)self)->f_7e;
    l_14.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_14.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_14.f_4 + 2)) = (uint16_t)0u;
    l_18 = (uint32_t)((uint32_t)((int16_t)t16));
    ebx = (uint32_t)((int16_t)t17);
    ebp = 0u;
    loc_20 = in_ebx;
    loc_24 = in_ebp;
    loc_28 = in_edi;
    loc_18 = (uint32_t)((int16_t)t16);
L_1022a93d:;
E_1022a93d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (currency_window_get_page((struct o_10221db0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    if (((int32_t)(((uint32_t)ebp) + (uint32_t)t18)) < 0)
    {
        edx = t19;
        goto L_1022a955;
    }
    eax = ((uint32_t)ebp) + (uint32_t)t18;
    edx = t19;
E_1022a948:;
    if (((int32_t)eax) >= ((int32_t)((struct o_1022a8b0_1 *)self)->f_44))
    {
        goto L_1022a955;
    }
E_1022a94d:;
    eax = ((uint32_t)eax * 8u) + (uint32_t)((struct o_1022a8b0_1 *)self)->f_20;
    edx = ((struct o_1022a8b0_1 *)self)->f_20;
L_1022a957:;
E_1022a957:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1022a9b7;
    }
    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
E_1022a95d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (OnKeyDown_OnCreate_return_constant_helper(ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = ((struct o_100224d0_v747 *)t20)->f_2;
    t23 = l_18;
    t24 = ((struct o_100224d0_v747 *)t20)->f_0;
    t25 = ((struct o_1022a8b0_1 *)self)->f_82;
    l_14.f_0_2 = (uint16_t)((uint16_t)t23);
    *((uint16_t *)((unsigned char *)&l_14.f_0_4 + 2)) = (uint16_t)((uint16_t)ebx);
    ((struct o_100bdbe0_2 *)&l_14.f_4)->f_0_2 = (uint16_t)((uint16_t)(t23 + (((uint32_t)t21 & 0xffff0000u) | t24)));
    *((uint16_t *)((unsigned char *)&l_14.f_4 + 2)) = (uint16_t)((uint16_t)((uint32_t)ebx + (((uint32_t)t20 & 0xffff0000u) | t22)));
    if (((int16_t)((uint32_t)ebx + (((uint32_t)t20 & 0xffff0000u) | t22))) > ((int16_t)t25))
    {
        edx = t23;
        goto L_1022a9b7;
    }
    edx = t23;
    edi = t20;
E_1022a990:;
    t26 = ((uint32_t)ebp) + ((struct o_1022a8b0_1 *)self)->f_54;
    l_2c.f_0 = t26;
    l_30.f_0 = (uintptr_t)(&l_14);
    (XI_AT(-52) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)((struct o_1022a8b0_1 *)self)->f_8, (struct o_10117020_2 *)(&l_14), t26, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
    if (((int32_t)(((uint32_t)ebp) + 1u)) <= 8)
    {
        eax = ((struct o_1022a8b0_1 *)self)->f_84 + ((uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2));
        edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2);
        ebx = ((uint32_t)ebx + ((struct o_1022a8b0_1 *)self)->f_84) + ((uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2));
        ebp = ((uint32_t)ebp) + 1u;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_28 = l_28.f_0;
        loc_18 = l_18;
        goto L_1022a93d;
    }
    edx = (uint32_t)((int16_t)((struct o_10023bd0_v525 *)edi)->f_2);
L_1022a9b7:;
E_1022a9b7:;
    if (((struct o_1022a8b0_1 *)self)->f_40 != 0)
    {
        eax = ((struct o_1022a8b0_1 *)self)->f_40;
        ebx = l_20.f_0;
        ebp = l_24.f_0;
        edi = l_28.f_0;
        goto L_1022a9dd;
    }
    eax = ((struct o_1022a8b0_1 *)self)->f_40;
    ebx = l_20.f_0;
    ebp = l_24.f_0;
    edi = l_28.f_0;
E_1022a9c1:;
    ecx = l_c.f_0;
L_1022a9c5:;
E_1022a9c5:;
    l_20.f_0 = 0x80808080u;
    l_24.f_0 = ecx;
    l_28.f_0 = 0x14u;
    l_2c.f_0 = 0x14u;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t27 = (uint32_t)(XI_AT(-48) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_1022a8b0_1 *)self)->f_8->a_0[49]), 0x80808080u, 0x14u, 0x14u, ecx, (*out_esi)));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_1022a9dd:;
E_1022a9dd:;
    *out_eax = (uintptr_t)((struct o_1011c080_v126 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1011c080_v126 *)(*out_eax));
        *out_edx = edx;
        t29 = ((XI_AT(-32) menu_abisortw_fn_10221f50(0u, (struct o_10221f50_1 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_10221f50_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = l_1c.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = t30;
    return t29;
L_1022a955:;
E_1022a955:;
    eax = 0u;
    goto L_1022a957;
L_1022a9e9:;
E_1022a9e9:;
    if (((struct o_1022a8b0_1 *)self)->f_40 != 0)
    {
        eax = ((struct o_1022a8b0_1 *)self)->f_40;
        ebx = in_ebx;
        ebp = (uint32_t)in_ebp;
        edi = in_edi;
        goto L_1022a9dd;
    }
    eax = ((struct o_1022a8b0_1 *)self)->f_40;
E_1022a9f0:;
    ebx = in_ebx;
    ebp = (uint32_t)in_ebp;
    edi = in_edi;
    goto L_1022a9c5;
L_1022a9f2:;
E_1022a9f2:;
    if (((struct o_1022a8b0_1 *)self)->f_8e == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022a8b0_1 *)self)->f_8e;
        goto L_1022aa18;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1022a8b0_1 *)self)->f_8e;
E_1022a9fe:;
    l_20.f_0 = eax;
    {
        l_20.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = ((XI_AT(-36) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1022a8b0_v350 *)pnx_callee_eax));
    }
    t9 = (*out_edx);
    *out_esi = self;
    *out_edx = t9;
    t10 = TargetMenu_IndexOf((struct o_101544f0_0 *)t8, l_20.f_0, out_edx);
    t11 = (*out_edx);
    l_20.f_0 = t10;
    t12 = (XI_AT(-36) KaListBox_do_GetInstance(self, t10, (*out_ebp), (*out_ebx), (*out_edi), t11, (*out_esi), t10, &pnx_callee_ebx, out_ecx, out_edx));
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t13;
    return t12;
L_1022aa18:;
E_1022aa18:;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-32) KaListBox_get_entry_wrapper((struct o_1022a6f0_0 *)self, (*out_eax), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_1022aa1f:;
E_1022aa1f:;
    *out_ebx = in_ebx;
    *out_esi = l_1c.f_0;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022a8b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) KaMenuYN_fn_1022a8b0(((a0) == 0x1022a8c0u ? 1u : (a0) == 0x1022a8cau ? 2u : (a0) == 0x1022a8ceu ? 3u : (a0) == 0x1022a8dau ? 4u : (a0) == 0x1022a8fbu ? 5u : (a0) == 0x1022a902u ? 6u : (a0) == 0x1022a918u ? 7u : (a0) == 0x1022a93du ? 8u : (a0) == 0x1022a948u ? 9u : (a0) == 0x1022a94du ? 10u : (a0) == 0x1022a955u ? 11u : (a0) == 0x1022a957u ? 12u : (a0) == 0x1022a95du ? 13u : (a0) == 0x1022a990u ? 14u : (a0) == 0x1022a9b7u ? 15u : (a0) == 0x1022a9c1u ? 16u : (a0) == 0x1022a9c5u ? 17u : (a0) == 0x1022a9ddu ? 18u : (a0) == 0x1022a9e9u ? 19u : (a0) == 0x1022a9f0u ? 20u : (a0) == 0x1022a9f2u ? 21u : (a0) == 0x1022a9feu ? 22u : (a0) == 0x1022aa18u ? 23u : (a0) == 0x1022aa1fu ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
