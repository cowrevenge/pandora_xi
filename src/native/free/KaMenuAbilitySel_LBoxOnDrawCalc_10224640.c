/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10224640 */
#define XI_TYPED
#include "KaMenuAbilitySel_LBoxOnDrawCalc_10224640.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CheckUse_i_shared_step_10101d00.h"
#include "KaComDataBuf_Exec_1021eb10.h"
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "KaMenuAbilitySel_wraps_GetEntryPtr_10223b80.h"
#include "MenuPanels_ComputeCount_10225120.h"
#include "MenuPanels_ComputeDelta_10225220.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "menu_abisortw_fn_10224120_10224120.h"
#include "menu_abisortw_fn_10224160_10224160.h"
#include "menu_abisortw_fn_102245f0_102245f0.h"

uintptr_t KaMenuAbilitySel_LBoxOnDrawCalc(uint32_t pnx_entry, struct o_10224640_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10224640_1 *machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    uintptr_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    int64_t q13;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10010d10_0 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10223ec0_t3 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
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
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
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
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_10224640_v685 *t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_100013c0_v172 *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224662;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224670;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224678;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224679;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224685;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224690;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022469e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102246b6;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102246bd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102246cb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102246d7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_102246e8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102246fb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224723;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            goto E_10224757;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1022476b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_18 = l_18;
            goto E_1022477d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10224785;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102247ae;
        case 20:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_102247d1;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_102247d6;
        case 22:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_102247df;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_102247e7;
        case 24:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_102247ed;
        case 25:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224802;
        case 26:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1022480a;
        case 27:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224812;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1022481e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_10224826;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224843;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_1022484b;
        case 32:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224855;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224861;
        case 34:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224869;
        case 35:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224871;
        case 36:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10224877;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            goto E_10224887;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            goto E_102248af;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102248b8;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102248c6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_102248cf;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102248e8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102248f6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224900;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224908;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1022490b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1022490e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224912;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224930;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224936;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10224945;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10224960;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1022496d;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1022497c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1022498d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1022499b;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102249b2;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102249bc;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-24) KaComDataBuf_Exec(0u, (struct o_1021eb10_1 *)g_10667154, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1021eb10_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = g_10667150;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-24) KaMenuAbilitySel_make_ability_index(0u, (uintptr_t)t3, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        edx = t6;
    E_10224662:;
        if (((struct o_10386159 *)&g_10386158.a_0[0].p_1)->a_0[(int32_t)((uint32_t)self->f_64)].f_0 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10386159 *)&g_10386158.a_0[0].p_1)->a_0[(int32_t)((uint32_t)self->f_64)].f_0;
            ecx = self->f_64;
        E_10224678:;
            l_18 = ecx;
            loc_18 = ecx;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10386159 *)&g_10386158.a_0[0].p_1)->a_0[(int32_t)((uint32_t)self->f_64)].f_0;
        E_10224670:;
            l_18 = (uint32_t)((uint8_t)eax);
            loc_18 = (uint8_t)eax;
            eax = (uint8_t)eax;
        }
    E_10224679:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) menu_abisortw_fn_102245f0(0u, (struct o_102245f0_1 *)self, loc_18, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
        ecx = t7;
        edx = t8;
    }
E_10224685:;
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102249bc;
    }
    eax = self->f_40;
