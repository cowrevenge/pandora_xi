/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023b230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DeleteMenuProc_1023b230.h"
#include "IwYesNoMenuConst2_1023e370.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FDtXi_fn_10114b10_10114b10.h"
#include "IwConfirmConst_1023e420.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwNetLoginPhase_1023b550.h"
#include "Iw_load_and_execute_scheduler_1023e570.h"
#include "Iw_menu_proc_free_buffer_102435b0.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NetCellFont_GetRecordDwordFwd_100db790.h"
#include "NetCellFont_GetRecordWordFwd_100db780.h"
#include "SelectMenuChrInit_10242cd0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiFileManager_deleteUserDirectory_101c4d00.h"
#include "free_IwGetPolIrcStts_1023e4c0_1023e4c0.h"
#include "gcLoginGetXiError_100ef920.h"

uint32_t DeleteMenuProc(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x134u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1023b291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b291;
    case 0x1023b2aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2aa;
    case 0x1023b2b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2b8;
    case 0x1023b2d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2d0;
    case 0x1023b2dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2df;
    case 0x1023b2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2f8;
    case 0x1023b2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b2fe;
    case 0x1023b30bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b30b;
    case 0x1023b311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b311;
    case 0x1023b354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b354;
    case 0x1023b35eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b35e;
    case 0x1023b397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b397;
    case 0x1023b39cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b39c;
    case 0x1023b3b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b3b2;
    case 0x1023b3d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b3d7;
    case 0x1023b3dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b3da;
    case 0x1023b3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b3f9;
    case 0x1023b41fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b41f;
    case 0x1023b43cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b43c;
    case 0x1023b458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b458;
    case 0x1023b4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4ae;
    case 0x1023b4c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4c3;
    case 0x1023b4c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4c6;
    case 0x1023b4d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4d3;
    case 0x1023b4dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4df;
    case 0x1023b4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b4ec;
    case 0x1023b4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b4ff;
    case 0x1023b524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b524;
    case 0x1023b527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_1023b527;
    default: break;
    }
E_1023b230:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t1 = SelectMenuChrInit(0u, XI_CAST(unsigned char *, (*out_ecx)), 0u, in_df, in_eax, ebp, in_ebx, edi, (*out_edx), esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1038831cu));
    *out_ebx = 0u;
    *out_eax = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038831cu, 1u, 0u, edi, esi, zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1038831cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (XI_GLOBAL(uint32_t, 0x10669080u));
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, t3) + (28), (uint32_t)(0u));
    t4 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t4) + (20), (uint32_t)(2u));
    t5 = (XI_GLOBAL(uint32_t, 0x10669078u));
    xi_st32(XI_PTR(unsigned char *, t5) + (44), (uint32_t)(0x12u));
    *out_eax = t3;
    *out_ecx = t4;
    *out_edx = t5;
    t6 = (Iw_play_menu_close_effects((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t9 < 0)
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
L_1023b291: ;
E_1023b291:
    t12 = (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x1cu;
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t12));
    *out_eax = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x108u;
    t13 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), t12, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
        goto L_1023b3b2;
    }
    ecx = t14;
    edx = t15;
E_1023b2aa:
    if ((XI_GLOBAL(uint32_t, 0x1066908cu)) == 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
        goto L_1023b4ff;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
E_1023b2b8:
    if (xi_ld32(XI_PTR(unsigned char *, eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u)) + 0x98u)) == 0u)
    {
        ecx = eax * 5u;
        edx = eax * 0xb0u;
        eax = eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u));
        goto L_1023b2df;
    }
    ecx = eax * 5u;
    edx = eax * 0xb0u;
    eax = eax * 0xb0u + (XI_GLOBAL(uint32_t, 0x10669080u));
E_1023b2d0:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x74u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = (IwErrorConst(0x74u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
L_1023b4ae: ;
E_1023b4ae:
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (28), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
E_1023b4c3:
        xi_st8(XI_PTR(unsigned char *, eax) + (93), (uint8_t)(0u));
    }
E_1023b4c6:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10669080u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = (XI_GLOBAL(uint32_t, 0x10669080u));
E_1023b4d3:
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
        t63 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), eax, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_1023b4df:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t66 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if ((int32_t)t66 >= 0)
    {
        ecx = t67;
        edx = t68;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        goto L_1023b291;
    }
    eax = t66;
    ecx = t67;
    edx = t68;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
