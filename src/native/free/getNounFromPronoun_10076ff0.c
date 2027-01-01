/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10076ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getNounFromPronoun_10076ff0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "ntSysGetLastTeller_100d9b00.h"
#include "Acter_CopyNameToBuffer_10077cf0.h"
#include "Acter_GetCurrentIdRef_10077d40.h"
#include "Acter_GetDwordIfIdMatch_10087610.h"
#include "Arg_StripQuotes_10076a70.h"
#include "CTkInputCtrl_fn_10159380_10159380.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsWordCategory_do_GetCell_10223a90.h"
#include "GetMonsterName_1008a8e0.h"
#include "KaCompass_SearchNearestYell_1021f030.h"
#include "KaMenuMagicGetRecastTime_1022b2f0.h"
#include "MenuPanels_FindByTypeIndex_10223040.h"
#include "MenuPanels_FindRecordIdByText_10222e20.h"
#include "MenuPanels_FindTableIdByText_1022b430.h"
#include "MenuPanels_GetSlotInfo_10222c90.h"
#include "SeekBattleActor_10077d80.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "fn_10312031_10312031.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "known_spells_bits_get_100875f0.h"
#include "map_format_grid_position_101f7600.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t getNounFromPronoun(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    double d96;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_158;
    uint32_t loc_15c;
    uint32_t loc_160;
    uint32_t loc_164;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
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
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x10077005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077005;
    case 0x10077010u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077010;
    case 0x10077016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077016;
    case 0x10077021u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077021;
    case 0x10077025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077025;
    case 0x10077030u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-332)); in_ebp = xi_ld32(pnx_sp0 + (-328)); *out_ebp = xi_ld32(pnx_sp0 + (-328)); *out_esi = xi_ld32(pnx_sp0 + (-332)); goto E_10077030;
    case 0x10077048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077048;
    case 0x10077058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077058;
    case 0x1007705fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007705f;
    case 0x1007706au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007706a;
    case 0x10077077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077077;
    case 0x10077085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077085;
    case 0x1007708fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007708f;
    case 0x10077092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077092;
    case 0x1007709fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007709f;
    case 0x100770afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100770af;
    case 0x100770b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100770b2;
    case 0x100770cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100770cb;
    case 0x100770dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100770da;
    case 0x100770dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100770df;
    case 0x100770e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100770e7;
    case 0x100770f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100770f1;
    case 0x10077104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077104;
    case 0x10077114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077114;
    case 0x10077123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077123;
    case 0x1007712au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007712a;
    case 0x10077137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077137;
    case 0x10077145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077145;
    case 0x10077172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077172;
    case 0x1007717fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007717f;
    case 0x1007718du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007718d;
    case 0x100771b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100771b7;
    case 0x100771e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100771e1;
    case 0x100771f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100771f0;
    case 0x100771fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100771fd;
    case 0x10077206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077206;
    case 0x10077220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077220;
    case 0x1007722fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007722f;
    case 0x10077252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077252;
    case 0x10077270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077270;
    case 0x1007727fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007727f;
    case 0x1007728cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007728c;
    case 0x1007729eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007729e;
    case 0x100772adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100772ad;
    case 0x100772bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100772ba;
    case 0x100772dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100772da;
    case 0x100772e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100772e9;
    case 0x100772fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100772fb;
    case 0x10077309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077309;
    case 0x10077320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077320;
    case 0x10077332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077332;
    case 0x10077344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077344;
    case 0x1007736cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007736c;
    case 0x1007737eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007737e;
    case 0x1007738bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007738b;
    case 0x10077399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077399;
    case 0x100773abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100773ab;
    case 0x100773b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100773b8;
    case 0x100773c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100773c8;
    case 0x100773dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100773da;
    case 0x10077404u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077404;
    case 0x10077416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077416;
    case 0x10077440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077440;
    case 0x1007744du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007744d;
    case 0x10077458u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077458;
    case 0x100774aeu: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774ae;
    case 0x100774beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774be;
    case 0x100774cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774cb;
    case 0x100774ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774dd;
    case 0x100774eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774ea;
    case 0x100774f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100774f7;
    case 0x10077505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077505;
    case 0x10077534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077534;
    case 0x10077541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077541;
    case 0x10077554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077554;
    case 0x10077556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077556;
    case 0x1007757au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007757a;
    case 0x1007758cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007758c;
    case 0x10077599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077599;
    case 0x100775a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100775a6;
    case 0x100775b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100775b8;
    case 0x100775dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100775dc;
    case 0x100775ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100775eb;
    case 0x100775ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100775ff;
    case 0x10077609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077609;
    case 0x10077611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077611;
    case 0x1007761eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007761e;
    case 0x10077620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077620;
    case 0x10077631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077631;
    case 0x10077643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077643;
    case 0x10077645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077645;
    case 0x10077656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077656;
    case 0x10077668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077668;
    case 0x10077677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077677;
    case 0x1007768bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007768b;
    case 0x100776b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100776b6;
    case 0x100776c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100776c5;
    case 0x100776cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100776cf;
    case 0x100776dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100776dc;
    case 0x100776eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100776ea;
    case 0x10077717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077717;
    case 0x10077725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077725;
    case 0x1007772cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007772c;
    case 0x10077742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077742;
    case 0x1007774fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007774f;
    case 0x10077757u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10077757;
    case 0x1007777cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007777c;
    case 0x100777bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777ba;
    case 0x100777bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777bf;
    case 0x100777c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777c3;
    case 0x100777c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777c7;
    case 0x100777ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777ce;
    case 0x100777d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777d2;
    case 0x100777d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777d6;
    case 0x100777d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777d8;
    case 0x100777dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777da;
    case 0x100777e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100777e5;
    case 0x1007780eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_1007780e;
    case 0x1007781du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007781d;
    case 0x10077832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077832;
    case 0x10077844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077844;
    case 0x10077849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_10077849;
    case 0x10077850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077850;
    case 0x10077855u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077855;
    case 0x10077856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077856;
    case 0x1007785au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007785a;
    case 0x1007785eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007785e;
    case 0x10077883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077883;
    case 0x10077887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_10077887;
    case 0x1007788fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_1007788f;
    case 0x100778a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100778a2;
    case 0x100778afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); goto E_100778af;
    case 0x100778c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_100778c1;
    default: break;
    }

    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_esi));
    if (arg1 != 0u) goto L_10077010;
    E_10077005: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077010: ;
    E_10077010: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1));
        goto L_10077021;
    }
    E_10077016: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077021: ;
    E_10077021: ;
    if ((uint8_t)eax == 0x3cu) goto L_10077030;
    E_10077025: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077030: ;
    E_10077030: ;
    xi_st32(pnx_sp0 + (-336), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357860u));
    { xi_st32(pnx_sp0 + (-340), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-336), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-332), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-328), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-324), (uint32_t)(xi_ld32(pnx_sp0 + (-324)))); t1 = cmd_do_strncmp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x10357860u, arg1, eax, (*out_edi), in_edx, (*out_esi), (pnx_sp0_src - 0x160u), out_ecx, out_edx); }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t1;
    edx = t2;
    E_10077048: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 6u)) - 1u > 0x1eu)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, eax + 6u)) - 1u;
    E_10077058: ;
    switch (ecx)
    {
    case 0: goto L_1007705f;
    case 15: goto L_100770cb;
    case 16: goto L_10077114;
    case 17: goto L_1007712a;
    case 18: goto L_10077172;
    case 19: goto L_100771b7;
    case 20: goto L_100771e1;
    case 21: goto L_10077220;
    case 22: goto L_10077270;
    case 23: goto L_1007729e;
    case 1: goto L_100772da;
    case 2: goto L_100772fb;
    case 3: goto L_10077320;
    case 4: goto L_10077332;
    case 5: goto L_1007736c;
    case 6: goto L_10077399;
    case 7: goto L_100773c8;
    case 8: goto L_10077404;
    case 9: goto L_10077440;
    case 10: goto L_100774be;
    case 11: goto L_100774dd;
    case 12: goto L_10077534;
    case 13: goto L_1007757a;
    case 14: goto L_10077599;
    case 24: goto L_100775dc;
    case 25: goto L_10077668;
    case 26: goto L_100776b6;
    case 27: goto L_100776cf;
    case 28: goto L_10077717;
    case 29: goto L_1007772c;
    case 30: goto L_1007777c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1007705f: ;
    E_1007705f: ;
    if ((uint8_t)arg2 != 0u) goto L_10077077;
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_1007706a: ;
    if ((XI_GLOBAL(uint8_t, 0x1047d495u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077077: ;
    E_10077077: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_10077085: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 0xc4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0xc4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 0xc4u));
    E_1007708f: ;
        ecx = ecx + 0x28u;
    }
    E_10077092: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t117 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    if (t117 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t117;
    ecx = t118;
    edx = t119;
    E_1007709f: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x210u)) != 0u)
    {
        ebp = eax + 0x214u;
    }
    else
    {
    E_100770af: ;
        ebp = eax + 0x7cu;
    }
    E_100770b2: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(eax + 0x74u));
    Acter_CopyNameToBuffer(eax + 0x74u, (*out_edx), (pnx_sp0_src - 0x15cu), out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return ebp;
L_100770cb: ;
    E_100770cb: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_100770da: ;
    t116 = SeekBattleActor(eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x158u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t116;
L_100770df: ;
    E_100770df: ;
    if (eax == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_100770e7: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + 0x210u)) == 0u) goto L_10077104;
    E_100770f1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return eax + 0x214u;
