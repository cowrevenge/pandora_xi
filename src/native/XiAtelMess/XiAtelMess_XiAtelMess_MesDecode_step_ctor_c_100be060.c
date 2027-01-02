/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100be060 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_c_100be060.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "DmsgTextSubI_wraps_dtor_10258be0.h"
#include "DmsgText_GetCellCol0_10257970.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaBuffData_ctor_wrapper_f_10258c20.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenuSubE_wraps_FreeStrings_10155500.h"
#include "TargetMenu_GetField8_10155600.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "TargetMenu_IndexOf_wrapper_10154a40.h"
#include "TargetMenu_LoadMessageSetByState_shared_step_10155550.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f_10227330.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_a_101c8200.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_b_100be680.h"
#include "XiAtelMess_MesDecode_step_ctor_shared_step_c_100bdbe0.h"
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "file_buffer_release_data_10257b40.h"
#include "forward_to_XiString_c_str_stub_c_10258c50.h"
#include "game_compute_indirect_100be690.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(uint32_t pnx_entry, struct o_100be060_1 *self, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_100be060_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100be060_v997 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_100be060_v1097 *)(uintptr_t)(xi_my + (-64)))
#define l_20 (*(struct o_100bdbe0_2 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6146 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_100be060_v997 l_50;
    struct o_100be060_v1097 l_40;
    struct o_100bdbe0_2 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    struct o_100bdad0_2 *t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1000d400_0 *t26;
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
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be071;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be09f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be0ae;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be0c5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be0d2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be0d7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be0e0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be0ef;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be0f4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be10b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be118;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be11d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be12a;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be12f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be135;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be138;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be13b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be14a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be15e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be16d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be181;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be190;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be19a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_100be19e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_100be1a6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1b2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be1b6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be1bf;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1ca;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1d1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1db;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1e7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be1fc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be203;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be20d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be217;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be22c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be231;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be237;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be23a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be23d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be24c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be260;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be26f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be283;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be292;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be29c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_100be2a0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_100be2a8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be2b1;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be2bc;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be2c3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be2c7;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be2d0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be2d9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be2e4;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be2f0;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be305;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be30e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be315;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be31f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be329;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be33e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be347;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be34c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be35c;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be368;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be389;
        case 69:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be391;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be396;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be39f;
        case 72:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3aa;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3af;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3b9;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3c2;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be3c7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3d7;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3f5;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be3ff;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be404;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be414;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be432;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be43c;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be441;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be451;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be45e;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be46b;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be470;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be480;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be497;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4a4;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be4a9;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4b9;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4c1;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4c4;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4c7;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4d8;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4e9;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4f0;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be4f4;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be505;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be509;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be512;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be51d;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be524;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be52e;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be53a;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be54f;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be556;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be560;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be56a;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be57f;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebx = l_54.f_0;
            *out_ebx = l_54.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_100be581;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be591;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5ae;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be5b2;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be5bb;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5c6;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5d7;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5de;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5e8;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            goto E_100be5f1;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be5fe;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_100be60b;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_100be620;
        default:
            break;
    }
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-96) KaBuffData_ctor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_100be071:;
    t3 = arg_0x4;
    l_50.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 1)) = (uint8_t)0u;
    t4 = *((uint8_t *)t3);
    *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t4))) << 0);
    if ((((uint8_t)arg_0x4) - 0xau) > 0x15u)
    {
        loc_54 = in_ebx;
        loc_58 = in_esi;
        loc_5c = in_edi;
        goto L_100be5f1;
    }
    eax = t3;
    ecx = ((uint8_t)arg_0x4) - 0xau;
    edi = (uint8_t)arg_0x4;
E_100be09f:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_100be581;
        case 6:
            edx = 1u;
            goto L_100be0ae;
        case 7:
            edx = 2u;
            goto L_100be0f4;
        case 8:
            ;
        case 9:
            ;
        case 10:
            edx = 3u;
            goto L_100be12f;
        case 11:
            ;
        case 12:
            ;
        case 13:
            edx = 4u;
            goto L_100be231;
        case 14:
            goto L_100be34c;
        case 15:
            goto L_100be3c7;
        case 16:
            goto L_100be404;
        case 17:
            goto L_100be441;
        case 18:
            goto L_100be470;
        case 19:
            ;
        case 20:
            ;
        case 21:
            goto L_100be4a9;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            edx = 11u;
            loc_54 = in_ebx;
            loc_58 = in_esi;
            loc_5c = in_edi;
            goto L_100be5f1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100be0ae:;
