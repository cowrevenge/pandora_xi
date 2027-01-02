/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207e80 */
#define XI_TYPED
#include "menu_statpup_OnKeyDown_10207e80.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet_101cc400.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_10207710.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "blu_equip_set_spells_100fcf80.h"
#include "menu_statpup_OnDrawCalc_read_members_helper_10207980.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uintptr_t menu_statpup_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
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
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_100c3160_0 *t3;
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
    struct o_100024f0_v65 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207e96;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207e9d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207eb6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207ed6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207ee5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207eee;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f01;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f2f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f33;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f3a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f45;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f4e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f5e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f69;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f7e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f81;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f85;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207f99;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fa9;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fad;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fc1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fd1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fd5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fdd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fdf;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10207fea;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020800c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10208017;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10208026;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020802a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10208037;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020803f;
        case 33:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10208072;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020807d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020808d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080ae;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080ba;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080c1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080c6;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080da;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080e7;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102080ef;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_102080ef;
    }
E_10207e96:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            goto L_10207e9d;
        case 5:
            goto L_10208017;
        case 7:
            goto L_10208072;
        case 0:
            ;
        case 1:
            goto L_102080ae;
        case 2:
            ;
        case 3:
            ;
        case 6:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_102080ef;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10207e9d:;
E_10207e9d:;
    *out_edi = self;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 1u;
    *out_edx = in_edx;
    t25 = (uint32_t)YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(self, (*out_edx), out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((int32_t)((struct o_102078b0_v17 *)g_10664438)->f_10) < 0)
    {
        ecx = t26;
        edx = t27;
        ebx = ((struct o_102078b0_v17 *)g_10664438)->f_10;
        esi = t25;
        goto L_10207f3a;
    }
    eax = g_10664438;
    edx = t27;
    ebx = ((struct o_102078b0_v17 *)g_10664438)->f_10;
    esi = t25;
E_10207eb6:;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = edx;
    t28 = menu_statpup_OnDrawCalc_shared_step((uint32_t)((int16_t)arg2));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((int32_t)((uint32_t)ebx - 0x2000u)) < 256)
    {
        eax = ebx;
        ecx = t29;
        edx = t30;
        ebx = (uint32_t)ebx - 0x2000u;
        ebp = t28;
        goto L_10207f2f;
    }
    eax = ebx;
    ecx = t29;
    edx = t30;
    ebp = t28;
E_10207ed6:;
    t31 = (-(((uint32_t)esi) != ((uint32_t)eax - 0x2100u))) & ((uint32_t)eax - 0x2100u);
    eax = (uint32_t)eax - 0x2100u;
    ebx = t31;
    esi = t31;
L_10207ee5:;
E_10207ee5:;
    *out_eax = eax;
    *out_edx = edx;
    t32 = (XI_AT(-20) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((int32_t)ebx) >= 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
    E_10207eee:;
        t35 = ((uint32_t)edx & 0xffffff00u) | ((struct o_10207e80_1 *)self)->f_1c;
        *out_esi = esi;
        (XI_AT(-36) blu_equip_set_spells(ebx, t35, 0x1200u, ebp, in_df, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), out_ecx));
    }
L_10207f01:;
E_10207f01:;
    t36 = g_10664438;
    ((struct o_102078b0_v17 *)t36)->f_10 = 0xffffffffu;
    t37 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = t36;
    t38 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t37, 0u, t37, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t39, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t42 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t42;
    return t41;
L_10207f2f:;
E_10207f2f:;
    if ((uint32_t)esi != ebx)
    {
        goto L_10207ee5;
    }