L_10077104: ;
    E_10077104: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return eax + 0x7cu;
L_10077114: ;
    E_10077114: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_10077123: ;
    t115 = CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    eax = t115;
    goto L_100770df;
L_1007712a: ;
    E_1007712a: ;
    *out_edx = edx;
    t112 = CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t113 = (*out_edx);
    if (t112 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t112;
    edx = t113;
    E_10077137: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_10077145: ;
    t114 = xi_ld8(XI_PTR(unsigned char *, eax + 0xecu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fd8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t114)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fd8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077172: ;
    E_10077172: ;
    *out_edx = edx;
    t107 = CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t108 = (*out_edx);
    if (t107 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t107;
    edx = t108;
    E_1007717f: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    E_1007718d: ;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t109 = (known_spells_bits_get(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t109));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fd8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t109)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fd8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100771b7: ;
    E_100771b7: ;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t104 = (Acter_GetDwordIfIdMatch(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t104)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100771e1: ;
    E_100771e1: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_100771f0: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t99 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax); }
    t100 = (*out_ecx);
    t101 = (*out_edx);
    if (t99 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t99;
    ecx = t100;
    edx = t101;
    E_100771fd: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) != 1u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_10077206: ;
    t102 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t102));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t103 = (GetMonsterName(t102, &pnx_callee_eax), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t103;
L_10077220: ;
    E_10077220: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_1007722f: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-324))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-324));
    *out_edx = edx;
    t94 = KaCompass_SearchNearestYell(0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-324)), (*out_eax), (*out_ecx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x160u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t95 = (*out_edx);
    d96 = xi_fpop(pnx_st, pnx_top);
    if (d96 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (t94 & 0xffff0000u) | (uint16_t)xi_fsw(d96, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t95;
    E_10077252: ;
    t97 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-324)) + 0x74u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t97));
    *out_eax = t97;
    { pnx_callee_eax = (*out_eax); t98 = (GetMonsterName(t97, &pnx_callee_eax), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t98;
L_10077270: ;
    E_10077270: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_1007727f: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t93 = (Acter_GetCurrentIdRef(&pnx_callee_eax), pnx_callee_eax); }
    if (t93 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_1007728c: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x103553e8u;
L_1007729e: ;
    E_1007729e: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_100772ad: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_100772ba: ;
    t92 = -(xi_ld8(XI_PTR(unsigned char *, eax + 0x9cu)) != 0u) & eax + 0x9cu;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t92;
L_100772da: ;
    E_100772da: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_100772e9: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t91 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t91;
L_100772fb: ;
    E_100772fb: ;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
    E_10077309: ;
    t89 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 5u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t89));
    *out_eax = t89;
    t90 = YkPartyListBase_GetMemberName(t89);
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t90;
L_10077320: ;
    E_10077320: ;
    *out_ebx = in_ebx;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t88 = (ntSysGetLastTeller(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t88;
L_10077332: ;
    E_10077332: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t85 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x15cu), 0u, out_ecx, out_edx);
    t86 = (*out_edx);
    if (t85 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t85;
    edx = t86;
    E_10077344: ;
    t87 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t87));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t87)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_1007736c: ;
    E_1007736c: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    t83 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x15cu), 0u, out_ecx, out_edx);
    t84 = (*out_ecx);
    if (t83 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t83;
    ecx = t84;
    E_1007737e: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_1007738b: ;
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    edx = (XI_GLOBAL(uint32_t, 0x10485638u));
L_10077554: ;
    E_10077554: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(eax));
    loc_158 = edx;
    loc_15c = eax;