E_100be0ae:;
    if (g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_bfe] != 0)
    {
        eax = g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_bfe];
        goto L_100be0d7;
    }
    eax = g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_bfe];
E_100be0c5:;
    t117 = self->f_10;
    l_60.f_0 = t117;
    *out_edx = t117;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(t117, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t118 = (*out_edx);
    edx = t118;
E_100be0d2:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
L_100be5f1:;
E_100be5f1:;
    t122 = self->f_c;
    l_60.f_0 = t122;
    *out_eax = t122;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t123 = (XiString_c_str((struct o_1018d470_0 *)(((struct o_100be060_v844 *)&l_50.a_4[0])), &pnx_callee_eax), pnx_callee_eax);
    }
    t124 = (*out_edx);
    eax = t123;
    edx = t124;
E_100be5fe:;
    l_64.f_0 = eax;
    t125 = self->f_704;
    l_68.f_0 = (uintptr_t)t125;
    *out_edx = edx;
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0_4 = l_50.f_0_4;
        ((struct o_100be060_v844 *)&l_50.a_4[0])->f_0 = ((struct o_100be060_v844 *)&l_50.a_4[0])->f_0;
        *(&l_50.a_4[1]) = *(&l_50.a_4[1]);
        t126 = (XI_AT(-108) XiAtelMess_XiAtelMess_convert_text_by_language((void *)t125, t125, (struct o_100c2bf0_2 *)eax, eax, (*out_edx), l_60.f_0, &pnx_callee_eax, out_ecx, out_edx));
    }
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_100be60b:;
    self->f_704 = (struct o_100bdad0_2 *)eax;
    self->f_c = 0u;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t128 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t128;
E_100be620:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100be0d7:;
E_100be0d7:;
    t119 = ((struct o_10076ff0_v1707 *)eax)->f_210;
    if (((uint16_t)t119) == 0u)
    {
    E_100be11d:;
        l_60.f_0 = (uint32_t)((uint32_t)eax + 0x7cu);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) XiString_Assign_cstr((uint32_t)eax + 0x7cu, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t121 = (*out_edx);
        edx = t121;
    E_100be12a:;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    else
    {
    E_100be0e0:;
        l_60.f_0 = (uint32_t)((uint32_t)eax + 0x214u);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) XiString_Assign_cstr((uint32_t)eax + 0x214u, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t120 = (*out_edx);
        edx = t120;
    E_100be0ef:;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    goto L_100be5f1;
L_100be0f4:;
E_100be0f4:;
    if (g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_c00] != 0)
    {
        eax = g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_c00];
        goto L_100be0d7;
    }
    eax = g_10480af0.a_0[((struct o_100be060_v1102 *)self->f_4)->f_c00];
