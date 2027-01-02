/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145460 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMyRoom_OnKeyDown_10145460.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "MogStorageMenu_open_10145c70.h"
#include "PostBoxMenu_open_10145ba0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "mog_house_is_layout_allowed_100f96e0.h"
#include "ntGameTimeGet_101039e0.h"
#include "send_0x0CB_myroom_is_100f0a40.h"
#include "system_message_decode_and_put_100a1860.h"

void CTkMyRoom_OnKeyDown(uint32_t pnx_entry, struct o_10145460_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, struct o_10145460_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014546e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014547e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145495;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014549c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454a1;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454a5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454aa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454af;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454b4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454b8;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454c7;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454ce;
        case 13:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454dc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454e3;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454e7;
        case 16:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454f5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454fa;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101454fe;
        case 19:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014550c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145513;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145517;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014551c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145520;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145527;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014552a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014553d;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145541;
        case 28:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014554a;
        case 29:
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145551;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145556;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145568;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014556c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145578;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145583;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1014558a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145591;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10145598;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101455a7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101455b3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101455b7;
        default:
            break;
    }
    if (((uint16_t)arg1) != 6u)
    {
        goto L_10145482;
    }
E_1014546e:;
    t1 = self->a_0[0].f_8_4;
    *out_edx = in_edx;
    t2 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1014547e:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10145482:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)arg1);
        edx = in_edx;
        goto L_101455b7;
    }
    *out_ecx = (uintptr_t)self;
    t4 = (XI_AT(-16) YkMyroom_fn_101cc0d0((uintptr_t)((struct o_10145460_1 *)(*out_ecx)), 4u, 0u, (in_eax & 0xffff0000u) | ((uint16_t)arg1), reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10145495:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101454a5;
    }
E_1014549c:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101454a1:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101454a5:;
E_101454a5:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101454aa:;
    t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
    if ((uint32_t)t12 < (uint32_t)eax)
    {
        goto L_101454b8;
    }
E_101454af:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_101454b4:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101454b8:;
E_101454b8:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 6u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101455b7;
    }
E_101454c7:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101454ce;
        case 6:
            goto L_101454e7;
        case 1:
            goto L_101454fe;
        case 2:
            goto L_10145517;
        case 3:
            goto L_10145541;
        case 4:
            goto L_1014554a;
        case 5:
            goto L_1014556c;
        default:
            XI_TRAP(0u, "switch");
    }
    {
        *out_eax = 0;
        return;
    }
L_101454ce:;
E_101454ce:;
    if (g_105782cc == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101455b7;
    }
    ecx = (uintptr_t)g_105782cc;
E_101454dc:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t43 = (uint32_t)(XI_AT(-12) MogStorageMenu_open((struct o_10134d50_0 *)((struct x_CTkPost *)ecx), 0u, reg_ebx, reg_edi, (*out_esi), in_zf));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_101454e3:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101454e7:;
E_101454e7:;
    if (g_106631e0 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101455b7;
    }
    ecx = (uintptr_t)g_106631e0;
E_101454f5:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    t41 = XI_CALL_AT(-4, (uintptr_t)c_101d6890, 0x6u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)edx, 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_101454fa:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_101454fe:;
E_101454fe:;
    if (g_105782c8 == 0)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        goto L_101455b7;
    }
    ecx = (uintptr_t)g_105782c8;
E_1014550c:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t39 = ((XI_AT(-12) PostBoxMenu_open((struct o_10134d50_0 *)((struct x_CTkPost *)ecx), 0u, reg_ebx, reg_edi, (*out_esi), in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_10145513:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10145517:;
E_10145517:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg2)) - 1u;
        t32 = (gm_debug_prefix_wrapper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_1014551c:;
    if (((uint8_t)eax) != 0u)
    {
    E_10145520:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t35 = (XI_AT(-12) system_message_decode_and_put(0u, 0x32u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), reg_edi, (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    E_10145527:;
    }
E_1014552a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_103715f8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_1014553d:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10145541:;
E_10145541:;
    loc_c = (uintptr_t)(&g_103715f0);
L_10145551:;
E_10145551:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = edx;
    t28 = XI_CALL_AT(-4, (uintptr_t)c_10080dc0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)loc_c, (uintptr_t)0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_10145556:;
    *out_eax = eax;
    *out_edx = edx;
    t30 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036fff0), (*out_esi), out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_10145568:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1014554a:;
E_1014554a:;
    loc_c = (uintptr_t)(&g_103715e8);
    goto L_10145551;
L_1014556c:;
E_1014556c:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = g_104dfd98;
    t16 = g_104dfd98;
    t17 = mog_house_is_layout_allowed(t16);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10145578:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10145591;
    }
E_10145583:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = send_0x0CB_myroom_is(((void *)(*out_ecx)), 2u, 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1014558a:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_10145591:;
E_10145591:;
    *out_eax = eax;
    *out_edx = edx;
    t22 = send_0x0CB_myroom_is(((void *)(*out_ecx)), 1u, 0u, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10145598:;
    *out_eax = eax;
    *out_edx = edx;
    t24 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 5u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101455a7:;
    *out_eax = eax;
    *out_edx = edx;
    t26 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 7u, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_101455b3:;
    self->a_0[0].f_16_1 = (uint8_t)1u;
L_101455b7:;
E_101455b7:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a13) CTkMyRoom_OnKeyDown(((a0) == 0x1014546eu ? 1u : (a0) == 0x1014547eu ? 2u : (a0) == 0x10145495u ? 3u : (a0) == 0x1014549cu ? 4u : (a0) == 0x101454a1u ? 5u : (a0) == 0x101454a5u ? 6u : (a0) == 0x101454aau ? 7u : (a0) == 0x101454afu ? 8u : (a0) == 0x101454b4u ? 9u : (a0) == 0x101454b8u ? 10u : (a0) == 0x101454c7u ? 11u : (a0) == 0x101454ceu ? 12u : (a0) == 0x101454dcu ? 13u : (a0) == 0x101454e3u ? 14u : (a0) == 0x101454e7u ? 15u : (a0) == 0x101454f5u ? 16u : (a0) == 0x101454fau ? 17u : (a0) == 0x101454feu ? 18u : (a0) == 0x1014550cu ? 19u : (a0) == 0x10145513u ? 20u : (a0) == 0x10145517u ? 21u : (a0) == 0x1014551cu ? 22u : (a0) == 0x10145520u ? 23u : (a0) == 0x10145527u ? 24u : (a0) == 0x1014552au ? 25u : (a0) == 0x1014553du ? 26u : (a0) == 0x10145541u ? 27u : (a0) == 0x1014554au ? 28u : (a0) == 0x10145551u ? 29u : (a0) == 0x10145556u ? 30u : (a0) == 0x10145568u ? 31u : (a0) == 0x1014556cu ? 32u : (a0) == 0x10145578u ? 33u : (a0) == 0x10145583u ? 34u : (a0) == 0x1014558au ? 35u : (a0) == 0x10145591u ? 36u : (a0) == 0x10145598u ? 37u : (a0) == 0x101455a7u ? 38u : (a0) == 0x101455b3u ? 39u : (a0) == 0x101455b7u ? 40u : 0u), (struct o_10145460_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_10145460_1 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