L_10077556: ;
    E_10077556: ;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x10357fbcu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-348), (uint32_t)(loc_15c)); xi_st32(pnx_sp0 + (-344), (uint32_t)(loc_158)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fbcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x168u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077399: ;
    E_10077399: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    t81 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x15cu), 0u, out_ecx, out_edx);
    if (t81 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t81;
    E_100773ab: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_100773b8: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048563cu))));
    t82 = xi_ld32(XI_PTR(unsigned char *, eax + 0x24u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t82));
    ecx = (XI_GLOBAL(uint32_t, 0x1048563cu));
    edx = t82;
    loc_158 = (XI_GLOBAL(uint32_t, 0x1048563cu));
    loc_15c = t82;
    goto L_10077556;
L_100773c8: ;
    E_100773c8: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t78 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x15cu), 0u, out_ecx, out_edx);
    t79 = (*out_edx);
    if (t78 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t78;
    edx = t79;
    E_100773da: ;
    t80 = xi_ld8(XI_PTR(unsigned char *, eax + 0x2cu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fd8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t80)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fd8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077404: ;
    E_10077404: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    t75 = YkWndPartyLeader1_fn_100e8b80((pnx_sp0_src - 0x15cu), 0u, out_ecx, out_edx);
    t76 = (*out_ecx);
    if (t75 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t75;
    ecx = t76;
    E_10077416: ;
    t77 = xi_ld8(XI_PTR(unsigned char *, eax + 0x2du));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fd8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t77)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fd8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077440: ;
    E_10077440: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_1007744d: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) == 0u) goto L_100774ae;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u));
    E_10077458: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485643u))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = (uint8_t)eax;
    t63 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), (uint8_t)eax, (*out_edx), (pnx_sp0_src - 0x164u), 2u, (uint8_t)eax, &pnx_callee_eax, out_ecx, out_edx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t63));
    t65 = (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u)) >> 8u);
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t65));
    t66 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(2u));
    *out_eax = t66;
    *out_ecx = t65;
    *out_edx = t64;
    t67 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), t66, (*out_edx), (pnx_sp0_src - 0x16cu), 2u, t66, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x10357fccu));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-356), (uint32_t)(t67)); xi_st32(pnx_sp0 + (-352), (uint32_t)(xi_ld32(pnx_sp0 + (-352)))); xi_st32(pnx_sp0 + (-348), (uint32_t)(xi_ld32(pnx_sp0 + (-348)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fccu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x170u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100774ae: ;
    E_100774ae: ;
    t70 = (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u)) >> 8u);
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t70));
    t71 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t71));
    eax = t71;
    edx = t70;
    loc_15c = t71;
    loc_158 = t70;