E_10207f33:;
    (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    goto L_10207f01;
L_10207f3a:;
E_10207f3a:;
    if (((int32_t)((struct o_10207e80_1 *)self)->f_14) >= 0)
    {
        eax = ((struct o_10207e80_1 *)self)->f_14;
        goto L_1020800c;
    }
    eax = ((struct o_10207e80_1 *)self)->f_14;
E_10207f45:;
    *out_ebx = ebx;
    *out_edx = edx;
    t43 = (uint32_t)YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet((uintptr_t)((void *)(*out_ecx)), eax, (*out_ebx), (*out_edx), out_ecx, out_edx);
    t44 = (*out_edx);
    if (((uint8_t)t43) == 0u)
    {
        edx = t44;
        goto L_10207f69;
    }
    eax = t43;
    edx = t44;
E_10207f4e:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t45 = g_10578158;
    t46 = (XI_AT(-20) ChatLog_AddMessage7Code37B((uintptr_t)t45, (uint32_t)in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, 0xb8u, 0xb8u >> 8, 0xb8u >> 16, &pnx_callee_eax, out_edx));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
L_10207f5e:;
E_10207f5e:;
    *out_eax = eax;
    *out_edx = edx;
    t49 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t50;
    return t49;
L_10207f69:;
E_10207f69:;
    *out_eax = (uint32_t)((int16_t)arg2);
    t51 = menu_statpup_OnDrawCalc_shared_step((uint32_t)((int16_t)arg2));
    ((struct o_10207e80_1 *)self)->f_14 = t51;
    if (t51 == 0)
    {
    E_10207fd1:;
        if (((uint32_t)esi) == 0u)
        {
        E_10207fdd:;
            esi = 0u;
        }
        else
        {
        E_10207fd5:;
            esi = ((uint32_t)esi) + 0x2000u;
        }
    E_10207fdf:;
        ((struct o_102078b0_v17 *)g_10664438)->f_1e = (uint16_t)1u;
    }
    else
    {
        eax = t51;
    E_10207f7e:;
        if (eax == 1u)
        {
        E_10207fa9:;
            if (((uint32_t)esi) == 0u)
            {
            E_10207fc1:;
                ((struct o_102078b0_v17 *)g_10664438)->f_1e = (uint16_t)2u;
                esi = 0u;
            }
            else
            {
            E_10207fad:;
                ((struct o_102078b0_v17 *)g_10664438)->f_1e = (uint16_t)2u;
                esi = ((uint32_t)esi) + 0x2000u;
            }
        }
        else
        {
        E_10207f81:;
            if (((uint32_t)esi) == 0u)
            {
            E_10207f99:;
                ((struct o_102078b0_v17 *)g_10664438)->f_1e = (uint16_t)3u;
                esi = 0u;
            }
            else
            {
            E_10207f85:;
                ((struct o_102078b0_v17 *)g_10664438)->f_1e = (uint16_t)3u;
                esi = ((uint32_t)esi) + 0x2100u;
            }
        }
    }
E_10207fea:;
    t52 = g_10664438;
    ((struct o_102078b0_v17 *)t52)->f_18 = (uint32_t)esi;
    ((struct o_102078b0_v17 *)t52)->f_20 = (uint8_t)1u;
    t53 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = t52;
    t54 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t53, 0u, t53, out_edx);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
L_1020800c:;
E_1020800c:;
    *out_eax = eax;
    *out_edx = edx;
    t57 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t58 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t58;
    return t57;
L_10208017:;
E_10208017:;
    if (((int32_t)((struct o_10207e80_1 *)self)->f_14) >= 0)
    {
        eax = g_10664438;
        ecx = ((struct o_102078b0_v17 *)g_10664438)->f_10;
        goto L_10208037;
    }
    eax = g_10664438;
    ecx = ((struct o_102078b0_v17 *)g_10664438)->f_10;
E_10208026:;
    if (((int32_t)ecx) >= 0)
    {
        goto L_1020803f;
    }
E_1020802a:;
    *out_eax = eax;
    *out_edx = in_edx;
    t16 = (XI_AT(-16) YkWndItemCtrlPlntSubC_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((*out_eax), out_edx, (struct o_100030c0_v5 *)self));
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t17;
    return t16;
L_10208037:;
E_10208037:;
    if (((int32_t)ecx) < 0)
    {
        edx = in_edx;
        goto L_102080ef;
    }
