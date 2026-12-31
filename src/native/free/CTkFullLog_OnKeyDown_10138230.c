/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnKeyDown_10138230.h"
#include "CTkFullLog_CTkFullLog_find_tab_index_10138910.h"
#include "CTkFullLog_CTkFullLog_get_max_scroll_10138200.h"
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"
#include "CTkFullLog_OnKeyDown_inner_step_1011cb50.h"
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkFullLog_lineUp_101380e0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "CTkMsgWinData_CTkMsgWinData_GetUpdateCnt_10129330.h"
#include "CTkMsgWinData_StoreLogString_101295d0.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t CTkFullLog_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x440u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_404;
    uint32_t loc_408;
    uint32_t loc_410;
    uint32_t loc_414;
    uint32_t loc_418;
    uint32_t loc_41c;
    uint32_t loc_424;
    uint32_t loc_428;
    uint32_t sf;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10138250u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-1064)); in_ebp = xi_ld32(pnx_sp0 + (-1060)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); *out_ebp = xi_ld32(pnx_sp0 + (-1060)); *out_esi = xi_ld32(pnx_sp0 + (-1064)); goto E_10138250;
    case 0x10138259u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-1064)); in_ebp = xi_ld32(pnx_sp0 + (-1060)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); *out_ebp = xi_ld32(pnx_sp0 + (-1060)); *out_esi = xi_ld32(pnx_sp0 + (-1064)); goto E_10138259;
    case 0x10138268u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-1064)); in_ebp = xi_ld32(pnx_sp0 + (-1060)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); *out_ebp = xi_ld32(pnx_sp0 + (-1060)); *out_esi = xi_ld32(pnx_sp0 + (-1064)); goto E_10138268;
    case 0x101382acu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382ac;
    case 0x101382bbu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382bb;
    case 0x101382bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382bf;
    case 0x101382c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382c7;
    case 0x101382d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382d0;
    case 0x101382dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382db;
    case 0x101382eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382ea;
    case 0x101382f8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382f8;
    case 0x101382fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101382fc;
    case 0x10138306u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138306;
    case 0x1013830fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013830f;
    case 0x1013831au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013831a;
    case 0x10138329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138329;
    case 0x10138337u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138337;
    case 0x1013833eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013833e;
    case 0x10138346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138346;
    case 0x10138352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138352;
    case 0x1013835fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; sf = in_sf; goto E_1013835f;
    case 0x10138364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138364;
    case 0x1013836fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013836f;
    case 0x1013837fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013837f;
    case 0x10138384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138384;
    case 0x10138393u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138393;
    case 0x1013839bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013839b;
    case 0x101383a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383a2;
    case 0x101383aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383aa;
    case 0x101383b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383b5;
    case 0x101383c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383c2;
    case 0x101383cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383cd;
    case 0x101383deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383de;
    case 0x101383e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383e3;
    case 0x101383efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383ef;
    case 0x101383fau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101383fa;
    case 0x1013843au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013843a;
    case 0x1013844bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013844b;
    case 0x1013845bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013845b;
    case 0x10138465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138465;
    case 0x10138474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138474;
    case 0x1013847eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013847e;
    case 0x10138483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138483;
    case 0x10138489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138489;
    case 0x1013849cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013849c;
    case 0x101384abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384ab;
    case 0x101384b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384b5;
    case 0x101384bau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384ba;
    case 0x101384cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384ca;
    case 0x101384ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384cc;
    case 0x101384edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384ed;
    case 0x101384f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_101384f0;
    case 0x10138508u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138508;
    case 0x10138510u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138510;
    case 0x10138517u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138517;
    case 0x10138521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138521;
    case 0x10138572u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); sf = in_sf; loc_410 = xi_ld32(pnx_sp0 + (-1040)); goto E_10138572;
    case 0x10138574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_10138574;
    case 0x1013857cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_1013857c;
    case 0x1013859bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); goto E_1013859b;
    case 0x101385a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); goto E_101385a3;
    case 0x101385acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); goto E_101385ac;
    case 0x101385c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385c4;
    case 0x101385cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385cb;
    case 0x101385d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385d1;
    case 0x101385d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385d5;
    case 0x101385d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385d6;
    case 0x101385dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385dc;
    case 0x101385e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385e5;
    case 0x101385ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385eb;
    case 0x101385f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101385f1;
    case 0x10138613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_10138613;
    case 0x10138618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_10138618;
    case 0x1013862du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_1013862d;
    case 0x10138666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138666;
    case 0x10138673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_10138673;
    case 0x1013867bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1013867b;
    case 0x10138680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_408 = xi_ld32(pnx_sp0 + (-1032)); goto E_10138680;
    default: break;
    }