L_10077505: ;
    E_10077505: ;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t72 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_15c, (*out_edx), (pnx_sp0_src - 0x164u), 2u, loc_15c, &pnx_callee_eax, out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x10357fc4u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-348), (uint32_t)(t72)); xi_st32(pnx_sp0 + (-344), (uint32_t)(xi_ld32(pnx_sp0 + (-344)))); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fc4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x168u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100774be: ;
    E_100774be: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_100774cb: ;
    t61 = (uint8_t)((XI_GLOBAL(uint32_t, 0x10485640u)) >> 8u);
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t61));
    t62 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t62));
    eax = t62;
    ecx = t61;
    loc_15c = t62;
    loc_158 = t61;
    goto L_10077505;
L_100774dd: ;
    E_100774dd: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_100774ea: ;
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u));
    E_100774f7: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)((XI_GLOBAL(uint8_t, 0x10485643u))));
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint8_t)eax));
    ecx = (uint8_t)eax;
    edx = (XI_GLOBAL(uint8_t, 0x10485643u));
    loc_15c = (uint8_t)eax;
    loc_158 = (XI_GLOBAL(uint8_t, 0x10485643u));
    goto L_10077505;
L_10077534: ;
    E_10077534: ;
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_10077541: ;
    eax = (uint16_t)(XI_GLOBAL(uint32_t, 0x10485644u));
    edx = (XI_GLOBAL(uint16_t, 0x10485646u));
    goto L_10077554;