E_10224690:;
    if (self->f_d2 == 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
E_1022469e:;
    if ((((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)self->f_64)].f_0 - 2u) > 7u)
    {
        ebx = self->f_64;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
    eax = ((struct o_1038615a *)&g_10386158.a_0[0].p_2)->a_0[(int32_t)((uint32_t)self->f_64)].f_0 - 2u;
    ebx = self->f_64;
E_102246b6:;
    switch ((uint32_t)eax)
    {
        case 7:
            goto L_102246bd;
        case 0:
            ;
        case 3:
            goto L_102246fb;
        case 1:
            goto L_10224723;
        case 2:
            goto L_1022476b;
        case 4:
            goto L_10224785;
        case 6:
            goto L_102247ae;
        case 5:
            ebp = in_ebp;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_102248b8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102246bd:;
E_102246bd:;
    l_18 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t45 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t46 = (*out_edx);
    if (t45 == 0)
    {
        eax = t45;
        edx = t46;
    }
    else
    {
        eax = t45;
        edx = t46;
    E_102246cb:;
        t47 = ((struct o_10005a40_v7194 *)eax)->f_28;
        ((struct o_1012ccd0_v68 *)g_10578474)->f_20 = t47;
        eax = t47;
    }
E_102246d7:;
    l_18 = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t48 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)self, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t48 == 0u)
    {
        ecx = t49;
        edx = t50;
        ebp = in_ebp;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    else
    {
        eax = t48;
        ecx = t49;
    E_102246e8:;
        t51 = ((struct o_100dc0e0_v17 *)eax)->f_c;
        ((struct o_1012ccd0_v68 *)g_10578474)->f_2c = t51;
        edx = t51;
        ebp = in_ebp;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
L_102248b8:;
E_102248b8:;
    if (g_10386158.a_0[(int32_t)((uint32_t)self->f_64)].f_0 == 0u)
    {
        eax = self->f_64;
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_10386158.a_0[(int32_t)((uint32_t)self->f_64)].f_0;
        goto L_102248e8;
    }
    eax = self->f_64;
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_10386158.a_0[(int32_t)((uint32_t)self->f_64)].f_0;
E_102248c6:;
    *out_ecx = ecx;
    *out_edx = edx;
    t52 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 != 0)
    {
        eax = t52;
        ecx = t53;
        edx = t54;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_102248e8;
    }
    eax = t52;
E_102248cf:;
    l_18 = 1u;
    t55 = self->f_8;
    l_1c.f_0 = t55;
    *out_edx = t55;
    t56 = (XI_AT(-32) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t55, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t57 = (*out_edx);
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = ebp;
    *out_edx = t57;
    return t56;
L_102246fb:;
E_102246fb:;
    l_18 = 0u;
    l_1c.f_0 = 0u;
    t39 = self->f_30;
    l_20.f_0 = t39;
    *out_eax = t39;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t40 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t39, &pnx_callee_eax), pnx_callee_eax);
    }
    t41 = (*out_edx);
    l_20.f_0 = t40;
    *out_edx = t41;
    t42 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), t40, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t43 = (*out_edx);
    t44 = g_10578474;
    ((struct o_1012ccd0_v68 *)t44)->f_24 = t42;
    ecx = t44;
    edx = t43;
    ebp = in_ebp;
    loc_c = in_ebx;
    loc_10 = in_esi;
    loc_14 = in_edi;
    goto L_102248b8;
L_10224723:;
E_10224723:;
    l_18 = 0u;
    l_1c.f_0 = 0u;
    t29 = self->f_30;
    l_20.f_0 = t29;
    *out_eax = t29;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t29, &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (*out_edx);
    l_20.f_0 = t30;
    t32 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), t30, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_18 = 0xffffffffu;
    t33 = g_10578474;
    ((struct o_1012ccd0_v68 *)t33)->f_24 = t32;
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t34 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)self, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 == 0u)
    {
        ecx = t35;
        edx = t36;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t34;
    E_10224757:;
        t37 = ((struct o_100dc0e0_v17 *)eax)->f_c;
        t38 = g_10578474;
        ((struct o_1012ccd0_v68 *)t38)->f_20 = t37;
        ecx = t37;
        edx = t38;
        ebp = in_ebp;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
    goto L_102248b8;
L_1022476b:;
E_1022476b:;
    l_18 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t25 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 == 0)
    {
        ecx = t26;
        edx = t27;
        ebp = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102248b8;
    }
    eax = t25;
    edx = t27;
E_1022477d:;
    eax = ((struct o_10005a40_v7194 *)eax)->f_28;
    ebp = in_ebp;
L_102248af:;
E_102248af:;
    t28 = g_10578474;
    ((struct o_1012ccd0_v68 *)t28)->f_20 = eax;
    ecx = t28;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    goto L_102248b8;
