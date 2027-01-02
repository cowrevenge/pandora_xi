/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101322b0 */
#define XI_TYPED
#include "CTkEquip_OnKeyDown_101322b0.h"
#include "CTkEquipBase_moveCursor_10131810.h"
#include "CTkEquip_CloseEquip_101332d0.h"
#include "CTkEquip_SetEquip_10132b90.h"
#include "CTkEquip_do_moveCursor_10131840.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItemCtrlEquip_select_slot_for_item_101316a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "equip_slot_get_item_index_10132270.h"
#include "equip_slot_index_from_id_10131680.h"
#include "menu_level_fn_100fd350_100fd350.h"
#include "menu_roomlist_fn_101f66b0_101f66b0.h"

uintptr_t CTkEquip_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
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
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    struct o_100412b0_v748 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101322c7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101322ce;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101322da;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101322f1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132303;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013230f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013231d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013232c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132334;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013233c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132344;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013234c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132354;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013235c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132364;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013236c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013236e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132374;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013237c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013238f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132395;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132437;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013244a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132453;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013245f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132464;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132466;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132472;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132477;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132486;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013248c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132496;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101324b8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101324c6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101324d0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101324f9;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132503;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132512;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013251a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132529;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132532;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132543;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132546;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132552;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132557;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013255d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132569;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132583;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132596;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1013259b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325a2;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325a8;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325b1;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325cb;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325de;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325e3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101325ea;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10132601;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg_0x4)) - 1u) > 7u)
    {
        eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
        edx = in_edx;
        goto L_10132601;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 1u;
    ecx = arg_0x4;
E_101322c7:;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_101322ce;
        case 5:
            goto L_10132486;
        case 7:
            goto L_101324c6;
        case 0:
            ;
        case 1:
            goto L_101324f9;
        case 2:
            ;
        case 3:
            goto L_10132512;
        case 6:
            edx = in_edx;
            goto L_10132601;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101322ce:;
E_101322ce:;
    if (((struct o_101322b0_1 *)self)->f_1c != 2u)
    {
        eax = ((struct o_101322b0_1 *)self)->f_1c;
        goto L_1013244a;
    }
E_101322da:;
    t32 = arg_0x8;
    *out_eax = t32;
    *out_edx = in_edx;
    t33 = equip_slot_index_from_id(t32, out_edx);
    t34 = (*out_edx);
    if (((int16_t)t33) < 0)
    {
        eax = t33;
        edx = t34;
        goto L_10132601;
    }
    eax = t33;
    edx = t34;
    edi = (uint32_t)((int16_t)t33);
    pf = PARITY((uint8_t)t33);
    zf = ((uint32_t)((int16_t)t33)) == 0u;
    sf = ((int16_t)t33) < 0;
E_101322f1:;
    *out_eax = eax;
    *out_ecx = edi;
    *out_edx = edx;
    t35 = menu_level_fn_100fd350();
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((1u << ((uint32_t)edi & 0x1fu)) & (uint32_t)t35) == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        esi = 1u << ((uint32_t)edi & 0x1fu);
        goto L_1013230f;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
E_10132303:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t39 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t39;
    return t38;
L_1013230f:;
E_1013230f:;
    t40 = equip_slot_get_item_index(edi, eax);
    t41 = (*out_edx);
    if ((uint32_t)t40 > 0x10u)
    {
        edx = t41;
        goto L_1013236c;
    }
    eax = t40;
    edx = t41;
E_1013231d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1013236e;
        case 8:
            goto L_1013232c;
        case 10:
            goto L_10132334;
        case 11:
            goto L_1013233c;
        case 12:
            goto L_10132344;
        case 13:
            goto L_1013234c;
        case 14:
            goto L_10132354;
        case 15:
            goto L_1013235c;
        case 16:
            goto L_10132364;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 9:
            goto L_1013236c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1013232c:;
E_1013232c:;
    ecx = (uintptr_t)g_10666e4c;
L_10132374:;
E_10132374:;
    if (ecx != 0)
    {
    E_1013237c:;
        t43 = g_10663740;
        ((struct o_10130a80_v322 *)t43)->f_60 = (uintptr_t)((struct o_101322b0_v637 *)ecx);
        if (g_105781b0 == 0)
        {
            edx = t43;
        }
        else
        {
            ecx = g_105781b0;
        E_1013238f:;
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_100412b0_v748 **)ecx));
            t44 = *((struct o_100412b0_v748 **)ecx);
            t45 = XI_CALL_AT(-16, (uintptr_t)t44->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100412b0_v748 **)ecx), (uintptr_t)0u, 1u, (uintptr_t)eax);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
    E_10132395:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t47 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e4c, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t48 = (*out_edx);
        *out_edx = t48;
        {
            pnx_callee_eax = (*out_eax);
            t49 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e50, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t50 = (*out_edx);
        *out_edx = t50;
        {
            pnx_callee_eax = (*out_eax);
            t51 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e54, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t52 = (*out_edx);
        *out_edx = t52;
        {
            pnx_callee_eax = (*out_eax);
            t53 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e58, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t54 = (*out_edx);
        *out_edx = t54;
        {
            pnx_callee_eax = (*out_eax);
            t55 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e5c, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t56 = (*out_edx);
        *out_edx = t56;
        {
            pnx_callee_eax = (*out_eax);
            t57 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e60, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t58 = (*out_edx);
        *out_edx = t58;
        {
            pnx_callee_eax = (*out_eax);
            t59 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e64, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t60 = (*out_edx);
        *out_edx = t60;
        {
            pnx_callee_eax = (*out_eax);
            t61 = (uint32_t)(XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e68, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t62 = (*out_edx);
        *out_edx = t62;
        {
            pnx_callee_eax = (*out_eax);
            t63 = (XI_AT(-36) FaqHelp_Rebuild(0u, g_10666e2c, 0u, esi, 2u, 0x12u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
    }
E_10132437:;
    t65 = g_10663740;
    ((struct o_10130a80_v322 *)t65)->f_1e = (uint16_t)0u;
    *out_edi = edi;
    menu_roomlist_fn_101f66b0((struct o_101f66b0_0 *)t65, eax, (*out_edi), edx, out_edx);
    t66 = (*out_edx);
    edx = t66;
L_10132496:;
E_10132496:;
    t73 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    t74 = g_10663740;
    arg_0x4 = t73;
    arg_0x8 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), arg_0x4, arg_0x8, edx, out_edx);
L_10132334:;
E_10132334:;
    ecx = g_10666e50;
    goto L_10132374;
L_1013233c:;
E_1013233c:;
    ecx = g_10666e54;
    goto L_10132374;
L_10132344:;
E_10132344:;
    ecx = (uintptr_t)g_10666e58;
    goto L_10132374;
L_1013234c:;
E_1013234c:;
    ecx = g_10666e5c;
    goto L_10132374;
L_10132354:;
E_10132354:;
    ecx = g_10666e60;
    goto L_10132374;
L_1013235c:;
E_1013235c:;
    ecx = (uintptr_t)g_10666e64;
    goto L_10132374;
L_10132364:;
E_10132364:;
    ecx = g_10666e68;
    goto L_10132374;
L_1013236c:;
E_1013236c:;
    eax = 0u;
L_1013236e:;
E_1013236e:;
    ecx = g_10666e2c;
    goto L_10132374;
L_1013244a:;
E_1013244a:;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_10132601;
    }
E_10132453:;
    if (((struct o_101322b0_v880 *)g_105781b0)->f_4 == 0u)
    {
    E_10132464:;
        eax = 0u;
    }
    else
    {
        eax = g_105781b0;
    E_1013245f:;
        eax = ((struct o_100057d0_v234 *)eax)->f_c;
    }
E_10132466:;
    *out_eax = (uintptr_t)((struct o_10005a40_v6162 *)eax);
    *out_edx = in_edx;
    t67 = (XI_AT(-24) CTkEquip_SetEquip(self, (struct o_101321d0_v25 *)((struct o_10005a40_v6162 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if (((uint8_t)t67) != 0u)
    {
        eax = t67;
        edx = t69;
    }
    else
    {
        eax = t67;
        ecx = t68;
        edx = t69;
    E_10132472:;
        *out_eax = eax;
        *out_edx = edx;
        t70 = (XI_AT(-20) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    }
E_10132477:;
    ((XI_AT(-32) YkWndItemCtrlEquip_select_slot_for_item(self, 0u, 0, 0u, (*out_ebx), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
L_1013248c:;
E_1013248c:;
    t72 = g_105781b0;
    ((struct o_101322b0_v880 *)t72)->f_4 = (uint8_t)0u;
    edx = t72;
    goto L_10132496;
L_10132486:;
E_10132486:;
    if (((struct o_101322b0_1 *)self)->f_1c != 1u)
    {
        goto L_101324b8;
    }
    goto L_1013248c;
L_101324b8:;
E_101324b8:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t30 = ((XI_AT(-20) CTkEquip_CloseEquip((struct o_10028cd0_v279 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t31;
    return t30;
L_101324c6:;
E_101324c6:;
    if (((struct o_101322b0_1 *)self)->f_1c != 2u)
    {
        edx = in_edx;
        goto L_10132601;
    }
E_101324d0:;
    ((struct o_101322b0_1 *)self)->f_1c = 1u;
    t23 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    *out_eax = t23;
    t24 = g_10663740;
    t25 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t23, 0u, t24, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (XI_AT(-20) YmSePlayWindowSelect((void **)t26, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t29;
    return t28;
L_101324f9:;
E_101324f9:;
    if (((struct o_101322b0_1 *)self)->f_1c != 2u)
    {
        edx = in_edx;
        goto L_10132601;
    }
E_10132503:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-24) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)(*out_ecx), ecx, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t22;
    return t21;
L_10132512:;
E_10132512:;
    if (((struct o_101322b0_1 *)self)->f_1c != 2u)
    {
        eax = ((struct o_101322b0_1 *)self)->f_1c;
        goto L_10132529;
    }
    eax = ((struct o_101322b0_1 *)self)->f_1c;
E_1013251a:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XI_AT(-24) CTkEquip_do_moveCursor(0u, (struct o_10131840_1 *)(*out_ecx), ecx, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    }
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return t2;
L_10132529:;
E_10132529:;
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_10132601;
    }
E_10132532:;
    if (((int16_t)((struct o_10118db0_1 *)((struct o_101322b0_1 *)self)->f_8)->f_58) < 0)
    {
        eax = ((uint32_t)((struct o_101322b0_1 *)self)->f_8 & 0xffff0000u) | ((struct o_10118db0_1 *)((struct o_101322b0_1 *)self)->f_8)->f_4c;
        edx = in_edx;
        ebp = 0u;
        edi = (uint32_t)((int16_t)((struct o_10118db0_1 *)((struct o_101322b0_1 *)self)->f_8)->f_58);
    }
    else
    {
        eax = ((uint32_t)((struct o_101322b0_1 *)self)->f_8 & 0xffff0000u) | ((struct o_10118db0_1 *)((struct o_101322b0_1 *)self)->f_8)->f_4c;
        edi = (uint32_t)((int16_t)((struct o_10118db0_1 *)((struct o_101322b0_1 *)self)->f_8)->f_58);
    E_10132543:;
        eax = (uint32_t)((int16_t)eax);
        ebp = 0u;
    L_10132546:;
    E_10132546:;
        if (g_1036f744[(int32_t)ebp] == eax)
        {
            edx = g_1036f744[(int32_t)ebp];
            goto L_10132557;
        }
        edx = g_1036f744[(int32_t)ebp];
    E_10132552:;
        if (((int32_t)(ebp + 1u)) <= ((int32_t)edi))
        {
            ebp = ebp + 1u;
            goto L_10132546;
        }
        ebp = ebp + 1u;
    }
L_10132557:;
E_10132557:;
    if (((uint16_t)ecx) != 4u)
    {
        goto L_101325a2;
    }
E_1013255d:;
    if (((int32_t)((ebp + (uint32_t)edi) - 1u)) <= ((int32_t)ebp))
    {
        goto L_10132601;
    }
    ebx = (ebp + (uint32_t)edi) - 1u;
L_10132569:;
E_10132569:;
    t4 = xi_divs(ebx, (uint32_t)edi);
    t5 = xi_mods(ebx, (uint32_t)edi);
    t6 = (t4 & 0xffff0000u) | g_1036f744[(int32_t)t5];
    *out_eax = t6;
    *out_ecx = self;
    *out_edx = t5;
    t7 = equip_slot_index_from_id(t6, out_edx);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((int16_t)t7) < 0)
    {
        eax = t7;
        edx = t9;
        goto L_10132596;
    }
    eax = t7;
    ecx = t8;
    pf = PARITY((uint8_t)t7);
    zf = ((uint16_t)t7) == 0u;
    sf = ((int16_t)t7) < 0;
E_10132583:;
    if ((((struct o_101322b0_1 *)self)->f_20_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
        goto L_101325ea;
    }
    edx = 1u << ((uint32_t)eax & 0x1fu);
    eax = ((struct o_101322b0_1 *)self)->f_20_2;
L_10132596:;
E_10132596:;
    if (((int32_t)(ebx - 1u)) > ((int32_t)ebp))
    {
        ebx = ebx - 1u;
        goto L_10132569;
    }
E_1013259b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101325a2:;
E_101325a2:;
    if (((uint16_t)ecx) != 3u)
    {
        goto L_10132601;
    }
E_101325a8:;
    if (((int32_t)(ebp + 1u)) >= ((int32_t)(ebp + (uint32_t)edi)))
    {
        goto L_10132601;
    }
    ebx = ebp + 1u;
    ebp = ebp + (uint32_t)edi;
L_101325b1:;
E_101325b1:;
    t10 = xi_divs(ebx, (uint32_t)edi);
    t11 = xi_mods(ebx, (uint32_t)edi);
    t12 = (t11 & 0xffff0000u) | g_1036f744[(int32_t)t11];
    *out_eax = t10;
    *out_ecx = self;
    *out_edx = t12;
    t13 = equip_slot_index_from_id(t12, out_edx);
    t14 = (*out_ecx);
    t15 = (uint32_t)(*out_edx);
    if (((int16_t)t13) < 0)
    {
        eax = t13;
        edx = t15;
        goto L_101325de;
    }
    eax = t13;
    ecx = t14;
    pf = PARITY((uint8_t)t13);
    zf = ((uint16_t)t13) == 0u;
    sf = ((int16_t)t13) < 0;
E_101325cb:;
    if ((((struct o_101322b0_1 *)self)->f_20_2 & (1u << ((uint32_t)eax & 0x1fu))) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)eax);
        goto L_101325ea;
    }
    edx = 1u << ((uint32_t)eax & 0x1fu);
    eax = ((struct o_101322b0_1 *)self)->f_20_2;
L_101325de:;
E_101325de:;
    if (((int32_t)(ebx + 1u)) < ((int32_t)ebp))
    {
        ebx = ebx + 1u;
        goto L_101325b1;
    }
E_101325e3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101325ea:;
E_101325ea:;
    t16 = xi_divs(ebx, (uint32_t)edi);
    t17 = xi_mods(ebx, (uint32_t)edi);
    t18 = ((uint32_t)ecx & 0xffff0000u) | g_1036f744[(int32_t)t17];
    *out_edi = edi;
    *out_eax = t16;
    *out_edx = t17;
    t19 = (XI_AT(-28) CTkEquipBase_moveCursor((struct o_10131810_0 *)self, t18, 1u, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_10132601:;
E_10132601:;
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
#define CTkEquip_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) CTkEquip_OnKeyDown(((a0) == 0x101322c7u ? 1u : (a0) == 0x101322ceu ? 2u : (a0) == 0x101322dau ? 3u : (a0) == 0x101322f1u ? 4u : (a0) == 0x10132303u ? 5u : (a0) == 0x1013230fu ? 6u : (a0) == 0x1013231du ? 7u : (a0) == 0x1013232cu ? 8u : (a0) == 0x10132334u ? 9u : (a0) == 0x1013233cu ? 10u : (a0) == 0x10132344u ? 11u : (a0) == 0x1013234cu ? 12u : (a0) == 0x10132354u ? 13u : (a0) == 0x1013235cu ? 14u : (a0) == 0x10132364u ? 15u : (a0) == 0x1013236cu ? 16u : (a0) == 0x1013236eu ? 17u : (a0) == 0x10132374u ? 18u : (a0) == 0x1013237cu ? 19u : (a0) == 0x1013238fu ? 20u : (a0) == 0x10132395u ? 21u : (a0) == 0x10132437u ? 22u : (a0) == 0x1013244au ? 23u : (a0) == 0x10132453u ? 24u : (a0) == 0x1013245fu ? 25u : (a0) == 0x10132464u ? 26u : (a0) == 0x10132466u ? 27u : (a0) == 0x10132472u ? 28u : (a0) == 0x10132477u ? 29u : (a0) == 0x10132486u ? 30u : (a0) == 0x1013248cu ? 31u : (a0) == 0x10132496u ? 32u : (a0) == 0x101324b8u ? 33u : (a0) == 0x101324c6u ? 34u : (a0) == 0x101324d0u ? 35u : (a0) == 0x101324f9u ? 36u : (a0) == 0x10132503u ? 37u : (a0) == 0x10132512u ? 38u : (a0) == 0x1013251au ? 39u : (a0) == 0x10132529u ? 40u : (a0) == 0x10132532u ? 41u : (a0) == 0x10132543u ? 42u : (a0) == 0x10132546u ? 43u : (a0) == 0x10132552u ? 44u : (a0) == 0x10132557u ? 45u : (a0) == 0x1013255du ? 46u : (a0) == 0x10132569u ? 47u : (a0) == 0x10132583u ? 48u : (a0) == 0x10132596u ? 49u : (a0) == 0x1013259bu ? 50u : (a0) == 0x101325a2u ? 51u : (a0) == 0x101325a8u ? 52u : (a0) == 0x101325b1u ? 53u : (a0) == 0x101325cbu ? 54u : (a0) == 0x101325deu ? 55u : (a0) == 0x101325e3u ? 56u : (a0) == 0x101325eau ? 57u : (a0) == 0x10132601u ? 58u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