L_1020803f:;
E_1020803f:;
    ((struct o_10207e80_v452 *)eax)->f_10 = 0xffffffffu;
    t18 = g_10664438;
    ((struct o_102078b0_v17 *)t18)->f_1e = (uint16_t)0u;
    t19 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = t18;
    t20 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t19, 0u, t19, out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = (XI_AT(-16) SetMusicTrackVolume_B((void **)t21, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t24 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t24;
    return t23;
L_10208072:;
E_10208072:;
    if (((int32_t)((struct o_10207e80_1 *)self)->f_14) >= 0)
    {
        eax = ((struct o_10207e80_1 *)self)->f_14;
        ecx = self;
        edx = in_edx;
        goto L_10207f5e;
    }
E_1020807d:;
    if (((int32_t)((struct o_102078b0_v17 *)g_10664438)->f_10) >= 0)
    {
        eax = g_10664438;
        ecx = ((struct o_102078b0_v17 *)g_10664438)->f_10;
        edx = in_edx;
        goto L_10207f5e;
    }
    eax = g_10664438;
E_1020808d:;
    t10 = ((struct o_101d1e90_v299 *)g_1066369c)->f_8;
    *out_eax = eax;
    t11 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t10, 0u, t10, out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (XI_AT(-16) YmSePlayWindowSelect((void **)t12, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t15;
    return t14;
L_102080ae:;
E_102080ae:;
    if (((int32_t)((struct o_102078b0_v17 *)g_10664438)->f_10) <= 0)
    {
        eax = g_10664438;
        edx = in_edx;
    }
    else
    {
        eax = g_10664438;
    E_102080ba:;
        if (((struct o_10207e80_v495 *)eax)->f_14 == 0)
        {
            eax = ((struct o_10207e80_v495 *)eax)->f_14;
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_10207e80_v495 *)eax)->f_14;
        E_102080c1:;
            if (eax == 1u)
            {
                edx = in_edx;
            }
            else
            {
            E_102080c6:;
                *out_eax = eax;
                *out_edx = (uint32_t)((int16_t)((struct o_10207e80_1 *)self)->f_8->f_4c);
                t2 = ((struct o_10207e80_1 *)self)->f_8->f_4c;
                t3 = ((struct o_10207e80_1 *)self)->f_8;
                t4 = menu_statpup_OnDrawCalc_read_members_helper(0u);
                t5 = (*out_edx);
                if (t5 == t4)
                {
                    eax = t4;
                    edx = t5;
                    esi = (uintptr_t)t3;
                    goto L_102080e7;
                }
                eax = t4;
                edx = t5;
                esi = (uintptr_t)t3;
            E_102080da:;
                *out_eax = eax;
                *out_edx = edx;
                t6 = menu_statpup_OnDrawCalc_read_members_helper(1u);
                t7 = (*out_edx);
                if (t7 != t6)
                {
                    eax = t6;
                    edx = t7;
                    goto L_102080ef;
                }
                eax = t6;
                edx = t7;
            L_102080e7:;
            E_102080e7:;
                *out_ebx = arg1;
                *out_edi = self;
                *out_edx = edx;
                t8 = (XI_AT(-20) CTkMenuCtrlData_OnKeyDown(0u, esi, arg1, in_af, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
L_102080ef:;
E_102080ef:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a20) menu_statpup_OnKeyDown(((a0) == 0x10207e96u ? 1u : (a0) == 0x10207e9du ? 2u : (a0) == 0x10207eb6u ? 3u : (a0) == 0x10207ed6u ? 4u : (a0) == 0x10207ee5u ? 5u : (a0) == 0x10207eeeu ? 6u : (a0) == 0x10207f01u ? 7u : (a0) == 0x10207f2fu ? 8u : (a0) == 0x10207f33u ? 9u : (a0) == 0x10207f3au ? 10u : (a0) == 0x10207f45u ? 11u : (a0) == 0x10207f4eu ? 12u : (a0) == 0x10207f5eu ? 13u : (a0) == 0x10207f69u ? 14u : (a0) == 0x10207f7eu ? 15u : (a0) == 0x10207f81u ? 16u : (a0) == 0x10207f85u ? 17u : (a0) == 0x10207f99u ? 18u : (a0) == 0x10207fa9u ? 19u : (a0) == 0x10207fadu ? 20u : (a0) == 0x10207fc1u ? 21u : (a0) == 0x10207fd1u ? 22u : (a0) == 0x10207fd5u ? 23u : (a0) == 0x10207fddu ? 24u : (a0) == 0x10207fdfu ? 25u : (a0) == 0x10207feau ? 26u : (a0) == 0x1020800cu ? 27u : (a0) == 0x10208017u ? 28u : (a0) == 0x10208026u ? 29u : (a0) == 0x1020802au ? 30u : (a0) == 0x10208037u ? 31u : (a0) == 0x1020803fu ? 32u : (a0) == 0x10208072u ? 33u : (a0) == 0x1020807du ? 34u : (a0) == 0x1020808du ? 35u : (a0) == 0x102080aeu ? 36u : (a0) == 0x102080bau ? 37u : (a0) == 0x102080c1u ? 38u : (a0) == 0x102080c6u ? 39u : (a0) == 0x102080dau ? 40u : (a0) == 0x102080e7u ? 41u : (a0) == 0x102080efu ? 42u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
