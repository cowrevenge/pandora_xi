/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209000 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_on_key_10209000.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet_101cc400.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10207710.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "blu_equip_set_spells_100fcf80.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndItemCtrlPlntSubC_on_key(uint32_t pnx_entry, uintptr_t self, struct o_10142b80_2 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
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
    uintptr_t t43;
    uintptr_t t44;
    struct o_100024f0_v65 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    struct o_10001520_v178 *t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209013;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209016;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020901f;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020902a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020903a;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209057;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209067;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020906b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209078;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209080;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102090b0;
        case 12:
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102090c4;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102090d0;
        case 14:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102090e7;
        case 15:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102090ef;
        case 16:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1020912a;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020912f;
        case 18:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1020915a;
        case 19:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10209162;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10209174;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10209185;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209198;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102091a8;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102091b1;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102091ce;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102091ff;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209205;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020920c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209213;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020921c;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020922c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209231;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209239;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020924f;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10209263;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020926c;
        default:
            break;
    }
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_102090b0;
    }
E_10209013:;
    if (((uint32_t)((int16_t)arg2)) == 6u)
    {
        goto L_10209057;
    }
E_10209016:;
    if ((((uint32_t)((int16_t)arg2)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 8u;
        edx = in_edx;
        goto L_10209231;
    }
E_1020901f:;
    if (((int32_t)((struct o_10209000_1 *)self)->f_10) >= 0)
    {
        eax = ((struct o_10209000_1 *)self)->f_10;
        edx = in_edx;
        goto L_10209231;
    }
E_1020902a:;
    if (((int32_t)((struct o_101d1e90_v315 *)g_1066442c)->f_14_4) >= 0)
    {
        eax = g_1066442c;
        edx = in_edx;
        goto L_10209231;
    }
    eax = g_1066442c;
E_1020903a:;
    t1 = ((struct o_100030c0_v5 *)eax)->f_8;
    *out_eax = t1;
    t2 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t1, 0u, in_edx, out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-16) YmSePlayWindowSelect((void **)t3, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_10209057:;
E_10209057:;
    if (((int32_t)((struct o_10209000_1 *)self)->f_10) >= 0)
    {
        eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_14_4;
        ecx = g_1066442c;
        goto L_10209078;
    }
    eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_14_4;
    ecx = g_1066442c;
E_10209067:;
    if (((int32_t)eax) >= 0)
    {
        goto L_10209080;
    }
E_1020906b:;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = (XI_AT(-16) YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx, (struct o_100030c0_v5 *)ecx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_10209078:;
E_10209078:;
    if (((int32_t)eax) < 0)
    {
        edx = in_edx;
        goto L_10209231;
    }
L_10209080:;
E_10209080:;
    ((struct o_10028cd0_v255 *)ecx)->f_14 = 0xffffffffu;
    ((struct o_10209000_1 *)self)->f_1e = (uint16_t)0u;
    t9 = ((struct o_101d1e90_v315 *)g_1066442c)->f_8;
    *out_eax = eax;
    t10 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t9, 0u, t9, out_edx);
    t11 = (uintptr_t)((void *)(*out_ecx));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-16) SetMusicTrackVolume_B((void **)t11, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t14 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_102090b0:;
E_102090b0:;
    if (arg1->f_38 == 0)
    {
        eax = (uintptr_t)arg1;
        ecx = (uint32_t)((int16_t)arg3);
        edx = arg1->f_38;
        goto L_1020922c;
    }
    edx = arg1->f_38;
E_102090c4:;
    if (((int16_t)arg3) >= ((int16_t)arg1->f_20))
    {
        eax = (uint32_t)((int16_t)arg1->f_20);
        ecx = (uint32_t)((int16_t)arg3);
        goto L_1020922c;
    }
E_102090d0:;
    if (((uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u)) == 0u)
    {
        eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
        ecx = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
        goto L_1020922c;
    }
    ecx = (uint32_t)edx + (((uint32_t)((int16_t)arg3)) * 0x54u);
E_102090e7:;
    if (((struct o_10142dd0_v121 *)ecx)->f_48 != 0xfffffffeu)
    {
        esi = ((struct o_10142dd0_v121 *)ecx)->f_48;
        goto L_1020912a;
    }
E_102090ef:;
    *out_eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
    t15 = StringPageDestroyAll(((void *)(*out_ecx)), 0xe5u, (*out_edx), 9u, 0xe5u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = ((struct o_10209000_1 *)self)->f_22;
    *out_ebx = self;
    *out_edx = t16;
    t17 = g_10664520;
    t18 = (uint32_t)(XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t17, 0u, 0u, 1u, 0u, (uintptr_t)c_10209290, t16, t15, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t19, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
L_1020912a:;
E_1020912a:;
    if (esi != 0xffffffffu)
    {
        goto L_1020915a;
    }
E_1020912f:;
    t23 = g_10664438;
    ((struct o_102078b0_v17 *)t23)->f_1c = (uint16_t)0u;
    *out_ebx = self;
    *out_eax = t23;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038556c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t25, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t28 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t28;
    return ((uint32_t)t27 & 0xffffff00u) | 1u;
L_1020915a:;
E_1020915a:;
    if (esi == 0)
    {
        eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
        goto L_1020922c;
    }
E_10209162:;
    *out_eax = (((uint32_t)((int16_t)arg3)) * 8u) - ((uint32_t)((int16_t)arg3));
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t29 = (YkWndItem_get_row_color((struct o_101e0340_v308 *)((struct o_101490c0_v34 *)ecx), 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t30 = (uintptr_t)((void *)(*out_ecx));
    t31 = (*out_edx);
    if (t29 == 0x80404040u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_1020922c;
    }
    edx = t31;
E_10209174:;
    if (((int32_t)((struct o_101d1e90_v315 *)g_1066442c)->f_14_4) < 0)
    {
        ecx = g_1066442c;
        goto L_1020920c;
    }
    eax = ((struct o_101d1e90_v315 *)g_1066442c)->f_14_4;
    ecx = g_1066442c;
E_10209185:;
    *out_eax = eax;
    *out_edx = edx;
    t32 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step((uintptr_t)((struct o_102088b0_v797 *)ecx), (*out_edx), out_ecx, out_edx);
    t33 = (*out_edx);
    if (((int32_t)((uint32_t)esi - 0x2000u)) < 256)
    {
        eax = t32;
        ecx = (uint32_t)esi - 0x2000u;
        edx = t33;
        goto L_102091ff;
    }
    eax = t32;
    ecx = (uint32_t)esi - 0x2000u;
    edx = t33;
E_10209198:;
    t34 = (-(eax != (uint32_t)esi - 0x2100u)) & ((uint32_t)esi - 0x2100u);
    eax = t34;
    esi = t34;
L_102091a8:;
E_102091a8:;
    *out_eax = eax;
    *out_edx = edx;
    t35 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t36 = (*out_edx);
    if (((int32_t)esi) >= 0)
    {
        eax = t35;
        edx = t36;
    E_102091b1:;
        t37 = ((uint32_t)edx & 0xffff0000u) | ((struct o_101d1e90_v315 *)g_1066442c)->f_14_2;
        t38 = ((uint32_t)eax & 0xffffff00u) | ((struct o_10209000_1 *)self)->f_22;
        *out_esi = esi;
        (XI_AT(-32) blu_equip_set_spells(esi, t38, 0x1200u, t37, 0u, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx));
    }
L_102091ce:;
E_102091ce:;
    ((struct o_101d1e90_v315 *)g_1066442c)->f_14_4 = 0xffffffffu;
    ((struct o_10209000_1 *)self)->f_1e = (uint16_t)0u;
    t39 = ((struct o_101d1e90_v315 *)g_1066442c)->f_8;
    *out_eax = t39;
    t40 = g_1066442c;
    t41 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t39, 0u, t40, out_edx);
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t42;
    return ((uint32_t)t41 & 0xffffff00u) | 1u;
L_102091ff:;
E_102091ff:;
    if (eax != ecx)
    {
        esi = ecx;
        goto L_102091a8;
    }
E_10209205:;
    (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    goto L_102091ce;
L_1020920c:;
E_1020920c:;
    if (((int32_t)((struct o_10209000_1 *)self)->f_10) >= 0)
    {
        eax = ((struct o_10209000_1 *)self)->f_10;
        goto L_10209231;
    }
    eax = ((struct o_10209000_1 *)self)->f_10;
E_10209213:;
    *out_ebx = self;
    *out_edx = edx;
    t43 = YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet((uintptr_t)((void *)(*out_ecx)), eax, (*out_ebx), (*out_edx), out_ecx, out_edx);
    t44 = (*out_edx);
    if (((uint8_t)t43) == 0u)
    {
        eax = t43;
        edx = t44;
        goto L_10209239;
    }
    eax = t43;
    edx = t44;
E_1020921c:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t45 = g_10578158;
    t46 = (XI_AT(-20) ChatLog_AddMessage7Code37B((uintptr_t)t45, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, 0xb8u, 0xb8u >> 8, 0xb8u >> 16, &pnx_callee_eax, out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
L_1020922c:;
E_1020922c:;
    *out_eax = eax;
    *out_edx = edx;
    t62 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
L_10209231:;
E_10209231:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10209239:;
E_10209239:;
    *out_eax = eax;
    *out_edx = edx;
    t49 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (XI_AT(-20) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t49, esi, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 == 0)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
        goto L_1020922c;
    }
    eax = t50;
    edx = t52;
    edi = (uint32_t)esi - 0x2000u;
E_1020924f:;
    t53 = ((struct o_1015ee40_v31 *)eax)->f_1c;
    ((struct o_10209000_1 *)self)->f_10 = esi;
    ((struct o_10209000_1 *)self)->f_14 = t53;
    if (((int32_t)edi) >= 256)
    {
    E_10209263:;
        t54 = g_1066442c;
        ((struct o_101d1e90_v315 *)t54)->f_18 = esi;
        edx = t54;
    }
E_1020926c:;
    t55 = ((struct o_101d1e90_v315 *)g_1066442c)->f_8;
    *out_eax = g_1066442c;
    t56 = g_1066442c;
    t57 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t55, 0u, edx, out_edx);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t58, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t61 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t61;
    return ((uint32_t)t60 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a13) YkWndItemCtrlPlntSubC_on_key(((a0) == 0x10209013u ? 1u : (a0) == 0x10209016u ? 2u : (a0) == 0x1020901fu ? 3u : (a0) == 0x1020902au ? 4u : (a0) == 0x1020903au ? 5u : (a0) == 0x10209057u ? 6u : (a0) == 0x10209067u ? 7u : (a0) == 0x1020906bu ? 8u : (a0) == 0x10209078u ? 9u : (a0) == 0x10209080u ? 10u : (a0) == 0x102090b0u ? 11u : (a0) == 0x102090c4u ? 12u : (a0) == 0x102090d0u ? 13u : (a0) == 0x102090e7u ? 14u : (a0) == 0x102090efu ? 15u : (a0) == 0x1020912au ? 16u : (a0) == 0x1020912fu ? 17u : (a0) == 0x1020915au ? 18u : (a0) == 0x10209162u ? 19u : (a0) == 0x10209174u ? 20u : (a0) == 0x10209185u ? 21u : (a0) == 0x10209198u ? 22u : (a0) == 0x102091a8u ? 23u : (a0) == 0x102091b1u ? 24u : (a0) == 0x102091ceu ? 25u : (a0) == 0x102091ffu ? 26u : (a0) == 0x10209205u ? 27u : (a0) == 0x1020920cu ? 28u : (a0) == 0x10209213u ? 29u : (a0) == 0x1020921cu ? 30u : (a0) == 0x1020922cu ? 31u : (a0) == 0x10209231u ? 32u : (a0) == 0x10209239u ? 33u : (a0) == 0x1020924fu ? 34u : (a0) == 0x10209263u ? 35u : (a0) == 0x1020926cu ? 36u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10142b80_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