L_1007757a: ;
    E_1007757a: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
    *out_ebx = in_ebx;
    *out_eax = eax;
    t60 = map_format_grid_position(1u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x15cu), &pnx_callee_eax, out_ecx, out_edx);
    if (t60 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t60;
    E_1007758c: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return eax;
L_10077599: ;
    E_10077599: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_100775a6: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    *out_eax = eax;
    t57 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    if ((uint8_t)t57 != 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t57;
    E_100775b8: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
    t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x3c350u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t58));
    *out_ebx = in_ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); t59 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x160u), t58, 1u, &pnx_callee_eax, out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return t59;
L_100775dc: ;
    E_100775dc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t50 = menu_fulllog_fn_101cc4f0();
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t50;
    ecx = t51;
    edx = t52;
    esi = t50;
    E_100775eb: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(1u));
    *out_ecx = ecx;
    t53 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t54 = (*out_ecx);
    if ((uint8_t)t53 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t53;
    ecx = t54;
    E_100775ff: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + 0x1ffu)) < 5u) goto L_10077611;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi + 0x1ffu));
    E_10077609: ;
    if ((uint8_t)eax <= 6u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077611: ;
    E_10077611: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, esi + 0x130u)) >> 8u & 1u)) goto L_10077643;
    E_1007761e: ;
    eax = 0u;
L_10077620: ;
    E_10077620: ;
    t55 = xi_ld8(XI_PTR(unsigned char *, 0x10357fb8u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x1047d360u + eax), (uint8_t)((uint8_t)t55));
    if ((uint8_t)t55 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t55;
        goto L_10077620;
    }
    E_10077631: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077643: ;
    E_10077643: ;
    eax = 0u;