E_10138230:
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_esi));
    t1 = xi_ld32(self + (28));
    xi_st32(pnx_sp0 + (-1032), (uint32_t)(t1));
    if (xi_ld8(self + (96)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(self + (96));
        loc_408 = t1;
        goto L_10138268;
    }
    loc_408 = t1;
E_10138250:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_10138268;
    }
E_10138259:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1013868cu + xi_ld8(XI_PTR(unsigned char *, 0x10138694u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10138268u: eax = (uint32_t)(int16_t)arg1 - 1u; goto L_10138268;
    case 0x10138680u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = in_edx; ebx = in_ebx; edi = in_edi; loc_424 = in_ebp; loc_428 = in_esi; goto L_10138680;
    default: XI_TRAP(0x10138261u, "switch");
    }
    return 0;
L_10138268: ;
E_10138268:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-1054), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t3 = (CTkFullLog_CTkFullLog_wraps_IsActiveBlink((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0xafu));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(0x3eu));
    xi_st8(pnx_sp0 + (-1053), (uint8_t)((uint8_t)t3));
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)t3;
    pnx_esp = pnx_sp0_src - 0x424u;
    t6 = CTkInputCtrl_fn_10123a70(4u, t3, 4u, (*out_edx), (pnx_esp - 0x20u), 0xafu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    if ((uint8_t)t6 == 0u)
    {
        ecx = t7;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t3;
E_1013829b:
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1053));
    }
    else
    {
        ecx = t7;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t3;
E_10138293:
        xi_st8(pnx_sp0 + (-1053), (uint8_t)(0u));
        ecx = ecx & 0xffffff00u;
    }
E_1013829f:
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au) goto L_10138666;
E_101382ac:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x101386b0u + xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t8 - XI_RD)
    {
    case 0x101382bbu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_101382bb;
    case 0x101382d0u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_101382d0;
    case 0x101382f8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_101382f8;
    case 0x1013830fu: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_1013830f;
    case 0x10138337u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_10138337;
    case 0x1013839bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_1013839b;
    case 0x101383fau: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_101383fa;
    case 0x1013843au: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_1013843a;
    case 0x101384bau: edx = xi_ld8(XI_PTR(unsigned char *, 0x101386dcu + (uint32_t)(int16_t)arg1 - 1u)); goto L_101384ba;
    case 0x10138508u: goto L_10138508;
    case 0x10138666u: goto L_10138666;
    default: XI_TRAP(0x101382b4u, "switch");
    }
    return 0;
L_101382bb: ;
E_101382bb:
    if ((uint8_t)ecx == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_101382d0;
    }
E_101382bf:
    if ((int32_t)xi_ld32(self + (28)) <= 1)
    {
        eax = xi_ld32(self + (28));
        goto L_101382d0;
    }
    eax = xi_ld32(self + (28));
E_101382c7:
    xi_st32(self + (28), (uint32_t)(eax - 1u));
L_10138666: ;
E_10138666:
    if (xi_ld32(pnx_sp0 + (-1032)) != xi_ld32(self + (28)))
    {
        eax = xi_ld32(self + (28));
        edx = xi_ld32(pnx_sp0 + (-1032));
        ebx = xi_ld32(pnx_sp0 + (-1068));
        edi = xi_ld32(pnx_sp0 + (-1072));
        goto L_1013867b;
    }
    eax = xi_ld32(self + (28));
    edx = xi_ld32(pnx_sp0 + (-1032));
    ebx = xi_ld32(pnx_sp0 + (-1068));
    edi = xi_ld32(pnx_sp0 + (-1072));