L_10224785:;
E_10224785:;
    l_18 = 0xffffffffu;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t19 = (menu_abisortw_fn_10224160((struct o_10224160_0 *)self, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_10010d10_0 *)pnx_callee_eax));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_18 = (uintptr_t)(&g_10485a30);
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x63u;
    t22 = ((uint32_t)t21 & 0xffff0000u) | t19->f_6;
    l_24.f_0 = t22;
    *out_edx = t22;
    t23 = (uint32_t)(XI_AT(-40) CheckUse_i_shared_step((uint16_t *)(&g_10485a30), t22, 0x63u, 0u, out_ecx));
    t24 = (*out_edx);
    eax = (uint16_t)t23;
    edx = t24;
    ebp = in_ebp;
    goto L_102248af;
L_102247ae:;
E_102247ae:;
    l_18 = in_ebp;
    t10 = self->f_30;
    l_1c.f_0 = t10;
    *out_eax = eax;
    *out_edx = t10;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t10, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_8.f_0 = t11;
    if (ebx == 9u)
    {
        ecx = t11;
        edx = t12;
        loc_8 = t11;
    E_10224855:;
        if (g_10485640.f_0_1 != 0x11u)
        {
            edx = ((uint32_t)edx & 0xffffff00u) | g_10485640.f_0_1;
            goto L_10224869;
        }
        edx = ((uint32_t)edx & 0xffffff00u) | g_10485640.f_0_1;
    E_10224861:;
        ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
    L_10224877:;
    E_10224877:;
        eax = 0x11u;
        ebp = 0x78u;
        edi = ((-(((uint8_t)ebx) < 0x28u)) & 0xfffffffeu) + 2u;
    }
    else
    {
        ecx = t11;
        edx = t12;
        loc_8 = t11;
    E_102247d1:;
        if (ebx == 0xfu)
        {
        E_10224812:;
            if (g_10485640.f_0_1 != 0x14u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | g_10485640.f_0_1;
                goto L_10224843;
            }
        E_1022481e:;
            edx = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1));
        L_10224826:;
        E_10224826:;
            q13 = (int64_t)cow_muls(0x66666667u, (uint32_t)edx - 0xau);
            t14 = (uint32_t)(((int32_t)cow_qhi(q13)) >> 3u);
            eax = t14 >> 0x1fu;
            edx = t14;
            ebp = 0xf0u;
            edi = (t14 + (t14 >> 0x1fu)) + 1u;
        }
        else
        {
        E_102247d6:;
            if (ebx != 0x12u)
            {
                eax = 9u;
                ebp = 0u;
                edi = 0u;
            }
            else
            {
            E_102247df:;
                if (g_10485640.f_0_1 != 9u)
                {
                    goto L_10224802;
                }
            E_102247e7:;
                ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 1)));
            L_102247ed:;
            E_102247ed:;
                eax = 9u;
                ebp = 0x5au;
                edi = ((-(((uint8_t)ebx) < 0x19u)) & 0xfffffffdu) + 3u;
            }
        }
    }
L_10224887:;
E_10224887:;
    l_1c.f_0 = ebp;
    l_20.f_0 = edi;
    l_24.f_0 = ecx;
    *out_eax = eax;
    t15 = MenuPanels_ComputeCount((struct o_10225120_0 *)(&g_10666ec0), ecx, edi, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    l_1c.f_0 = ebp;
    l_20.f_0 = edi;
    t16 = l_8.f_0;
    ((struct o_1012ccd0_v68 *)g_10578474)->f_24 = t15;
    l_24.f_0 = t16;
    *out_edx = t16;
    t17 = MenuPanels_ComputeDelta((struct o_10225120_0 *)(&g_10666ec0), t16, edi, ebp, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    ebp = l_18;
    goto L_102248af;
L_10224802:;
E_10224802:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 9u)
    {
        eax = 9u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
E_1022480a:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    goto L_102247ed;
L_10224843:;
E_10224843:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x14u)
    {
        eax = 0x14u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
E_1022484b:;
    edx = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
    goto L_10224826;
L_10224869:;
E_10224869:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) != 0x11u)
    {
        eax = 0x11u;
        ebp = 0u;
        edi = 0u;
        goto L_10224887;
    }