L_10077645: ;
    E_10077645: ;
    t56 = xi_ld8(XI_PTR(unsigned char *, 0x10357fb4u + eax));
    xi_st8(XI_PTR(unsigned char *, 0x1047d360u + eax), (uint8_t)((uint8_t)t56));
    if ((uint8_t)t56 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t56;
        goto L_10077645;
    }
    E_10077656: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077668: ;
    E_10077668: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = menu_fulllog_fn_101cc4f0();
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
    esi = t44;
    E_10077677: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(1u));
    *out_edx = edx;
    t47 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t48 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t47;
    edx = t48;
    E_1007768b: ;
    t49 = xi_ld32(XI_PTR(unsigned char *, esi + 0x27cu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t49)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10352ff0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100776b6: ;
    E_100776b6: ;
    if ((uint8_t)arg2 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    E_100776c5: ;
    t43 = menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    eax = t43;
    goto L_100770df;
L_100776cf: ;
    E_100776cf: ;
    t41 = menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    if (t41 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t41;
    E_100776dc: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    E_100776ea: ;
    t42 = xi_ld8(XI_PTR(unsigned char *, eax + 0xecu));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fd8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(t42)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fd8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_10077717: ;
    E_10077717: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    E_10077725: ;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t38 = CTkInputCtrl_fn_10159380(XI_CAST(struct CTkInputCtrl *, ecx), (*out_edx), (pnx_sp0_src - 0x158u), out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
L_1007774f: ;
    E_1007774f: ;
    if (eax == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    E_10077757: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = in_ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_1007772c: ;
    E_1007772c: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0x12u));
    t29 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 5u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t29));
    *out_eax = t29;
    *out_edx = edx;
    t30 = MenuPanels_FindByTypeIndex(XI_CAST(unsigned char *, ecx), t29, 0x12u, (*out_edx), (pnx_sp0_src - 0x160u), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((int32_t)t30 < 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    E_10077742: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(eax)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t33 = (XiAtelMess_fn_10223930((pnx_sp0_src - 0x15cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_edx);
    *out_ebx = in_ebx;
    *out_ecx = t33;
    *out_edx = t34;
    t35 = FsWordCategory_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-344)), (*out_esi), (pnx_sp0_src - 0x15cu));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    goto L_1007774f;
L_1007777c: ;
    E_1007777c: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0xffu));
    xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    t4 = arg1 + xi_ld8(XI_PTR(unsigned char *, eax + 4u));
    edi = t4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t5 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t4));
    *out_eax = eax;
    *out_edx = t4;
    t6 = FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), 0xffu, 0u, 0u, t4, t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (pnx_sp0_src - 0x170u), out_edx);
    t7 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-256)) == 0u)
    {
        eax = (t6 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-256));
        ecx = 0u;
        goto L_100777e5;
    }
    eax = (t6 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-256));
    ecx = 0u;
    edx = t7 & 0xffffff00u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
L_100777ba: ;
    E_100777ba: ;
    if ((uint8_t)eax != 0x20u)
    {
        esi = esi + 1u;
        goto L_100777c3;
    }
    esi = esi + 1u;
    E_100777bf: ;
    zf = (uint8_t)edx == 0u;
L_100777d8: ;
    E_100777d8: ;
    if (zf) goto L_100777e5;
L_100777da: ;
    E_100777da: ;
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x140u), (uint8_t)((uint8_t)eax));
    if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        ecx = ecx + 1u;
        goto L_100777ba;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    ecx = ecx + 1u;