E_100be10b:;
    t115 = self->f_14;
    l_60.f_0 = t115;
    *out_edx = t115;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(t115, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t116 = (*out_edx);
    edx = t116;
E_100be118:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be12f:;
E_100be12f:;
    if (edi == 0x12u)
    {
        eax = (uint32_t)eax + 1u;
    E_100be181:;
        l_60.f_0 = (uintptr_t)(&l_20);
        l_64.f_0 = eax;
        l_68.f_0 = (uintptr_t)(&self->a_50[0]);
        XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, eax, (uintptr_t)(&self->a_50[0]), out_edx);
        t97 = (*out_edx);
        edx = t97;
    E_100be190:;
        eax = (uint32_t)((int16_t)l_20.f_0_2);
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    else
    {
        eax = (uint32_t)eax + 1u;
        edi = (uint32_t)edi - 0x12u;
    E_100be135:;
        if (edi == 1u)
        {
        E_100be15e:;
            l_60.f_0 = (uintptr_t)(&l_20);
            l_64.f_0 = eax;
            l_68.f_0 = (uintptr_t)(&self->a_50[0]);
            XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
        E_100be16d:;
            eax = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
            edx = self->f_4;
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
        }
        else
        {
            edi = (uint32_t)edi - 1u;
        E_100be138:;
            if (edi != 1u)
            {
            E_100be19a:;
                eax = arg_0x4;
                loc_54 = in_ebx;
                loc_58 = in_esi;
                loc_5c = in_edi;
            }
            else
            {
            E_100be13b:;
                l_60.f_0 = (uintptr_t)(&l_20);
                l_64.f_0 = eax;
                l_68.f_0 = (uintptr_t)(&self->a_50[0]);
                XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, eax, (uintptr_t)(&self->a_50[0]), out_edx);
                t96 = (*out_edx);
                edx = t96;
            E_100be14a:;
                eax = ((struct o_100be060_v1102 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
            }
        }
    }
E_100be19e:;
    if (eax == 0)
    {
        goto L_100be5f1;
    }
E_100be1a6:;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t98 = (uint32_t)(XI_AT(-100) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, eax, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
E_100be1b2:;
    if (eax != 0)
    {
        goto L_100be1ca;
    }
E_100be1b6:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t100 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t100;
E_100be1bf:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be1ca:;
E_100be1ca:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t101 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t102 = (*out_ecx);
    t103 = (*out_edx);
    eax = t101;
    ecx = t102;
    edx = t103;
E_100be1d1:;
    if (eax == 0)
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    else
    {
        edi = eax;
    E_100be1db:;
        l_60.f_0 = 2u;
        l_64.f_0 = (uintptr_t)(&l_50);
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = edx;
        t104 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_50), 2u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
        t105 = (*out_edx);
        eax = t104;
        edx = t105;
    E_100be1e7:;
        *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            t106 = ((XI_AT(-100) XiString_Assign_cstr((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        eax = t106;
    E_100be1fc:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)edi);
        t107 = *((uintptr_t *)edi);
        t108 = XI_CALL_AT(-92, (uintptr_t)((struct o_1000d400_0 *)t107)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
        t109 = (*out_edx);
        eax = t108;
        edx = t109;
    E_100be203:;
        l_60.f_0 = eax;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t110 = (*out_ecx);
        t111 = (*out_edx);
        ecx = t110;
        edx = t111;
    E_100be20d:;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t112 = (game_compute_indirect((struct o_100be690_0 *)(&l_50), &pnx_callee_eax), pnx_callee_eax);
        }
        t113 = (*out_edx);
        eax = t112;
        edx = t113;
    E_100be217:;
        *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) TextInputFiles_Append((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t114 = (*out_edx);
        edx = t114;
    E_100be22c:;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    goto L_100be5f1;
L_100be231:;
E_100be231:;
    if (edi == 0x15u)
    {
        eax = (uint32_t)eax + 1u;
    E_100be283:;
        l_60.f_0 = (uintptr_t)(&l_20);
        l_64.f_0 = eax;
        l_68.f_0 = (uintptr_t)(&self->a_50[0]);
        t70 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    E_100be292:;
        edi = (uint32_t)((int16_t)l_20.f_0_2);
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    else
    {
        eax = (uint32_t)eax + 1u;
        edi = (uint32_t)edi - 0x15u;
    E_100be237:;
        if (edi == 1u)
        {
        E_100be260:;
            l_60.f_0 = (uintptr_t)(&l_20);
            l_64.f_0 = eax;
            l_68.f_0 = (uintptr_t)(&self->a_50[0]);
            XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, eax, (uintptr_t)(&self->a_50[0]), out_edx);
            t69 = (*out_edx);
            edx = t69;
        E_100be26f:;
            eax = (uint32_t)((int16_t)l_20.f_0_2);
            edi = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
            loc_54 = l_54.f_0;
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
        }
        else
        {
            edi = (uint32_t)edi - 1u;
        E_100be23a:;
            if (edi != 1u)
            {
            E_100be29c:;
                edi = arg_0x4;
                loc_54 = in_ebx;
                loc_58 = in_esi;
                loc_5c = in_edi;
            }
            else
            {
            E_100be23d:;
                l_60.f_0 = (uintptr_t)(&l_20);
                l_64.f_0 = eax;
                l_68.f_0 = (uintptr_t)(&self->a_50[0]);
                t68 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), eax, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
                eax = t68;
            E_100be24c:;
                edx = self->f_4;
                edi = ((struct o_100be060_v1102 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
            }
        }
    }
E_100be2a0:;
    if (edi == 0)
    {
        goto L_100be5f1;
    }
E_100be2a8:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (TargetMenu_LoadMessageSetByState_shared_step((struct o_10155550_0 *)(&l_40), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100be2b1:;
    l_60.f_0 = (uintptr_t)(&l_40);
    l_64.f_0 = edi;
    {
        l_64.f_0 = edi;
        l_60.f_0 = (uintptr_t)(&l_40);
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(&l_40);
        *out_edx = edx;
        t74 = ((XI_AT(-104) CTkSocial_fn_10153ff0(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100be2bc:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (XI_AT(-104) TargetMenu_IndexOf_wrapper(0u, (struct o_100be060_v950 *)eax, l_64.f_0, (uintptr_t)(&l_40), in_af, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_100be060_v950 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_100be2c3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100be2e4;
    }
E_100be2c7:;
    *out_eax = eax;
    *out_edx = edx;
    t79 = (XI_AT(-96) TargetMenuSubE_wraps_FreeStrings((struct o_10155500_0 *)(&l_40), (*out_edx), out_edx));
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_100be2d0:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t81 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t81;
E_100be2d9:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be2e4:;
E_100be2e4:;
    l_60.f_0 = 3u;
    l_64.f_0 = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_50), 3u, (*out_eax), ecx, &pnx_callee_eax, out_ecx);
    t82 = (*out_edx);
    edx = t82;
E_100be2f0:;
    *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
    l_60.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        t83 = ((XI_AT(-100) XiString_Assign_cstr((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_100be305:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t85 = (TargetMenu_GetField8((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t85;
E_100be30e:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t86 = *((uintptr_t *)eax);
    t87 = XI_CALL_AT(-92, (uintptr_t)((struct o_1000d400_0 *)t86)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_100be315:;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    ecx = t89;
    edx = t90;
E_100be31f:;
    l_60.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t91 = (game_compute_indirect((struct o_100be690_0 *)(&l_50), &pnx_callee_eax), pnx_callee_eax);
    }
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100be329:;
    *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
    l_60.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        t93 = ((XI_AT(-100) TextInputFiles_Append((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_100be33e:;
    *out_edx = edx;
    (XI_AT(-96) TargetMenuSubE_wraps_FreeStrings((struct o_10155500_0 *)(&l_40), (*out_edx), out_edx));
    t95 = (*out_edx);
    edx = t95;
E_100be347:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be34c:;
E_100be34c:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    t54 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_100be35c:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-96) KaBuffData_ctor_wrapper_f((uintptr_t *)(&l_40), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_100be368:;
    l_60.f_0 = 0u;
    t56 = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
    l_64.f_0 = t56;
    l_68.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = self->f_4;
    t57 = self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t58 = (XI_AT(-108) XiAtelMess_do_GetRowInfo(0u, (struct o_10157050_1 *)g_10578768, (struct o_100c0500_v2409 *)(&l_40), t56, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10157050_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100be389:;
    if (eax != 0)
    {
        goto L_100be3aa;
    }
E_100be391:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        t60 = (XI_AT(-96) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&l_40), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_100be396:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t62 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t62;
E_100be39f:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be3aa:;
E_100be3aa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&l_40);
        t63 = forward_to_XiString_c_str_stub_c((*out_eax), out_ecx, out_edx);
    }
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_100be3af:;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        t65 = ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_100be3b9:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-96) DmsgTextSubI_wraps_dtor((struct o_10258930_0 *)(&l_40), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t67 = (*out_edx);
    edx = t67;
E_100be3c2:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be3c7:;
E_100be3c7:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uint32_t)eax + 1u, (uintptr_t)(&self->a_50[0]), out_edx);
E_100be3d7:;
    t49 = ((struct o_100be060_v1102 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
    l_60.f_0 = t49;
    t50 = l_20.f_0_2;
    t51 = ((XI_AT(-100) XiAtelMess_MesDecode_step_ctor_c_step_ctor_wrapper_f((uintptr_t)(*(&g_106671a4.f_10)), t49, t49, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_100be3f5:;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t53 = (*out_edx);
    edx = t53;
E_100be3ff:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be404:;
E_100be404:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uint32_t)eax + 1u, (uintptr_t)(&self->a_50[0]), out_edx);
    t44 = (*out_edx);
    edx = t44;
E_100be414:;
    t45 = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
    l_60.f_0 = t45;
    *out_eax = t45;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = g_10621950;
        t46 = (DmsgText_GetCellCol0(t45, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100be432:;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    edx = t48;
E_100be43c:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be441:;
E_100be441:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    t38 = XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100be451:;
    t40 = (uint32_t)((int16_t)l_20.f_0_2);
    l_6c.f_0 = t40;
    l_70.f_0 = 0x14u;
    *out_eax = eax;
    *out_edx = edx;
    t41 = StringPageDestroyAll((void *)(*out_ecx), t40, (*out_edx), 0x14u, t40, &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100be45e:;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t43 = (*out_edx);
    edx = t43;
E_100be46b:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be470:;
E_100be470:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uintptr_t)(&self->a_50[0]), (uintptr_t)(&l_20), out_edx);
E_100be480:;
    t33 = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
    l_6c.f_0 = t33;
    l_70.f_0 = 0x14u;
    *out_eax = t33;
    *out_edx = self->f_4;
    t34 = self->f_4;
    t35 = StringPageDestroyAll((void *)(*out_ecx), t33, (*out_edx), 0x14u, t33, &pnx_callee_eax, out_ecx, out_edx);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100be497:;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_edx);
    edx = t37;
E_100be4a4:;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
L_100be4a9:;
E_100be4a9:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uint32_t)eax + 1u, (uintptr_t)(&self->a_50[0]), out_edx);
    t18 = (*out_edx);
    edx = t18;
E_100be4b9:;
    if (edi == 0x1du)
    {
    E_100be4e9:;
        eax = (uint32_t)((int16_t)l_20.f_0_2);
    }
    else
    {
        edi = (uint32_t)edi - 0x1du;
    E_100be4c1:;
        if (edi == 1u)
        {
        E_100be4d8:;
            eax = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
            edx = (uint32_t)((int16_t)l_20.f_0_2);
        }
        else
        {
            edi = (uint32_t)edi - 1u;
        E_100be4c4:;
            if (edi != 1u)
            {
            E_100be4f0:;
                eax = arg_0x4;
            }
            else
            {
            E_100be4c7:;
                eax = ((struct o_100be060_v1102 *)self->f_4)->a_c50[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
            }
        }
    }
E_100be4f4:;
    l_60.f_0 = (uint32_t)((uint32_t)eax + 0xe000u);
    *out_eax = (uint32_t)eax + 0xe000u;
    *out_edx = edx;
    t19 = (uint32_t)(XI_AT(-100) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint32_t)eax + 0xe000u, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100be505:;
    if (eax != 0)
    {
        goto L_100be51d;
    }
E_100be509:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t21 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t21;
E_100be512:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be51d:;
E_100be51d:;
    *out_eax = (uintptr_t)((struct o_100be060_v811 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (TargetMenu_GetObjectPtr(((struct o_100be060_v811 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100be524:;
    if (eax == 0)
    {
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    else
    {
        edi = eax;
    E_100be52e:;
        l_60.f_0 = 8u;
        l_64.f_0 = (uintptr_t)(&l_50);
        *out_eax = eax;
        t24 = XiAtelMess_MesDecode_step_ctor_shared_step_b((struct o_100be680_0 *)(&l_50), 8u, (*out_eax), (uintptr_t)(&l_50), &pnx_callee_eax, out_ecx);
        eax = t24;
    E_100be53a:;
        *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_50);
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) XiString_Assign_cstr((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t25 = (*out_edx);
        edx = t25;
    E_100be54f:;
        *out_eax = (uintptr_t)(*((struct o_1000d400_0 **)edi));
        *out_edx = edx;
        t26 = *((struct o_1000d400_0 **)edi);
        t27 = XI_CALL_AT(-92, (uintptr_t)t26->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000d400_0 **)edi), (uintptr_t)0u, 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_100be556:;
        l_60.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            t29 = ((XI_AT(-100) TextInputFiles_Append(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_100be560:;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t31 = (game_compute_indirect((struct o_100be690_0 *)(&l_50), &pnx_callee_eax), pnx_callee_eax);
        }
        eax = t31;
    E_100be56a:;
        *((uint8_t *)((unsigned char *)&l_50.f_0_4 + 2)) = (uint8_t)0u;
        l_60.f_0 = (uintptr_t)(&l_50);
        *out_edx = (uintptr_t)(&l_50);
        {
            *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
            ((XI_AT(-100) TextInputFiles_Append((uintptr_t)(&l_50), in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        edx = t32;
    E_100be57f:;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
    }
    goto L_100be5f1;
L_100be581:;
E_100be581:;
    l_60.f_0 = (uintptr_t)(&l_20);
    l_64.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_68.f_0 = (uintptr_t)(&self->a_50[0]);
    XiAtelMess_MesDecode_step_ctor_shared_step_c((struct o_100bdbe0_0 *)(&self->a_50[0]), (uint32_t)eax + 1u, &l_20, (uint32_t)eax + 1u, (uintptr_t)(&self->a_50[0]), out_edx);
    t6 = (*out_edx);
    edx = t6;
E_100be591:;
    t7 = ((struct o_100be060_v1102 *)self->f_4)->a_c64[(int32_t)((uint32_t)((int16_t)l_20.f_0_2))];
    l_60.f_0 = t7;
    *out_eax = t7;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-100) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&g_10489948), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_101c8150_1 *)(*out_esi), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_100be5ae:;
    if (eax != 0)
    {
        goto L_100be5c6;
    }
E_100be5b2:;
    *out_eax = eax;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t10 = (XI_AT(-96) XiString_dtor((uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0])), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t10;
E_100be5bb:;
    *out_ebx = l_54.f_0;
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100be5c6:;
E_100be5c6:;
    l_60.f_0 = 0u;
    l_64.f_0 = eax;
    l_68.f_0 = (uintptr_t)(((struct o_100be760_v3108 *)&l_40.a_0[4]));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_100be760_v3108 *)&l_40.a_0[4]));
    t11 = XiAtelMess_MesDecode_step_ctor_shared_step_a((struct o_1001b990_1 *)(&g_10489948), (struct o_10032c20_1 *)(((struct o_100be760_v3108 *)&l_40.a_0[4])));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100be5d7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)l_64.f_0, l_60.f_0, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_100be5de:;
    l_60.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((struct o_100be060_v844 *)&l_50.a_4[0]));
        t15 = ((XI_AT(-100) XiString_Assign_cstr(eax, in_cf, in_df, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_100be5e8:;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-96) file_buffer_release_data((struct o_10257b40_0 *)(((struct o_100be760_v3108 *)&l_40.a_0[4])), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    edx = t17;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    goto L_100be5f1;
    return 0u;
}

#undef l_20
#undef l_40
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a16) XiAtelMess_XiAtelMess_MesDecode_step_ctor_c(((a0) == 0x100be071u ? 1u : (a0) == 0x100be09fu ? 2u : (a0) == 0x100be0aeu ? 3u : (a0) == 0x100be0c5u ? 4u : (a0) == 0x100be0d2u ? 5u : (a0) == 0x100be0d7u ? 6u : (a0) == 0x100be0e0u ? 7u : (a0) == 0x100be0efu ? 8u : (a0) == 0x100be0f4u ? 9u : (a0) == 0x100be10bu ? 10u : (a0) == 0x100be118u ? 11u : (a0) == 0x100be11du ? 12u : (a0) == 0x100be12au ? 13u : (a0) == 0x100be12fu ? 14u : (a0) == 0x100be135u ? 15u : (a0) == 0x100be138u ? 16u : (a0) == 0x100be13bu ? 17u : (a0) == 0x100be14au ? 18u : (a0) == 0x100be15eu ? 19u : (a0) == 0x100be16du ? 20u : (a0) == 0x100be181u ? 21u : (a0) == 0x100be190u ? 22u : (a0) == 0x100be19au ? 23u : (a0) == 0x100be19eu ? 24u : (a0) == 0x100be1a6u ? 25u : (a0) == 0x100be1b2u ? 26u : (a0) == 0x100be1b6u ? 27u : (a0) == 0x100be1bfu ? 28u : (a0) == 0x100be1cau ? 29u : (a0) == 0x100be1d1u ? 30u : (a0) == 0x100be1dbu ? 31u : (a0) == 0x100be1e7u ? 32u : (a0) == 0x100be1fcu ? 33u : (a0) == 0x100be203u ? 34u : (a0) == 0x100be20du ? 35u : (a0) == 0x100be217u ? 36u : (a0) == 0x100be22cu ? 37u : (a0) == 0x100be231u ? 38u : (a0) == 0x100be237u ? 39u : (a0) == 0x100be23au ? 40u : (a0) == 0x100be23du ? 41u : (a0) == 0x100be24cu ? 42u : (a0) == 0x100be260u ? 43u : (a0) == 0x100be26fu ? 44u : (a0) == 0x100be283u ? 45u : (a0) == 0x100be292u ? 46u : (a0) == 0x100be29cu ? 47u : (a0) == 0x100be2a0u ? 48u : (a0) == 0x100be2a8u ? 49u : (a0) == 0x100be2b1u ? 50u : (a0) == 0x100be2bcu ? 51u : (a0) == 0x100be2c3u ? 52u : (a0) == 0x100be2c7u ? 53u : (a0) == 0x100be2d0u ? 54u : (a0) == 0x100be2d9u ? 55u : (a0) == 0x100be2e4u ? 56u : (a0) == 0x100be2f0u ? 57u : (a0) == 0x100be305u ? 58u : (a0) == 0x100be30eu ? 59u : (a0) == 0x100be315u ? 60u : (a0) == 0x100be31fu ? 61u : (a0) == 0x100be329u ? 62u : (a0) == 0x100be33eu ? 63u : (a0) == 0x100be347u ? 64u : (a0) == 0x100be34cu ? 65u : (a0) == 0x100be35cu ? 66u : (a0) == 0x100be368u ? 67u : (a0) == 0x100be389u ? 68u : (a0) == 0x100be391u ? 69u : (a0) == 0x100be396u ? 70u : (a0) == 0x100be39fu ? 71u : (a0) == 0x100be3aau ? 72u : (a0) == 0x100be3afu ? 73u : (a0) == 0x100be3b9u ? 74u : (a0) == 0x100be3c2u ? 75u : (a0) == 0x100be3c7u ? 76u : (a0) == 0x100be3d7u ? 77u : (a0) == 0x100be3f5u ? 78u : (a0) == 0x100be3ffu ? 79u : (a0) == 0x100be404u ? 80u : (a0) == 0x100be414u ? 81u : (a0) == 0x100be432u ? 82u : (a0) == 0x100be43cu ? 83u : (a0) == 0x100be441u ? 84u : (a0) == 0x100be451u ? 85u : (a0) == 0x100be45eu ? 86u : (a0) == 0x100be46bu ? 87u : (a0) == 0x100be470u ? 88u : (a0) == 0x100be480u ? 89u : (a0) == 0x100be497u ? 90u : (a0) == 0x100be4a4u ? 91u : (a0) == 0x100be4a9u ? 92u : (a0) == 0x100be4b9u ? 93u : (a0) == 0x100be4c1u ? 94u : (a0) == 0x100be4c4u ? 95u : (a0) == 0x100be4c7u ? 96u : (a0) == 0x100be4d8u ? 97u : (a0) == 0x100be4e9u ? 98u : (a0) == 0x100be4f0u ? 99u : (a0) == 0x100be4f4u ? 100u : (a0) == 0x100be505u ? 101u : (a0) == 0x100be509u ? 102u : (a0) == 0x100be512u ? 103u : (a0) == 0x100be51du ? 104u : (a0) == 0x100be524u ? 105u : (a0) == 0x100be52eu ? 106u : (a0) == 0x100be53au ? 107u : (a0) == 0x100be54fu ? 108u : (a0) == 0x100be556u ? 109u : (a0) == 0x100be560u ? 110u : (a0) == 0x100be56au ? 111u : (a0) == 0x100be57fu ? 112u : (a0) == 0x100be581u ? 113u : (a0) == 0x100be591u ? 114u : (a0) == 0x100be5aeu ? 115u : (a0) == 0x100be5b2u ? 116u : (a0) == 0x100be5bbu ? 117u : (a0) == 0x100be5c6u ? 118u : (a0) == 0x100be5d7u ? 119u : (a0) == 0x100be5deu ? 120u : (a0) == 0x100be5e8u ? 121u : (a0) == 0x100be5f1u ? 122u : (a0) == 0x100be5feu ? 123u : (a0) == 0x100be60bu ? 124u : (a0) == 0x100be620u ? 125u : 0u), (struct o_100be060_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_100be060_1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