E_10224871:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    goto L_10224877;
L_102248e8:;
E_102248e8:;
    if (((uint8_t)arg_0x4) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
    E_102248f6:;
        if (self->f_d0 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_d0;
        }
        else
        {
        E_10224900:;
            if (self->f_68 == 0)
            {
            E_10224936:;
                t62 = self->f_30;
                l_18 = t62;
                *out_eax = t62;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t63 = (menu_abisortw_fn_10224120((struct o_102240b0_0 *)self, t62, &pnx_callee_eax), pnx_callee_eax);
                }
                t64 = (uintptr_t)((void *)(*out_ecx));
                t65 = (*out_edx);
                if (((int32_t)t63) < 0)
                {
                    eax = t63;
                    edx = t65;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                    eax = t63;
                    ecx = t64;
                    edx = t65;
                E_10224945:;
                    l_18 = eax;
                    {
                        l_18 = eax;
                        pnx_callee_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t66 = ((XI_AT(-28) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10224640_v685 *)pnx_callee_eax));
                    }
                    t67 = (*out_edx);
                    *out_edx = t67;
                    {
                        pnx_callee_eax = (*out_eax);
                        t68 = ((XI_AT(-28) KaMenuAbilitySel_wraps_GetEntryPtr((struct o_10223b80_0 *)t66, l_18, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t69 = (*out_edx);
                    l_18 = 2u;
                    l_1c.f_0 = t68;
                    *out_edx = t69;
                    {
                        *out_ecx = g_105781f8;
                        t70 = (XI_AT(-32) CTkHelp_SetHelpString((*out_eax), t68, 2u, out_ecx, out_edx));
                    }
                    t71 = (*out_edx);
                    eax = t70;
                    edx = t71;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            }
            else
            {
                eax = self->f_68;
            E_10224908:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    goto L_10224930;
                }
                eax = (uint32_t)eax - 1u;
            E_1022490b:;
                if (eax != 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    goto L_10224960;
                }
                eax = (uint32_t)eax - 1u;
            E_1022490e:;
                l_18 = 2u;
                l_1c.f_0 = 0xbu;
                loc_1c = 0xbu;
            L_10224912:;
            E_10224912:;
                l_20.f_0 = 0xeu;
                *out_eax = eax;
                *out_edx = edx;
                t58 = StringPageDestroyAll(((void *)(*out_ecx)), loc_1c, (*out_edx), 0xeu, loc_1c, &pnx_callee_eax, out_ecx, out_edx);
                t59 = (*out_edx);
                l_1c.f_0 = t58;
                *out_edx = t59;
                {
                    *out_ecx = g_105781f8;
                    t60 = (XI_AT(-32) CTkHelp_SetHelpString((*out_eax), t58, 2u, out_ecx, out_edx));
                }
                t61 = (*out_edx);
                self->f_d0 = (uint8_t)((uint8_t)ebx);
                eax = t60;
                edx = t61;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        }
    L_10224960:;
    E_10224960:;
        if (((struct o_10222ad0_v25 *)g_10667144)->f_8 != 0)
        {
        E_1022496d:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t72 = (CTkMouse_IsLockedByMenu((struct o_101252c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
            }
            t73 = (*out_edx);
            if (((uint8_t)t72) == 0u)
            {
                eax = t72;
                edx = t73;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
            else
            {
            E_1022497c:;
                l_8.f_0 = 0u;
                l_4.f_0 = 0u;
                if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                }
                else
                {
                    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                E_1022498d:;
                    t74 = ((struct o_10081550_0 *)eax)->f_4;
                    l_8.f_0 = t74;
                    t75 = ((struct o_10081550_0 *)eax)->f_8;
                    l_4.f_0 = t75;
                    eax = t75;
                }
            E_1022499b:;
                l_18 = (uintptr_t)(&l_8);
                *out_eax = eax;
                *out_edx = g_10667144;
                t76 = g_10667144;
                t77 = CTkMenuCtrlData_IsOnWindow((struct o_10118c10_0 *)((struct o_10222ad0_v25 *)t76)->f_8, (struct o_10056160_v50 *)(&l_8));
                t78 = (*out_edx);
                if (((uint8_t)t77) == 0u)
                {
                    eax = t77;
                    edx = t78;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
                else
                {
                    edx = t78;
                E_102249b2:;
                    l_18 = 0u;
                    l_1c.f_0 = 8u;
                    *out_eax = (uintptr_t)self->f_0;
                    *out_edx = edx;
                    t79 = self->f_0;
                    t80 = XI_CALL_AT(-20, (uintptr_t)(*(uint32_t *)((unsigned char *)t79 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)0u);
                    t81 = (*out_edx);
                    eax = t80;
                    edx = t81;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            }
        }
    }
L_102249bc:;
E_102249bc:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10224930:;
E_10224930:;
    l_18 = 2u;
    l_1c.f_0 = 0xau;
    loc_1c = 0xau;
    goto L_10224912;
    return 0u;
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
#define KaMenuAbilitySel_LBoxOnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) KaMenuAbilitySel_LBoxOnDrawCalc(((a0) == 0x10224662u ? 1u : (a0) == 0x10224670u ? 2u : (a0) == 0x10224678u ? 3u : (a0) == 0x10224679u ? 4u : (a0) == 0x10224685u ? 5u : (a0) == 0x10224690u ? 6u : (a0) == 0x1022469eu ? 7u : (a0) == 0x102246b6u ? 8u : (a0) == 0x102246bdu ? 9u : (a0) == 0x102246cbu ? 10u : (a0) == 0x102246d7u ? 11u : (a0) == 0x102246e8u ? 12u : (a0) == 0x102246fbu ? 13u : (a0) == 0x10224723u ? 14u : (a0) == 0x10224757u ? 15u : (a0) == 0x1022476bu ? 16u : (a0) == 0x1022477du ? 17u : (a0) == 0x10224785u ? 18u : (a0) == 0x102247aeu ? 19u : (a0) == 0x102247d1u ? 20u : (a0) == 0x102247d6u ? 21u : (a0) == 0x102247dfu ? 22u : (a0) == 0x102247e7u ? 23u : (a0) == 0x102247edu ? 24u : (a0) == 0x10224802u ? 25u : (a0) == 0x1022480au ? 26u : (a0) == 0x10224812u ? 27u : (a0) == 0x1022481eu ? 28u : (a0) == 0x10224826u ? 29u : (a0) == 0x10224843u ? 30u : (a0) == 0x1022484bu ? 31u : (a0) == 0x10224855u ? 32u : (a0) == 0x10224861u ? 33u : (a0) == 0x10224869u ? 34u : (a0) == 0x10224871u ? 35u : (a0) == 0x10224877u ? 36u : (a0) == 0x10224887u ? 37u : (a0) == 0x102248afu ? 38u : (a0) == 0x102248b8u ? 39u : (a0) == 0x102248c6u ? 40u : (a0) == 0x102248cfu ? 41u : (a0) == 0x102248e8u ? 42u : (a0) == 0x102248f6u ? 43u : (a0) == 0x10224900u ? 44u : (a0) == 0x10224908u ? 45u : (a0) == 0x1022490bu ? 46u : (a0) == 0x1022490eu ? 47u : (a0) == 0x10224912u ? 48u : (a0) == 0x10224930u ? 49u : (a0) == 0x10224936u ? 50u : (a0) == 0x10224945u ? 51u : (a0) == 0x10224960u ? 52u : (a0) == 0x1022496du ? 53u : (a0) == 0x1022497cu ? 54u : (a0) == 0x1022498du ? 55u : (a0) == 0x1022499bu ? 56u : (a0) == 0x102249b2u ? 57u : (a0) == 0x102249bcu ? 58u : 0u), (struct o_10224640_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10224640_1 *)(uintptr_t)(a10), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