L_1023b4ec: ;
E_1023b4ec:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t74 = (free_IwGetPolIrcStts_1023e4c0((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t74));
    *out_ecx = t75;
    *out_edx = t76;
    t77 = (IwErrorConst(t74, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
L_1023b3b2: ;
E_1023b3b2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t80 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    *out_eax = Iw_menu_proc_free_buffer(t80, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t83 = (XI_GLOBAL(uint32_t, 0x10669080u));
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, t83) + (28), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = t83;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = t83;
E_1023b3d7:
        xi_st8(XI_PTR(unsigned char *, eax) + (93), (uint8_t)(0u));
    }
E_1023b3da:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1038831cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038831cu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return 0xfffffffeu;
L_1023b2df: ;
E_1023b2df:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax + 0x44u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(4u));
    *out_eax = eax + 0x44u;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x100u;
    t16 = (IwYesNoMenuConst2(4u, 0u, eax + 0x44u, 1u, (*out_ebx), (*out_edi), (*out_esi), zf, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)t16 < 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_1023b3b2;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    zf = t16 == 0u;
E_1023b2f8:
    if (!zf) goto L_1023b4ae;
E_1023b2fe:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t19 = (IwConfirmConst((*out_ebx), edi, esi, zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((int32_t)t19 < 0)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1023b3b2;
    }
    zf = t19 == 0u;
E_1023b30b:
    if (!zf) goto L_1023b4ae;
E_1023b311:
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x64u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t22));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10669080u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    t23 = (XI_GLOBAL(uint32_t, 0x10669080u));
    t24 = (XI_GLOBAL(uint32_t, 0x1066908cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t25 = (NetCellFont_GetRecordWordFwd(t22, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t22));
    *out_edx = t26;
    t27 = (NetCellFont_GetRecordDwordFwd(t22, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t22));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t29 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    t30 = (NT_SYS_getChrName(t22, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    ebp = t27;
    edi = t25;
L_1023b354: ;
E_1023b354:
    t32 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t32));
    if ((uint8_t)t32 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t32;
        edx = edx + 1u;
        goto L_1023b354;
    }
    eax = eax + 1u;
    edx = edx + 1u;
E_1023b35e:
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = (FDtXi_fn_10114b10(2u, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, eax, ebp, 0u, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x64u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
    *out_ebp = ebp;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10669080u));
    *out_edx = t33;
    t34 = (XI_GLOBAL(uint32_t, 0x1066908cu));
    t35 = (XI_GLOBAL(uint32_t, 0x10669080u));
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = IwNetLoginPhase(0u, 0u, 1u, 0u, 2u, esi, zf, ebp, in_ebx, edi, esi, (pnx_esp - 0x130u), 0u, 0u, 2u, t33, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((int32_t)t36 >= 0) goto L_1023b3f9;
    eax = t36;
    ecx = t37;
    edx = t38;
E_1023b397:
    if (eax == 0xfffffffeu) goto L_1023b3b2;
E_1023b39c:
    *out_eax = eax;
    *out_edx = edx;
    t39 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t40 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 != 0x14bu) goto L_1023b4ae;
    eax = t40;
    ecx = t41;
    edx = t42;
    goto L_1023b3b2;
L_1023b3f9: ;
E_1023b3f9:
    t43 = (XI_GLOBAL(uint32_t, 0x10669080u));
    t44 = (XI_GLOBAL(uint32_t, 0x1066908cu));
    xi_st32(XI_PTR(unsigned char *, t43 + t44 * 0xb0u + 0x68u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 4u)) == 0u)
    {
        eax = t43;
        edx = t44 * 0xb0u;
    }
    else
    {
E_1023b41f:
        t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (36)) - 1u;
        t46 = (XI_GLOBAL(uint32_t, 0x10669080u));
        xi_st32(XI_PTR(unsigned char *, t46) + (36), (uint32_t)(t45));
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 4u)) == 0u)
        {
            eax = t46;
            edx = (XI_GLOBAL(uint32_t, 0x1066908cu));
        }
        else
        {
            eax = t46;
            edx = (XI_GLOBAL(uint32_t, 0x1066908cu));
            esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 4u));
E_1023b43c:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
            t47 = (XiAtelBuff_dtor(XI_CAST(unsigned char *, (*out_edx)), esi, esi, esi, (pnx_esp - 0x4u), 0u, &pnx_callee_esi), 0u);
            t48 = (*out_ecx);
            t49 = (*out_edx);
            xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
            *out_edx = t49;
            *out_eax = Mem_FreeBlockMergeNeighbours(0u, pnx_esp, esi, &pnx_callee_edx);
            t50 = (*out_edx);
            t51 = (XI_GLOBAL(uint32_t, 0x1066908cu));
            xi_st32(XI_PTR(unsigned char *, 0x10480af0u + t51 * 4u), (uint32_t)(0u));
            eax = t51;
            edx = t50;
        }
    }
E_1023b458:
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = (FDtXi_fn_10114b10(2u, edi, ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, eax, ebp, 0u, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u)) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0x64u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t52));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
    *out_edx = t52;
    t53 = (XI_GLOBAL(uint32_t, 0x1066908cu));
    t54 = (NetCellFont_GetRecordDwordFwd(t52, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t54));
    *out_edx = t55;
    t56 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t57 = (XiFileManager_deleteUserDirectory(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x83u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(8u));
    *out_ecx = t58;
    *out_edx = t59;
    t60 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x83u, 0u, pnx_esp, 8u, 0x83u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t60));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x118u;
    *out_eax = (Iw_show_menu_and_wait(t60, 0u, edi, esi, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    goto L_1023b4ae;
L_1023b4ff: ;
E_1023b4ff:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    t69 = (Iw_load_and_execute_scheduler((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    *out_edx = t71;
    *out_eax = Iw_menu_proc_free_buffer(t69, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_edx);
    t73 = (XI_GLOBAL(uint32_t, 0x10669080u));
    XI_GLOBAL(uint32_t, 0x1066908cu) = (uint32_t)(0u);
;
    xi_st32(XI_PTR(unsigned char *, t73) + (28), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = t72;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10669080u))) + (8));
        edx = t72;
E_1023b524:
        xi_st8(XI_PTR(unsigned char *, eax) + (93), (uint8_t)(0u));
    }
E_1023b527:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x1038831cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x110u);
    *out_eax = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1038831cu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-260));
    *out_esi = xi_ld32(pnx_sp0 + (-268));
    *out_edi = xi_ld32(pnx_sp0 + (-272));
    *out_ebp = xi_ld32(pnx_sp0 + (-264));
    return 0u;
    return eax;
}