L_100777e5: ;
    E_100777e5: ;
    xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x140u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
    t8 = Arg_StripQuotes((uint32_t)(pnx_sp0_src + (uint32_t)(-320)), in_df, (*out_ebx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-348), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0xffffffffu));
    { pnx_callee_eax = t8; t11 = MenuPanels_FindTableIdByText(0u, XI_CAST(unsigned char *, t9), t8, 0u, 1u, (*out_ebp), (*out_ebx), (*out_edi), t10, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x168u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((int32_t)t11 < 0)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = t8;
        goto L_10077844;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t8;
    E_1007780e: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = KaMenuMagicGetRecastTime(eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int32_t)t14 >= 0)
    {
        ecx = t15;
        edx = t16;
        ebx = 0u;
        edi = t14;
        goto L_10077887;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    ebx = 0u;
    edi = t14;
L_1007781d: ;
    E_1007781d: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(esi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); xi_st32(pnx_sp0 + (-332), (uint32_t)(xi_ld32(pnx_sp0 + (-332)))); xi_st32(pnx_sp0 + (-328), (uint32_t)(xi_ld32(pnx_sp0 + (-328)))); xi_st32(pnx_sp0 + (-324), (uint32_t)(0xffffffffu)); xi_st32(pnx_sp0 + (-320), (uint32_t)(xi_ld32(pnx_sp0 + (-320)))); xi_st32(pnx_sp0 + (-316), (uint32_t)(xi_ld32(pnx_sp0 + (-316)))); pnx_callee_eax = (*out_eax); t17 = MenuPanels_FindRecordIdByText(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, esi, 0u, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x16cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((int32_t)t17 < 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    E_10077850: ;
        if (eax == 0xfffffffeu)
        {
    E_10077855: ;
            ebx = ebx + 1u;
        }
    }
    else
    {
        eax = t17;
        edx = t19;
    E_10077832: ;
        xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-324))));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-324)); t20 = (MenuPanels_GetSlotInfo(eax, XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-324))), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        edi = t20;
    }
    E_10077856: ;
    if (ebx == 0u) goto L_10077883;
    E_1007785a: ;
    if ((int32_t)edi >= 0) goto L_10077887;
    E_1007785e: ;
    xi_st32(pnx_sp0 + (-344), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(0x10357fa8u));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(0x1047d360u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-344), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, 0x10357fa8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x164u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return 0x1047d360u;
L_100777c3: ;
    E_100777c3: ;
    if ((uint8_t)eax != 0x22u) goto L_100777ce;
    E_100777c7: ;
    edx = (edx & 0xffffff00u) | (uint8_t)edx == 0u;
    goto L_100777da;
L_100777ce: ;
    E_100777ce: ;
    if ((uint8_t)eax == 0x3cu) goto L_100777e5;
    E_100777d2: ;
    if ((uint8_t)eax == 0xfdu) goto L_100777e5;
    E_100777d6: ;
    zf = (uint8_t)((uint8_t)eax - 0x3eu) == 0u;
    goto L_100777d8;
L_10077844: ;
    E_10077844: ;
    if (eax != 0xfffffffeu)
    {
        ebx = 0u;
        edi = 0xffffffffu;
    }
    else
    {
    E_10077849: ;
        ebx = 1u;
        edi = 0xffffffffu;
    }
    goto L_1007781d;
L_10077883: ;
    E_10077883: ;
    if ((int32_t)edi < 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077887: ;
    E_10077887: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-324)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-324));
    E_100778a2: ;
        xi_st32(pnx_sp0 + (-344), (uint32_t)(edi));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); xi_st32(pnx_sp0 + (-336), (uint32_t)(xi_ld32(pnx_sp0 + (-336)))); t26 = format_hours_minutes_seconds(edi, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x15cu), out_ecx); }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10357f90u));
        eax = t26;
        ecx = t27;
        edx = t28;
        loc_15c = t26;
        loc_160 = esi;
        loc_164 = 0x10357f90u;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-324));
    E_1007788f: ;
        xi_st32(pnx_sp0 + (-344), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-348), (uint32_t)(edi));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-344), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-340), (uint32_t)(xi_ld32(pnx_sp0 + (-340)))); t23 = format_hours_minutes_seconds(edi, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x160u), out_ecx); }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(0x10357f98u));
        eax = t23;
        ecx = t24;
        edx = t25;
        loc_15c = t23;
        loc_160 = esi;
        loc_164 = 0x10357f98u;
    }
    E_100778af: ;
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x1047d360u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-352), (uint32_t)(loc_160)); xi_st32(pnx_sp0 + (-348), (uint32_t)(loc_15c)); xi_st32(pnx_sp0 + (-344), (uint32_t)(xi_ld32(pnx_sp0 + (-344)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x1047d360u, loc_164, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x16cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    ebp = 0x1047d360u;
L_100778c1: ;
    E_100778c1: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-336));
    *out_esi = xi_ld32(pnx_sp0 + (-332));
    *out_edi = xi_ld32(pnx_sp0 + (-340));
    *out_ebp = xi_ld32(pnx_sp0 + (-328));
    return ebp;
}