E_10138673:
    if (xi_ld8(pnx_sp0 + (-1054)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1054));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
        goto L_10138680;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1054));
L_1013867b: ;
E_1013867b:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x428u;
    t63 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
    loc_424 = xi_ld32(pnx_sp0 + (-1060));
    loc_428 = xi_ld32(pnx_sp0 + (-1064));
L_10138680: ;
E_10138680:
    *out_ebx = ebx;
    *out_esi = loc_428;
    *out_edi = edi;
    *out_ebp = loc_424;
    *out_edx = edx;
    return eax;
L_101382d0: ;
E_101382d0:
    if (xi_ld8(self + (37)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (37));
E_101382db:
        *out_ebx = ebx;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t61 = (uint32_t)(uintptr_t)(CTkFullLog_lineUp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t62 = (*out_ecx);
        if ((uint8_t)t61 == 0u)
        {
            ecx = t62;
        }
        else
        {
            ecx = t62;
E_101382ea:
            xi_st8(self + (36), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
        }
    }
    goto L_10138666;
L_101382f8: ;
E_101382f8:
    if ((uint8_t)ecx == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        goto L_1013830f;
    }
E_101382fc:
    if ((int32_t)xi_ld32(self + (28)) >= (int32_t)xi_ld32(self + (88)))
    {
        eax = xi_ld32(self + (28));
        ecx = xi_ld32(self + (88));
        goto L_1013830f;
    }
    eax = xi_ld32(self + (28));
    ecx = xi_ld32(self + (88));
E_10138306:
    xi_st32(self + (28), (uint32_t)(eax + 1u));
    goto L_10138666;
L_1013830f: ;
E_1013830f:
    if (xi_ld8(self + (36)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (36));
E_1013831a:
        *out_ebx = ebx;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t59 = (uint32_t)(uintptr_t)(CTkFullLog_lineDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t60 = (*out_ecx);
        if ((uint8_t)t59 == 0u)
        {
            ecx = t60;
        }
        else
        {
            ecx = t60;
E_10138329:
            xi_st8(self + (37), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
        }
    }
    goto L_10138666;
L_10138337: ;
E_10138337:
    if (xi_ld8(self + (37)) == 0u)
    {
E_10138352:
        if ((int32_t)xi_ld32(self + (88)) > 0)
        {
            eax = xi_ld32(self + (88));
E_1013835f:
            esi = 0u;
L_10138364: ;
E_10138364:
            *out_ebx = 1u;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t54 = (uint32_t)(uintptr_t)(CTkFullLog_lineUp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            if ((uint8_t)t54 == 0u)
            {
                eax = t54;
                ecx = t55;
                goto L_10138384;
            }
            ecx = t55;
            edx = t56;
E_1013836f:
            t57 = xi_ld32(self + (88));
            xi_st8(self + (36), (uint8_t)(0u));
            xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
            if ((int32_t)(esi + 1u) < (int32_t)t57)
            {
                eax = t57;
                esi = esi + 1u;
                goto L_10138364;
            }
E_1013837f: ;
        }
    }
    else
    {
E_1013833e:
        if ((uint8_t)ecx != 0u)
        {
E_10138346:
            xi_st32(self + (28), (uint32_t)(1u));
        }
    }
    goto L_10138666;
L_10138384: ;
E_10138384:
    t58 = xi_ld8(pnx_sp0 + (-1053));
    xi_st8(self + (37), (uint8_t)(1u));
    if ((uint8_t)t58 != 0u)
    {
E_10138393:
        xi_st32(self + (28), (uint32_t)(1u));
    }
    goto L_10138666;
L_1013839b: ;
E_1013839b:
    if (xi_ld8(self + (36)) == 0u)
    {
E_101383b5:
        if ((int32_t)xi_ld32(self + (88)) <= 0) goto L_10138666;
        eax = xi_ld32(self + (88));
        esi = 0u;
L_101383c2: ;
E_101383c2:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t49 = (uint32_t)(uintptr_t)(CTkFullLog_lineDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t50 = (*out_ecx);
        t51 = (*out_edx);
        if ((uint8_t)t49 == 0u)
        {
            eax = t49;
            ecx = t50;
            goto L_101383e3;
        }
        ecx = t50;
        edx = t51;
E_101383cd:
        t52 = xi_ld32(self + (88));
        xi_st8(self + (37), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
        if ((int32_t)(esi + 1u) < (int32_t)t52)
        {
            eax = t52;
            esi = esi + 1u;
            goto L_101383c2;
        }
E_101383de: ;
    }
    else
    {
E_101383a2:
        if ((uint8_t)ecx != 0u)
        {
E_101383aa:
            t48 = xi_ld32(self + (88));
            xi_st32(self + (28), (uint32_t)(t48));
        }
    }
    goto L_10138666;
L_101383e3: ;
E_101383e3:
    if (xi_ld8(pnx_sp0 + (-1053)) != 0u)
    {
E_101383ef:
        t53 = xi_ld32(self + (88));
        xi_st32(self + (28), (uint32_t)(t53));
        ecx = t53;
    }
    goto L_10138666;
L_101383fa: ;
E_101383fa:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x1036f96cu));
    *out_eax = (uint32_t)(int16_t)arg1 - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t40 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f96cu, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x1036f958u));
    t42 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f958u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1080), (uint32_t)((XI_GLOBAL(uint32_t, 0x1062193cu))));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t43 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    t44 = (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), t43, t43, 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0xfu));
    *out_ecx = t45;
    pnx_esp = pnx_sp0_src - 0x434u;
    (CTkMenuMng_fn_10123ea0(), 0u);
    t47 = (*out_ecx);
    ecx = t47;
    goto L_10138666;
