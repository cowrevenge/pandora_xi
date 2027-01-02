/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023b230 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DeleteMenuProc_1023b230.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FDtXi_fn_10114b10_10114b10.h"
#include "IwConfirmConst_1023e420.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "IwYesNoMenuConst2_1023e370.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_menu_proc_free_buffer_102435b0.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "SelectMenuChrInit_10242cd0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiFileManager_deleteUserDirectory_101c4d00.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"
#include "gcLoginGetXiError_100ef920.h"

uintptr_t DeleteMenuProc(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_134 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100013c0_t3 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_100013c0_t3 l_120;
    struct o_10005a40_v6732 l_11c;
    struct o_10005a40_v6146 l_118;
    struct o_10005a40_v6732 l_114;
    struct o_10005a40_v6732 l_110;
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_100013c0_t3 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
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
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_110;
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
    uint32_t t32;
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
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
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
    uint32_t t57;
    void *t58;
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
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b291;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2aa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2b8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2d0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2df;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2f8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b2fe;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b30b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b311;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b354;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b35e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b397;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b39c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b3b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b3d7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b3da;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b3f9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b41f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b43c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b458;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4ae;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4c3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4c6;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4d3;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4df;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_110 = l_110.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            goto E_1023b4ec;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b4ff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b524;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1023b527;
        default:
            break;
    }
    l_104.f_0 = in_ebx;
    l_108.f_0 = in_ebp;
    l_10c.f_0 = in_esi;
    l_110.f_0 = in_edi;
    l_114.f_0 = 0u;
    *out_edx = in_edx;
    t1 = (XI_AT(-280) SelectMenuChrInit(0u, (void *)(*out_ecx), 0u, in_df, in_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    l_114.f_0 = 0u;
    l_118.f_0 = 1u;
    l_11c.f_0 = (uintptr_t)(&g_1038831c);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-288) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1038831c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = 0u;
    ((struct o_10164b80_v91 *)t3)->f_1c = 0u;
    t4 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t4)->f_14 = 2u;
    t5 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
    ((struct o_10164b80_v187 *)t5)->f_2c = 0x12u;
    *out_eax = t3;
    *out_ecx = t4;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-276) Iw_play_menu_close_effects(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_104 = in_ebx;
        loc_108 = in_ebp;
        loc_10c = in_esi;
        loc_110 = in_edi;
        goto L_1023b4ec;
    }
    ecx = t10;
    edx = t11;
    loc_104 = in_ebx;
    loc_108 = in_ebp;
    loc_10c = in_esi;
    loc_110 = in_edi;