L_1013843a: ;
E_1013843a:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136)) != 0u)
    {
        eax = xi_ld32(self + (8));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
E_1013844b:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t31 = (uint32_t)(uintptr_t)((CTkFullLog_CTkFullLog_get_max_scroll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - t31) <= 0)
        {
            ecx = t32;
            sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - t31) < 0;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - t31;
E_10138483:
            if (sf)
            {
E_10138489:
                if ((int32_t)((esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu)) <= 0) goto L_10138666;
                eax = esi;
                edx = (uint32_t)((int32_t)esi >> 0x1fu);
                esi = (esi ^ (uint32_t)((int32_t)esi >> 0x1fu)) - (uint32_t)((int32_t)esi >> 0x1fu);
                edi = 0u;
L_1013849c: ;
E_1013849c:
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t37 = (uint32_t)(uintptr_t)(CTkFullLog_lineUp((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
                t38 = (*out_ecx);
                t39 = (*out_edx);
                if ((uint8_t)t37 == 0u)
                {
                    ecx = t38;
                    goto L_10138666;
                }
                eax = t37;
                ecx = t38;
                edx = t39;
E_101384ab:
                xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
                if ((int32_t)(edi + 1u) < (int32_t)esi)
                {
                    edi = edi + 1u;
                    goto L_1013849c;
                }
E_101384b5: ;
            }
        }
        else
        {
            eax = t31;
            ecx = t32;
            edx = t33;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) - t31;
E_1013845b:
            if ((int32_t)esi <= 0) goto L_10138666;
            edi = 0u;
L_10138465: ;
E_10138465:
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t34 = (uint32_t)(uintptr_t)(CTkFullLog_lineDown((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, 0u, ebx, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            if ((uint8_t)t34 == 0u)
            {
                ecx = t35;
                goto L_10138666;
            }
            eax = t34;
            ecx = t35;
            edx = t36;
E_10138474:
            xi_st8(pnx_sp0 + (-1054), (uint8_t)(1u));
            if ((int32_t)(edi + 1u) < (int32_t)esi)
            {
                edi = edi + 1u;
                goto L_10138465;
            }
E_1013847e: ;
        }
    }
    goto L_10138666;
L_101384ba: ;
E_101384ba:
    t23 = xi_ld32(self + (84));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(t23));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t24 = (uint32_t)(uintptr_t)((CTkFullLog_CTkFullLog_find_tab_index((uint32_t)(uintptr_t)(self), t23, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t25 = (*out_edx);
    if (t24 != 0xbu)
    {
        eax = t24;
        edx = t25;
    }
    else
    {
        edx = t25;
E_101384ca:
        eax = 0u;
    }
E_101384cc:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    xi_st32(self + (84), (uint32_t)(eax));
    xi_st8(self + (96), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(eax));
    *out_eax = eax;
    t26 = (XI_GLOBAL(uint32_t, 0x10578158u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    t27 = CTkMsgWinData_StoreLogString(XI_CAST(unsigned char *, t26), 0u, eax, 0u, 0u, in_df, 0u, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(self + (100), (uint32_t)(t27));
    if (t27 != 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = (ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        ebx = (ebx & 0xffffff00u) | 1u;
E_101384ed:
        xi_st8(self + (96), (uint8_t)((uint8_t)eax));
    }
E_101384f0:
    xi_st8(self + (36), (uint8_t)((uint8_t)ebx));
    xi_st8(self + (37), (uint8_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
    (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    ecx = t30;
    goto L_10138666;
L_10138508: ;
E_10138508:
    if ((uint8_t)ebx != 0u)
    {
E_10138510:
        if (xi_ld32(self + (40)) != 0u)
        {
            edx = xi_ld32(self + (40));
E_10138521:
            t10 = (XI_GLOBAL(uint32_t, 0x105781e4u));
            esi = edx;
            edi = (XI_GLOBAL(uint32_t, 0x105781e4u)) + 0x14u;
            ecx = 0xfu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(XI_PTR(unsigned char *, t10) + (80), (uint32_t)(edx));
            t11 = (XI_GLOBAL(uint32_t, 0x105781e4u));
            xi_st8(XI_PTR(unsigned char *, t11) + (84), (uint8_t)(xi_ld8(self + (44))));
            t12 = (XI_GLOBAL(uint32_t, 0x105781e4u));
            xi_st8(XI_PTR(unsigned char *, t12) + (85), (uint8_t)(xi_ld8(self + (45))));
            t13 = (t11 & 0xffff0000u) | xi_ld16(self + (46));
            xi_st32(pnx_sp0 + (-1040), (uint32_t)(t13));
            xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
            xi_st32(pnx_sp0 + (-1048), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
            if (xi_ld16(self + (46)) == 0xffffu)
            {
                edx = t12;
                loc_41c = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                loc_418 = 0u;
            }
            else
            {
                loc_410 = t13;
E_10138572:
                esi = 0u;
                edi = 0u;
                loc_41c = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
                loc_418 = 0u;
                loc_414 = 0u;
L_1013857c: ;
E_1013857c:
                xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1036))));
                xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1040))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1036));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
                t14 = (CTkMsgWinData_CTkMsgWinData_GetUpdateCnt((XI_GLOBAL(uint32_t, 0x10578158u)), (uint32_t)(pnx_sp0_src + (uint32_t)(-1040)), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-1036))), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t15 = (*out_edx);
                if (t14 == 0u)
                {
                    edx = t15;
                    ebx = t14;
                    loc_41c = xi_ld32(pnx_sp0 + (-1052));
                    loc_418 = xi_ld32(pnx_sp0 + (-1048));
                    goto L_1013862d;
                }
                edx = t15;
                ebx = t14;
                loc_41c = xi_ld32(pnx_sp0 + (-1052));
E_1013859b:
                if ((int32_t)esi <= 0)
                {
                    eax = xi_ld32(pnx_sp0 + (-1036));
                    goto L_101385ac;
                }
                eax = xi_ld32(pnx_sp0 + (-1036));
E_101385a3:
                if (edi != xi_ld32(XI_PTR(unsigned char *, eax) + (8)))
                {
                    loc_418 = xi_ld32(pnx_sp0 + (-1048));
                    goto L_1013862d;
                }
L_101385ac: ;
E_101385ac:
                t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                xi_st32(pnx_sp0 + (-1028), (uint32_t)(t16));
                if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (16)) - 1u) <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                    edi = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (16)) - 1u);
                    eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (16)) - 1u);
                    loc_404 = t16;
                    goto L_101385d1;
                }
                ecx = 0u;
                edx = 0u;
                edi = (uint32_t)(int16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (16)) - 1u);
                eax = (eax & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (16)) - 1u);
                loc_404 = t16;