L_1023b291:;
E_1023b291:;
    t12 = (*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + 0x1cu;
    l_114.f_0 = t12;
    *out_eax = t12;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_110.f_0 = loc_110;
        l_10c.f_0 = loc_10c;
        t13 = (XI_AT(-280) LobbyUi_WaitForState1(((void *)(*out_ecx)), (uintptr_t *)t12, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((int32_t)t13) < 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_1023b3b2;
    }
    ecx = t14;
    edx = t15;
E_1023b2aa:;
    if (*((uintptr_t *)&g_10668c78.a_0[0].p_414) == 0xffffffffu)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        goto L_1023b4ff;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
E_1023b2b8:;
    if ((*(struct o_100395b0_v5 **)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x98, 0x130) + ((int32_t)((uint32_t)eax)) * XI_BY(176, 352))) == 0)
    {
        ecx = (uint32_t)eax * 5u;
        edx = (uint32_t)eax * 0xb0u;
        eax = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + ((int32_t)((uint32_t)eax)) * XI_BY(176, 352)));
        goto L_1023b2df;
    }
    ecx = (uint32_t)eax * 5u;
    edx = (uint32_t)eax * 0xb0u;
    eax = (uintptr_t)(((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + ((int32_t)((uint32_t)eax)) * XI_BY(176, 352)));
E_1023b2d0:;
    l_114.f_0 = 0x74u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-280) IwErrorConst(0x74u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
L_1023b4ae:;
E_1023b4ae:;
    ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_1c = 0u;
    if (((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8 == 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    }
    else
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    E_1023b4c3:;
        ((struct o_1012f620_v20 *)eax)->f_5d = (uint8_t)0u;
    }
E_1023b4c6:;
    if (((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8 == 0)
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    }
    else
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    E_1023b4d3:;
        l_114.f_0 = 0u;
        l_118.f_0 = eax;
        *out_eax = eax;
        t63 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), eax, 0u, edx, out_edx);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_1023b4df:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (((int32_t)t66) >= 0)
    {
        ecx = t67;
        edx = t68;
        loc_104 = l_104.f_0;
        loc_108 = l_108.f_0;
        loc_10c = l_10c.f_0;
        loc_110 = l_110.f_0;
        goto L_1023b291;
    }
    eax = t66;
    ecx = t67;
    edx = t68;
    loc_104 = l_104.f_0;
    loc_108 = l_108.f_0;
    loc_10c = l_10c.f_0;
    loc_110 = l_110.f_0;
L_1023b4ec:;
E_1023b4ec:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (free_IwGetPolIrcStts_1023e4c0(&pnx_callee_eax), pnx_callee_eax);
    }
    t75 = (*out_ecx);
    t76 = (*out_edx);
    l_114.f_0 = t74;
    *out_ecx = t75;
    *out_edx = t76;
    {
        pnx_callee_eax = (*out_eax);
        t77 = ((XI_AT(-280) IwErrorConst(t74, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
L_1023b3b2:;
E_1023b3b2:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t80 = ((XI_AT(-276) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    (XI_AT(-276) Iw_menu_proc_free_buffer(t80, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t83 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = 0u;
    ((struct o_10164b80_v91 *)t83)->f_1c = 0u;
    if (((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8 == 0)
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = t83;
    }
    else
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = t83;
    E_1023b3d7:;
        ((struct o_1012f620_v20 *)eax)->f_5d = (uint8_t)0u;
    }
E_1023b3da:;
    l_114.f_0 = (uintptr_t)(&g_1038831c);
    (XI_AT(-280) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038831c), (*out_esi), out_edx));
    *out_ebx = l_104.f_0;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    return 0xfffffffeu;
L_1023b2df:;
E_1023b2df:;
    l_114.f_0 = 1u;
    l_118.f_0 = (uint32_t)((uint32_t)eax + 0x44u);
    l_11c.f_0 = 0u;
    l_120.f_0 = 4u;
    *out_eax = (uint32_t)eax + 0x44u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = ((XI_AT(-292) IwYesNoMenuConst2(4u, 0u, (uint32_t)eax + 0x44u, 1u, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t16) < 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_1023b3b2;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    zf = t16 == 0;
E_1023b2f8:;
    if (!zf)
    {
        goto L_1023b4ae;
    }
E_1023b2fe:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-276) IwConfirmConst((*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)t19) < 0)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1023b3b2;
    }
    zf = t19 == 0;
E_1023b30b:;
    if (!zf)
    {
        goto L_1023b4ae;
    }
E_1023b311:;
    t22 = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    l_114.f_0 = t22;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_edx = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    t23 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t24 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t25 = NetCellFont_GetRecordWordFwd(t22, (*out_eax), out_ecx, out_edx);
    t26 = (*out_edx);
    l_114.f_0 = t22;
    *out_edx = t26;
    t27 = NetCellFont_GetRecordDwordFwd(t22, (*out_eax), out_ecx, out_edx);
    t28 = (*out_edx);
    l_114.f_0 = t22;
    *out_ecx = g_103601bc;
    t29 = g_103601bc;
    t30 = (uintptr_t)NT_SYS_getChrName(t22, (*out_eax), out_ecx, out_edx);
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
    edx = (uintptr_t)(&l_100);
    ebp = t27;
    edi = t25;
L_1023b354:;
E_1023b354:;
    t32 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t32);
    if (((uint8_t)t32) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t32;
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        goto L_1023b354;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
E_1023b35e:;
    l_114.f_0 = (uintptr_t)(&l_100);
    l_118.f_0 = 0u;
    l_11c.f_0 = 0u;
    l_120.f_0 = 2u;
    (XI_AT(-292) FDtXi_fn_10114b10(2u, 0u, 0u, (uintptr_t)(&l_100), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    t33 = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    l_124.f_0 = t33;
    l_128.f_0 = 2u;
    l_12c.f_0 = 0u;
    l_130.f_0 = 1u;
    l_134.f_0 = 0u;
    *out_ebp = ebp;
    *out_eax = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *out_edx = t33;
    t34 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t35 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    {
        l_130.f_0 = 1u;
        l_120.f_0 = 2u;
        l_11c.f_0 = 0u;
        l_118.f_0 = 0u;
        l_114.f_0 = (uintptr_t)(&l_100);
        l_110.f_0 = l_110.f_0;
        l_10c.f_0 = l_10c.f_0;
        l_108.f_0 = l_108.f_0;
        l_104.f_0 = l_104.f_0;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        l_f0.f_0 = l_f0.f_0;
        l_ec.f_0 = l_ec.f_0;
        l_e8.f_0 = l_e8.f_0;
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        l_dc.f_0 = l_dc.f_0;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = l_cc.f_0;
        l_c8.f_0 = l_c8.f_0;
        l_c4.f_0 = l_c4.f_0;
        l_c0.f_0 = l_c0.f_0;
        l_bc.f_0 = l_bc.f_0;
        l_b8.f_0 = l_b8.f_0;
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = l_ac.f_0;
        l_a8.f_0 = l_a8.f_0;
        l_a4.f_0 = l_a4.f_0;
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t36 = (XI_AT(-312) IwNetLoginPhase(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 2u, t33, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((int32_t)t36) >= 0)
    {
        goto L_1023b3f9;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
E_1023b397:;
    if (eax == 0xfffffffeu)
    {
        goto L_1023b3b2;
    }
E_1023b39c:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = g_103601bc;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t39;
        t40 = ((XI_AT(-276) gcLoginGetXiError(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 != 0x14bu)
    {
        goto L_1023b4ae;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    goto L_1023b3b2;
L_1023b3f9:;
E_1023b3f9:;
    t43 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    t44 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    *(uintptr_t *)((unsigned char *)t43 + XI_BY(0x68, 0xd0) + ((int32_t)((uint32_t)t44)) * XI_BY(176, 352)) = 0u;
    if (g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))] == 0)
    {
        eax = t43;
        edx = (uint32_t)t44 * 0xb0u;
    }
    else
    {
    E_1023b41f:;
        t45 = (uint32_t)((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_24 - 1u;
        t46 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
        ((struct o_10164b80_v91 *)t46)->f_24 = t45;
        if (g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))] == 0)
        {
            eax = t46;
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
        }
        else
        {
            eax = t46;
            edx = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
            esi = g_10480af0.a_0[(int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))];
        E_1023b43c:;
            *out_edx = edx;
            t47 = (uint32_t)(XI_AT(-276) XiAtelBuff_dtor((struct o_1000d3d0_0 *)esi, esi, (*out_esi), (*out_esi), 0u, &pnx_callee_esi));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            l_114.f_0 = esi;
            *out_edx = t49;
            Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
            t50 = (*out_edx);
            t51 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
            g_10480af0.a_0[(int32_t)((uint32_t)t51)] = 0u;
            eax = t51;
            edx = t50;
        }
    }
E_1023b458:;
    l_114.f_0 = (uintptr_t)(&l_100);
    l_118.f_0 = ebp;
    l_11c.f_0 = edi;
    l_120.f_0 = 2u;
    (XI_AT(-292) FDtXi_fn_10114b10(2u, edi, ebp, (uintptr_t)(&l_100), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_ecx, out_edx));
    t52 = *(uintptr_t *)((unsigned char *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)) + XI_BY(0x64, 0xc8) + ((int32_t)((uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)))) * XI_BY(176, 352));
    l_114.f_0 = t52;
    *out_eax = (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_414)) * 0xb0u;
    *out_edx = t52;
    t53 = *((uintptr_t *)&g_10668c78.a_0[0].p_414);
    t54 = NetCellFont_GetRecordDwordFwd(t52, (*out_eax), out_ecx, out_edx);
    t55 = (*out_edx);
    l_114.f_0 = t54;
    *out_edx = t55;
    t56 = g_10662dcc;
    {
        *out_ecx = t56;
        (XI_AT(-280) XiFileManager_deleteUserDirectory((uint32_t)(*out_eax), out_ecx, out_edx, t54));
        t57 = 0u;
    }
    t58 = ((void *)(*out_ecx));
    t59 = (*out_edx);
    l_114.f_0 = 0x83u;
    l_118.f_0 = 8u;
    *out_ecx = (uintptr_t)t58;
    *out_edx = t59;
    t60 = StringPageDestroyAll(((void *)(*out_ecx)), 0x83u, (*out_edx), 8u, 0x83u, &pnx_callee_eax, out_ecx, out_edx);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    l_11c.f_0 = t60;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-288) Iw_show_menu_and_wait(t60, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    goto L_1023b4ae;
L_1023b4ff:;
E_1023b4ff:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t69 = ((XI_AT(-276) Iw_load_and_execute_scheduler(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edx = t71;
    (XI_AT(-276) Iw_menu_proc_free_buffer(t69, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t72 = (*out_edx);
    t73 = *((uintptr_t *)&g_10668c78.a_0[0].p_408);
    *((uintptr_t *)&g_10668c78.a_0[0].p_414) = 0u;
    ((struct o_10164b80_v91 *)t73)->f_1c = 0u;
    if (((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8 == 0)
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = t72;
    }
    else
    {
        eax = ((struct o_10164b80_v91 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_408)))->f_8;
        edx = t72;
    E_1023b524:;
        ((struct o_1012f620_v20 *)eax)->f_5d = (uint8_t)0u;
    }
E_1023b527:;
    l_114.f_0 = (uintptr_t)(&g_1038831c);
    (XI_AT(-280) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038831c), (*out_esi), out_edx));
    *out_ebx = l_104.f_0;
    *out_esi = l_10c.f_0;
    *out_edi = l_110.f_0;
    *out_ebp = l_108.f_0;
    return 0u;
}

#undef l_10
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define DeleteMenuProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a13) DeleteMenuProc(((a0) == 0x1023b291u ? 1u : (a0) == 0x1023b2aau ? 2u : (a0) == 0x1023b2b8u ? 3u : (a0) == 0x1023b2d0u ? 4u : (a0) == 0x1023b2dfu ? 5u : (a0) == 0x1023b2f8u ? 6u : (a0) == 0x1023b2feu ? 7u : (a0) == 0x1023b30bu ? 8u : (a0) == 0x1023b311u ? 9u : (a0) == 0x1023b354u ? 10u : (a0) == 0x1023b35eu ? 11u : (a0) == 0x1023b397u ? 12u : (a0) == 0x1023b39cu ? 13u : (a0) == 0x1023b3b2u ? 14u : (a0) == 0x1023b3d7u ? 15u : (a0) == 0x1023b3dau ? 16u : (a0) == 0x1023b3f9u ? 17u : (a0) == 0x1023b41fu ? 18u : (a0) == 0x1023b43cu ? 19u : (a0) == 0x1023b458u ? 20u : (a0) == 0x1023b4aeu ? 21u : (a0) == 0x1023b4c3u ? 22u : (a0) == 0x1023b4c6u ? 23u : (a0) == 0x1023b4d3u ? 24u : (a0) == 0x1023b4dfu ? 25u : (a0) == 0x1023b4ecu ? 26u : (a0) == 0x1023b4ffu ? 27u : (a0) == 0x1023b524u ? 28u : (a0) == 0x1023b527u ? 29u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