L_101385c4: ;
E_101385c4:
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + ecx * 2u)) >= 0) goto L_101385d1;
E_101385cb:
                if ((int32_t)(ecx + 1u) < (int32_t)edi)
                {
                    ecx = ecx + 1u;
                    edx = edx + 1u;
                    goto L_101385c4;
                }
                ecx = ecx + 1u;
                edx = edx + 1u;
L_101385d1: ;
E_101385d1:
                if ((int32_t)esi > 0)
                {
E_101385d5:
                    edx = edx + 1u;
                }
E_101385d6:
                if ((int32_t)edx >= (int32_t)edi)
                {
                    loc_418 = xi_ld32(pnx_sp0 + (-1048));
                    goto L_10138618;
                }
                esi = edx;
                loc_418 = xi_ld32(pnx_sp0 + (-1048));
L_101385dc: ;
E_101385dc:
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u)) < 0)
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx + esi * 2u));
E_101385e5:
                    if ((int16_t)eax < 8469) goto L_101385f1;
E_101385eb:
                    if ((int16_t)eax <= 8515) goto L_10138613;
L_101385f1: ;
E_101385f1:
                    xi_st32(pnx_sp0 + (-1076), (uint32_t)(loc_41c));
                    xi_st32(pnx_sp0 + (-1080), (uint32_t)(eax));
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x428u;
                    t17 = CTkFullLog_OnKeyDown_inner_step(0u, ecx, eax, eax, ebx, ecx, edi, edx, esi, (pnx_esp - 0x14u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t18 = t17 + xi_ld32(pnx_sp0 + (-1052));
                    xi_st32(pnx_sp0 + (-1052), (uint32_t)(t18));
                    t19 = t17 + xi_ld32(pnx_sp0 + (-1048));
                    xi_st32(pnx_sp0 + (-1048), (uint32_t)(t19));
                    eax = t17;
                    ecx = t19;
                    edx = t18;
                    loc_41c = t18;
                    loc_404 = xi_ld32(pnx_sp0 + (-1028));
                    loc_418 = t19;
                }
L_10138613: ;
E_10138613:
                if ((int32_t)(esi + 1u) < (int32_t)edi)
                {
                    esi = esi + 1u;
                    goto L_101385dc;
                }
L_10138618: ;
E_10138618:
                t20 = xi_ld32(pnx_sp0 + (-1044)) + 1u;
                xi_st32(pnx_sp0 + (-1044), (uint32_t)(t20));
                if (xi_ld16(pnx_sp0 + (-1040)) != 0xffffu)
                {
                    loc_414 = t20;
                    goto L_10138574;
                }
            }
L_1013862d: ;
E_1013862d:
            xi_st32(pnx_sp0 + (-1076), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, loc_41c) + (0), (uint8_t)(0u));
            xi_st32(pnx_sp0 + (-1080), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x1036f958u));
            t21 = (XI_GLOBAL(uint32_t, 0x105781e4u));
            esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
            edi = (XI_GLOBAL(uint32_t, 0x105781e4u)) + 0x56u;
            ecx = 0x100u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(XI_PTR(unsigned char *, t21) + (1110), (uint16_t)((uint16_t)loc_418));
            *out_ebx = ebx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
            CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f958u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x1036f958u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t22 = (*out_ecx);
            ecx = t22;
        }
        else
        {
            edx = xi_ld32(self + (40));
E_10138517:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x430u);
            (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t9 = (*out_ecx);
            ecx = t9;
        }
    }
    goto L_10138666;
L_10138574: ;
E_10138574:
    esi = loc_414;
    edi = loc_404;
    loc_410 = xi_ld32(pnx_sp0 + (-1040));
    goto L_1013857c;
}
