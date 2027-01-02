/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076ff0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "getNounFromPronoun_10076ff0.h"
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
#include "StringPageDestroyAll_10152f20.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "cmd_do_strncmp_10077ba0.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "gcZoneNameGet_100fc4e0.h"
#include "known_spells_bits_get_100875f0.h"
#include "map_format_grid_position_101f7600.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "ntSysGetLastTeller_100d9b00.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t getNounFromPronoun(uint32_t pnx_entry, uintptr_t self, struct o_10076ff0_2 *arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(uintptr_t *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10076ff0_v2291 *)(uintptr_t)(xi_my + (-320)))
#define l_100 (*(uint8_t *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_16c;
    struct o_10005a40_v6732 l_168;
    struct o_10005a40_v6732 l_164;
    struct o_10005a40_v6732 l_160;
    struct o_10005a40_v6146 l_15c;
    struct o_10005a40_v6146 l_158;
    struct o_10005a40_v6146 l_154;
    struct o_10005a40_v6146 l_150;
    struct o_10005a40_v6732 l_14c;
    struct o_10005a40_v6732 l_148;
    uintptr_t l_144;
    struct o_10076ff0_v2291 l_140;
    uint8_t l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    double d96;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_158;
    uintptr_t loc_15c;
    uintptr_t loc_160;
    uintptr_t loc_164;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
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
    uint32_t t117;
    uintptr_t t118;
    uintptr_t t119;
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
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10076ff0_v2238 *t33;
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
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    void *t65;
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
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077005;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077010;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077016;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077021;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077025;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14c.f_0;
            in_ebp = l_148.f_0;
            *out_ebp = l_148.f_0;
            *out_esi = l_14c.f_0;
            goto E_10077030;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077048;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077058;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007705f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007706a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077077;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077085;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007708f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077092;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007709f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100770af;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100770b2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100770cb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100770da;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100770df;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100770e7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100770f1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077104;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077114;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077123;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007712a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077137;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077145;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077172;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007717f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007718d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100771b7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100771e1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100771f0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100771fd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077206;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077220;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007722f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077252;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077270;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007727f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007728c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007729e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100772ad;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100772ba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100772da;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100772e9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100772fb;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077309;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077320;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077332;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_10077344;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007736c;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_1007737e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_1007738b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077399;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_100773ab;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_100773b8;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100773c8;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_100773da;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077404;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_10077416;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077440;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007744d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077458;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774ae;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774be;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774cb;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774dd;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774ea;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100774f7;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077505;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077534;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077541;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077554;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077556;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007757a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_1007758c;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077599;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100775a6;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_100775b8;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100775dc;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100775eb;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100775ff;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077609;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077611;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007761e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077620;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077631;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077643;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077645;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077656;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077668;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077677;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007768b;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100776b6;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100776c5;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_100776cf;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100776dc;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100776ea;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077717;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_10077725;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007772c;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_158 = l_158.f_0;
            goto E_10077742;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007774f;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10077757;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_15c = l_15c.f_0;
            goto E_1007777c;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777ba;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777bf;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777c3;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777c7;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777ce;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777d2;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777d6;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777d8;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777da;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100777e5;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            goto E_1007780e;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007781d;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077832;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            goto E_10077844;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            goto E_10077849;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077850;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077855;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077856;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007785a;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007785e;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077883;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_10077887;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_1007788f;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100778a2;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            goto E_100778af;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_158 = l_158.f_0;
            goto E_100778c1;
        default:
            break;
    }
    l_148.f_0 = in_ebp;
    l_14c.f_0 = in_esi;
    if (arg1 != 0)
    {
        goto L_10077010;
    }
E_10077005:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077010:;
E_10077010:;
    if (arg1->f_0 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg1->f_0;
        goto L_10077021;
    }
E_10077016:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077021:;
E_10077021:;
    if (((uint8_t)eax) == 0x3cu)
    {
        goto L_10077030;
    }
E_10077025:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10077030:;
E_10077030:;
    l_150.f_0 = in_ebx;
    l_154.f_0 = in_edi;
    l_158.f_0 = (uintptr_t)arg1;
    l_15c.f_0 = (uintptr_t)(&g_10357860);
    {
        l_154.f_0 = in_edi;
        l_150.f_0 = in_ebx;
        l_14c.f_0 = in_esi;
        l_148.f_0 = in_ebp;
        l_144 = l_144;
        t1 = (uintptr_t)cmd_do_strncmp(self, (struct o_1004e8d0_v14844 *)(&g_10357860), (uintptr_t)arg1, eax, (*out_edi), in_edx, (*out_esi), out_ecx, out_edx);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t1;
    edx = t2;
E_10077048:;
    if ((((struct o_10010d10_0 *)eax)->f_6 - 1u) > 0x1eu)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = ((struct o_10010d10_0 *)eax)->f_6 - 1u;
E_10077058:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1007705f;
        case 15:
            goto L_100770cb;
        case 16:
            goto L_10077114;
        case 17:
            goto L_1007712a;
        case 18:
            goto L_10077172;
        case 19:
            goto L_100771b7;
        case 20:
            goto L_100771e1;
        case 21:
            goto L_10077220;
        case 22:
            goto L_10077270;
        case 23:
            goto L_1007729e;
        case 1:
            goto L_100772da;
        case 2:
            goto L_100772fb;
        case 3:
            goto L_10077320;
        case 4:
            goto L_10077332;
        case 5:
            goto L_1007736c;
        case 6:
            goto L_10077399;
        case 7:
            goto L_100773c8;
        case 8:
            goto L_10077404;
        case 9:
            goto L_10077440;
        case 10:
            goto L_100774be;
        case 11:
            goto L_100774dd;
        case 12:
            goto L_10077534;
        case 13:
            goto L_1007757a;
        case 14:
            goto L_10077599;
        case 24:
            goto L_100775dc;
        case 25:
            goto L_10077668;
        case 26:
            goto L_100776b6;
        case 27:
            goto L_100776cf;
        case 28:
            goto L_10077717;
        case 29:
            goto L_1007772c;
        case 30:
            goto L_1007777c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1007705f:;
E_1007705f:;
    if (((uint8_t)arg2) != 0u)
    {
        goto L_10077077;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_1007706a:;
    if (g_1047d495 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077077:;
E_10077077:;
    if (g_1057876c == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = g_1057876c;
E_10077085:;
    if (((struct o_10076ff0_v1669 *)ecx)->f_c4 == 0)
    {
        eax = ((struct o_10076ff0_v1669 *)ecx)->f_c4;
    }
    else
    {
        eax = ((struct o_10076ff0_v1669 *)ecx)->f_c4;
    E_1007708f:;
        ecx = (uint32_t)ecx + 0x28u;
    }
E_10077092:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t117 = (CTkInputCtrl_fn_101598b0(((struct o_100030c0_v5 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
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
E_1007709f:;
    if (((struct o_10076ff0_v1684 *)eax)->f_210 != 0u)
    {
        ebp = (uintptr_t)(&((struct o_10076ff0_v1684 *)eax)->p_214);
    }
    else
    {
    E_100770af:;
        ebp = (uint32_t)eax + 0x7cu;
    }
E_100770b2:;
    l_158.f_0 = (uint32_t)((uint32_t)eax + 0x74u);
    Acter_CopyNameToBuffer((uint32_t)eax + 0x74u, (*out_edx), out_edx);
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return ebp;
L_100770cb:;
E_100770cb:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_100770da:;
    t116 = (XI_AT(-344) SeekBattleActor(eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t116;
L_100770df:;
E_100770df:;
    if (eax == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_100770e7:;
    if (((struct o_10076ff0_v1707 *)eax)->f_210 == 0u)
    {
        goto L_10077104;
    }
E_100770f1:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uint32_t)eax + 0x214u;
L_10077104:;
E_10077104:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uint32_t)eax + 0x7cu;
L_10077114:;
E_10077114:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_10077123:;
    t115 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    eax = t115;
    goto L_100770df;
L_1007712a:;
E_1007712a:;
    *out_edx = edx;
    t112 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t113 = (*out_edx);
    if (t112 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t112;
    edx = t113;
E_10077137:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_10077145:;
    t114 = ((struct o_10076ff0_v1726 *)eax)->f_ec;
    l_158.f_0 = t114;
    l_15c.f_0 = (uintptr_t)(&g_10357fd8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t114;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077172:;
E_10077172:;
    *out_edx = edx;
    t107 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t108 = (*out_edx);
    if (t107 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t107;
    edx = t108;
E_1007717f:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
E_1007718d:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t109 = (known_spells_bits_get(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    l_158.f_0 = t109;
    l_15c.f_0 = (uintptr_t)(&g_10357fd8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t109;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100771b7:;
E_100771b7:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t104 = (Acter_GetDwordIfIdMatch(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    l_158.f_0 = t104;
    l_15c.f_0 = (uintptr_t)(&g_10352ff0);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t104;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100771e1:;
E_100771e1:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_100771f0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t99 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t100 = (*out_ecx);
    t101 = (*out_edx);
    if (t99 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t99;
    ecx = t100;
    edx = t101;
E_100771fd:;
    if ((*((uint32_t *)eax)) != 1u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_10077206:;
    t102 = ((uint32_t)edx & 0xffff0000u) | ((struct o_100224d0_v1241 *)eax)->f_10;
    l_158.f_0 = t102;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t103 = (GetMonsterName(t102, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t103;
L_10077220:;
E_10077220:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_1007722f:;
    l_158.f_0 = (uintptr_t)(&l_144);
    l_15c.f_0 = 0u;
    *out_eax = (uintptr_t)(&l_144);
    *out_edx = edx;
    t94 = KaCompass_SearchNearestYell(0u, 0, (struct o_10004ed0_0 *)(&l_144), (*out_eax), (*out_ecx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t95 = (*out_edx);
    d96 = xi_fpop(pnx_st, pnx_top);
    if (d96 == ((double)g_103295d8))
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)t94 & 0xffff0000u) | ((uint16_t)xi_fsw(d96, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t95;
E_10077252:;
    t97 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008e130_0 *)l_144)->f_74_2;
    l_158.f_0 = t97;
    *out_eax = t97;
    {
        pnx_callee_eax = (*out_eax);
        t98 = (GetMonsterName(t97, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t98;
L_10077270:;
E_10077270:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_1007727f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t93 = (Acter_GetCurrentIdRef(&pnx_callee_eax), pnx_callee_eax);
    }
    if (t93 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_1007728c:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(&g_103553e8);
L_1007729e:;
E_1007729e:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_100772ad:;
    if (g_1057876c == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = g_1057876c;
E_100772ba:;
    t92 = (uint32_t)(-(((struct o_10076ff0_v1854 *)eax)->f_9c != 0u) & (uintptr_t)(&((struct o_10076ff0_v1854 *)eax)->f_9c));
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t92;
L_100772da:;
E_100772da:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_100772e9:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t91 = (gcZoneNameGet(&pnx_callee_eax), pnx_callee_eax);
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t91;
L_100772fb:;
E_100772fb:;
    if (g_106643a8 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = g_106643a8;
E_10077309:;
    t89 = (uint32_t)((int8_t)((struct o_1004e8d0_v14844 *)eax)->f_5);
    l_158.f_0 = t89;
    *out_eax = t89;
    t90 = YkPartyListBase_GetMemberName(t89);
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t90;
L_10077320:;
E_10077320:;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (ntSysGetLastTeller(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t88;
L_10077332:;
E_10077332:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t85 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t86 = (*out_edx);
    if (t85 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t85;
    edx = t86;
E_10077344:;
    t87 = ((struct o_10076ff0_v1886 *)eax)->f_28;
    l_158.f_0 = t87;
    l_15c.f_0 = (uintptr_t)(&g_10352ff0);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t87;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_1007736c:;
E_1007736c:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    t83 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t84 = (*out_ecx);
    if (t83 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t83;
    ecx = t84;
E_1007737e:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_1007738b:;
    eax = ((struct o_10047ce0_v479 *)eax)->f_20;
    edx = g_10485638;
L_10077554:;
E_10077554:;
    l_158.f_0 = edx;
    l_15c.f_0 = eax;
    loc_158 = edx;
    loc_15c = eax;
L_10077556:;
E_10077556:;
    l_160.f_0 = (uintptr_t)(&g_10357fbc);
    l_164.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_15c.f_0 = loc_15c;
        l_158.f_0 = loc_158;
        l_154.f_0 = l_154.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-360, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fbc)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077399:;
E_10077399:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    t81 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    if (t81 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t81;
E_100773ab:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_100773b8:;
    l_158.f_0 = g_1048563c;
    t82 = ((struct o_10076ff0_v1932 *)eax)->f_24;
    l_15c.f_0 = t82;
    ecx = g_1048563c;
    edx = t82;
    loc_158 = g_1048563c;
    loc_15c = t82;
    goto L_10077556;
L_100773c8:;
E_100773c8:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t78 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t79 = (*out_edx);
    if (t78 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t78;
    edx = t79;
E_100773da:;
    t80 = ((struct o_10076ff0_v1944 *)eax)->f_2c;
    l_158.f_0 = t80;
    l_15c.f_0 = (uintptr_t)(&g_10357fd8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t80;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077404:;
E_10077404:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    t75 = YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx);
    t76 = (*out_ecx);
    if (t75 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t75;
    ecx = t76;
E_10077416:;
    t77 = ((struct o_10076ff0_v1966 *)eax)->f_2d;
    l_158.f_0 = t77;
    l_15c.f_0 = (uintptr_t)(&g_10357fd8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t77;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077440:;
E_10077440:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_1007744d:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == 0u)
    {
        goto L_100774ae;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
E_10077458:;
    l_158.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    l_15c.f_0 = (uint32_t)((uint8_t)eax);
    l_160.f_0 = 2u;
    *out_eax = eax;
    *out_edx = (uint8_t)eax;
    t63 = StringPageDestroyAll((void *)(*out_ecx), (uint8_t)eax, (*out_edx), 2u, (uint8_t)eax, &pnx_callee_eax, out_ecx, out_edx);
    t64 = (*out_edx);
    l_15c.f_0 = t63;
    t65 = (void *)((void *)((uint8_t)((uint32_t)g_10485640.f_0_4 >> 8u)));
    l_160.f_0 = (uintptr_t)t65;
    t66 = (uint8_t)g_10485640.f_0_4;
    l_164.f_0 = t66;
    l_168.f_0 = 2u;
    *out_eax = t66;
    *out_ecx = (uintptr_t)t65;
    *out_edx = t64;
    t67 = StringPageDestroyAll(((void *)(*out_ecx)), t66, (*out_edx), 2u, t66, &pnx_callee_eax, out_ecx, out_edx);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    l_164.f_0 = t67;
    l_168.f_0 = (uintptr_t)(&g_10357fcc);
    l_16c.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_164.f_0 = t67;
        l_160.f_0 = l_160.f_0;
        l_15c.f_0 = l_15c.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-368, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fcc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fcc)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100774ae:;
E_100774ae:;
    t70 = (uint8_t)((uint32_t)g_10485640.f_0_4 >> 8u);
    l_158.f_0 = t70;
    t71 = (uint8_t)g_10485640.f_0_4;
    l_15c.f_0 = t71;
    eax = t71;
    edx = t70;
    loc_15c = t71;
    loc_158 = t70;
L_10077505:;
E_10077505:;
    l_160.f_0 = 2u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t72 = StringPageDestroyAll(((void *)(*out_ecx)), loc_15c, (*out_edx), 2u, loc_15c, &pnx_callee_eax, out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    l_15c.f_0 = t72;
    l_160.f_0 = (uintptr_t)(&g_10357fc4);
    l_164.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_15c.f_0 = t72;
        l_158.f_0 = l_158.f_0;
        l_154.f_0 = l_154.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-360, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fc4), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fc4)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100774be:;
E_100774be:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_100774cb:;
    t61 = (uint8_t)((uint32_t)g_10485640.f_0_4 >> 8u);
    l_158.f_0 = t61;
    t62 = (uint8_t)g_10485640.f_0_4;
    l_15c.f_0 = t62;
    eax = t62;
    ecx = t61;
    loc_15c = t62;
    loc_158 = t61;
    goto L_10077505;
L_100774dd:;
E_100774dd:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_100774ea:;
    if ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2))) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
E_100774f7:;
    l_158.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3)));
    l_15c.f_0 = (uint32_t)((uint8_t)eax);
    ecx = (uint8_t)eax;
    edx = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
    loc_15c = (uint8_t)eax;
    loc_158 = *((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3));
    goto L_10077505;
L_10077534:;
E_10077534:;
    if (!(g_10485824.f_0_1 & 1u))
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_10077541:;
    eax = (uint16_t)g_10485644.f_0_4;
    edx = *((uint16_t *)((unsigned char *)&g_10485644.f_0_4 + 2));
    goto L_10077554;
L_1007757a:;
E_1007757a:;
    l_158.f_0 = 1u;
    *out_ebx = in_ebx;
    *out_eax = eax;
    t60 = (XI_AT(-348) map_format_grid_position(1u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    if (t60 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t60;
E_1007758c:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return eax;
L_10077599:;
E_10077599:;
    if (g_104dfd98 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = g_104dfd98;
E_100775a6:;
    l_158.f_0 = 0u;
    *out_eax = eax;
    t57 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    if (((uint8_t)t57) != 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t57;
E_100775b8:;
    l_158.f_0 = 1u;
    t58 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    l_15c.f_0 = t58;
    *out_ebx = in_ebx;
    *out_eax = eax;
    {
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        t59 = chat_get_channel_label_string((void *)(*out_ecx), (*out_eax), (*out_ebx), (*out_edx), t58, 1u, &pnx_callee_eax, out_ecx, out_edx);
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return t59;
L_100775dc:;
E_100775dc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t50 = menu_fulllog_fn_101cc4f0();
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t50;
    ecx = t51;
    edx = t52;
    esi = t50;
E_100775eb:;
    l_158.f_0 = 1u;
    l_15c.f_0 = 1u;
    *out_ecx = ecx;
    t53 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t54 = (*out_ecx);
    if (((uint8_t)t53) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t53;
    ecx = t54;
E_100775ff:;
    if (((struct o_10076ff0_v2110 *)esi)->f_1ff < 5u)
    {
        goto L_10077611;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10076ff0_v2110 *)esi)->f_1ff;
E_10077609:;
    if (((uint8_t)eax) <= 6u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077611:;
E_10077611:;
    if (!((((struct o_10076ff0_v2114 *)esi)->f_130 >> 8u) & 1u))
    {
        goto L_10077643;
    }
E_1007761e:;
    eax = 0u;
L_10077620:;
E_10077620:;
    t55 = g_10357fb8[(int32_t)((uint32_t)eax)];
    g_1047d360[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t55);
    if (((uint8_t)t55) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t55;
        goto L_10077620;
    }
E_10077631:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077643:;
E_10077643:;
    eax = 0u;
L_10077645:;
E_10077645:;
    t56 = g_10357fb4[(int32_t)((uint32_t)eax)];
    g_1047d360[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)t56);
    if (((uint8_t)t56) != 0u)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t56;
        goto L_10077645;
    }
E_10077656:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077668:;
E_10077668:;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = menu_fulllog_fn_101cc4f0();
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t44;
    ecx = t45;
    edx = t46;
    esi = t44;
E_10077677:;
    l_158.f_0 = 1u;
    l_15c.f_0 = 1u;
    *out_edx = edx;
    t47 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t48 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t47;
    edx = t48;
E_1007768b:;
    t49 = ((struct o_10076ff0_v2146 *)esi)->f_27c;
    l_158.f_0 = t49;
    l_15c.f_0 = (uintptr_t)(&g_10352ff0);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t49;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10352ff0)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100776b6:;
E_100776b6:;
    if (((uint8_t)arg2) == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_100776c5:;
    t43 = (uintptr_t)menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    eax = t43;
    goto L_100770df;
L_100776cf:;
E_100776cf:;
    t41 = (uintptr_t)menu_raid2_fn_101cc550(eax, out_ecx, out_edx);
    if (t41 == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t41;
E_100776dc:;
    if (((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
E_100776ea:;
    t42 = ((struct o_10076ff0_v1726 *)eax)->f_ec;
    l_158.f_0 = t42;
    l_15c.f_0 = (uintptr_t)(&g_10357fd8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = t42;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fd8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_10077717:;
E_10077717:;
    if (g_1057876c == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    ecx = g_1057876c;
E_10077725:;
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t38 = CTkInputCtrl_fn_10159380(((void *)ecx), (*out_edx), out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
L_1007774f:;
E_1007774f:;
    if (eax == 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
E_10077757:;
    l_158.f_0 = eax;
    l_15c.f_0 = (uintptr_t)(&g_1034f7e0);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = in_ebx;
    {
        l_158.f_0 = eax;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_1034f7e0)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_1007772c:;
E_1007772c:;
    l_158.f_0 = 0x12u;
    t29 = ((uint32_t)eax & 0xffffff00u) | ((struct o_1004e8d0_v14844 *)eax)->f_5;
    l_15c.f_0 = t29;
    *out_eax = t29;
    *out_edx = edx;
    t30 = (XI_AT(-352) MenuPanels_FindByTypeIndex(((void *)ecx), t29, 0x12u, (*out_edx), out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((int32_t)t30) < 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_10077742:;
    l_158.f_0 = eax;
    {
        l_158.f_0 = eax;
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t33 = ((XI_AT(-348) XiAtelMess_fn_10223930(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10076ff0_v2238 *)pnx_callee_eax));
    }
    t34 = (*out_edx);
    *out_ebx = in_ebx;
    *out_ecx = (uintptr_t)t33;
    *out_edx = t34;
    t35 = FsWordCategory_do_GetCell(((struct o_10076ff0_v2238 *)(*out_ecx)), l_158.f_0, (*out_esi));
    t36 = (uintptr_t)((struct o_10076ff0_v2238 *)(*out_ecx));
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    goto L_1007774f;
L_1007777c:;
E_1007777c:;
    l_158.f_0 = 0u;
    l_15c.f_0 = 0u;
    l_160.f_0 = 0xffu;
    l_164.f_0 = (uintptr_t)(&l_100);
    t4 = (uintptr_t)(((unsigned char *)arg1 + (((struct o_10005a40_v6148 *)eax)->f_4) * XI_BY(1, 5)));
    edi = t4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t5 = (~((uint32_t)ecx)) - 1u;
    l_168.f_0 = t5;
    l_16c.f_0 = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = t4;
    t6 = (XI_AT(-368) FsTextInput_convertToString((struct o_101b7280_0 *)g_10662d40, 0xffu, 0u, 0u, t4, t5, (uintptr_t)(&l_100), out_edx));
    t7 = (*out_edx);
    if (l_100 == 0u)
    {
        eax = ((uint32_t)t6 & 0xffffff00u) | l_100;
        ecx = 0u;
        goto L_100777e5;
    }
    eax = ((uint32_t)t6 & 0xffffff00u) | l_100;
    ecx = 0u;
    edx = (uint32_t)t7 & 0xffffff00u;
    esi = (uintptr_t)(&l_100);
L_100777ba:;
E_100777ba:;
    if (((uint8_t)eax) != 0x20u)
    {
        esi = (uint32_t)esi + 1u;
        goto L_100777c3;
    }
    esi = (uint32_t)esi + 1u;
E_100777bf:;
    zf = ((uint8_t)edx) == 0u;
L_100777d8:;
E_100777d8:;
    if (zf)
    {
        goto L_100777e5;
    }
L_100777da:;
E_100777da:;
    *(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)((uint8_t)eax);
    if ((*((uint8_t *)esi)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        ecx = (uint32_t)ecx + 1u;
        goto L_100777ba;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
    ecx = (uint32_t)ecx + 1u;
L_100777e5:;
E_100777e5:;
    *(uint8_t *)((unsigned char *)&l_140 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_158.f_0 = (uintptr_t)(&l_140);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_140);
    t8 = (uintptr_t)Arg_StripQuotes((struct o_1000d080_v0 *)(&l_140), in_df, (*out_ebx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_15c.f_0 = 1u;
    l_160.f_0 = 0u;
    l_164.f_0 = t8;
    l_144 = 0xffffffffu;
    {
        pnx_callee_eax = t8;
        t11 = (XI_AT(-360) MenuPanels_FindTableIdByText(0u, t9, (struct o_10078350_v11 *)t8, 0u, 1u, (*out_ebp), (*out_ebx), (*out_edi), t10, (*out_esi), (*out_ebp), (*out_ebx), (struct o_100aaf50_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (((int32_t)t11) < 0)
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
E_1007780e:;
    l_158.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = KaMenuMagicGetRecastTime(eax);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int32_t)t14) >= 0)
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
L_1007781d:;
E_1007781d:;
    l_158.f_0 = 0u;
    l_15c.f_0 = 0u;
    l_160.f_0 = 1u;
    l_164.f_0 = 0u;
    l_168.f_0 = (uintptr_t)((struct o_10076ff0_v2338 *)esi);
    *out_eax = eax;
    {
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        l_14c.f_0 = l_14c.f_0;
        l_148.f_0 = l_148.f_0;
        l_144 = 0xffffffffu;
        l_140.f_0 = l_140.f_0;
        *(&l_140.f_4) = *(&l_140.f_4);
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-364) MenuPanels_FindRecordIdByText(0u, (uintptr_t)((void *)ecx), 0u, 0u, (uintptr_t)((struct o_10076ff0_v2338 *)esi), 0u, 1u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)t17) < 0)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    E_10077850:;
        if (eax == 0xfffffffeu)
        {
        E_10077855:;
            ebx = (uint32_t)ebx + 1u;
        }
    }
    else
    {
        eax = t17;
        edx = t19;
    E_10077832:;
        l_158.f_0 = (uintptr_t)(&l_144);
        l_15c.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(&l_144);
            t20 = (MenuPanels_GetSlotInfo(eax, (struct o_10004ed0_0 *)(&l_144), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        edi = t20;
    }
E_10077856:;
    if (ebx == 0)
    {
        goto L_10077883;
    }
E_1007785a:;
    if (((int32_t)edi) >= 0)
    {
        goto L_10077887;
    }
E_1007785e:;
    l_158.f_0 = esi;
    l_15c.f_0 = (uintptr_t)(&g_10357fa8);
    l_160.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = ebx;
    {
        l_158.f_0 = esi;
        l_154.f_0 = l_154.f_0;
        l_150.f_0 = l_150.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-356, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fa8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), (uintptr_t)(&g_10357fa8)));
    }
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return (uintptr_t)(g_1047d360);
L_100777c3:;
E_100777c3:;
    if (((uint8_t)eax) != 0x22u)
    {
        goto L_100777ce;
    }
E_100777c7:;
    edx = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)edx) == 0u);
    goto L_100777da;
L_100777ce:;
E_100777ce:;
    if (((uint8_t)eax) == 0x3cu)
    {
        goto L_100777e5;
    }
E_100777d2:;
    if (((uint8_t)eax) == 0xfdu)
    {
        goto L_100777e5;
    }
E_100777d6:;
    zf = ((uint8_t)(((uint8_t)eax) - 0x3eu)) == 0u;
    goto L_100777d8;
L_10077844:;
E_10077844:;
    if (eax != 0xfffffffeu)
    {
        ebx = 0u;
        edi = 0xffffffffu;
    }
    else
    {
    E_10077849:;
        ebx = 1u;
        edi = 0xffffffffu;
    }
    goto L_1007781d;
L_10077883:;
E_10077883:;
    if (((int32_t)edi) < 0)
    {
        ebp = 0u;
        goto L_100778c1;
    }
L_10077887:;
E_10077887:;
    if (((int32_t)l_144) < 0)
    {
        eax = l_144;
    E_100778a2:;
        l_158.f_0 = edi;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_154.f_0 = l_154.f_0;
            l_150.f_0 = l_150.f_0;
            t26 = (XI_AT(-348) format_hours_minutes_seconds(edi, (*out_ebp), (*out_edx), (*out_esi), out_ecx));
        }
        t27 = (*out_ecx);
        t28 = (*out_edx);
        l_15c.f_0 = t26;
        l_160.f_0 = esi;
        l_164.f_0 = (uintptr_t)(&g_10357f90);
        eax = t26;
        ecx = t27;
        edx = t28;
        loc_15c = t26;
        loc_160 = esi;
        loc_164 = (uintptr_t)(&g_10357f90);
    }
    else
    {
        eax = l_144;
    E_1007788f:;
        l_158.f_0 = eax;
        l_15c.f_0 = edi;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_158.f_0 = eax;
            l_154.f_0 = l_154.f_0;
            t23 = (XI_AT(-352) format_hours_minutes_seconds(edi, (*out_ebp), (*out_edx), (*out_esi), out_ecx));
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        l_15c.f_0 = t23;
        l_160.f_0 = esi;
        l_164.f_0 = (uintptr_t)(&g_10357f98);
        eax = t23;
        ecx = t24;
        edx = t25;
        loc_15c = t23;
        loc_160 = esi;
        loc_164 = (uintptr_t)(&g_10357f98);
    }
E_100778af:;
    l_168.f_0 = (uintptr_t)(g_1047d360);
    *out_ebx = ebx;
    {
        l_160.f_0 = loc_160;
        l_15c.f_0 = loc_15c;
        l_158.f_0 = l_158.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-364, 0x0u, (*out_ecx), (uintptr_t)(g_1047d360), loc_164, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(g_1047d360), loc_164));
    }
    ebp = (uintptr_t)(g_1047d360);
L_100778c1:;
E_100778c1:;
    *out_ebx = l_150.f_0;
    *out_esi = l_14c.f_0;
    *out_edi = l_154.f_0;
    *out_ebp = l_148.f_0;
    return ebp;
}

#undef fn_10312031
#undef l_100
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c

/* the judge's shim includes this file and calls it with 32-bit words */
#define getNounFromPronoun(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uint32_t)(uintptr_t)(XI_SP(a22) getNounFromPronoun(((a0) == 0x10077005u ? 1u : (a0) == 0x10077010u ? 2u : (a0) == 0x10077016u ? 3u : (a0) == 0x10077021u ? 4u : (a0) == 0x10077025u ? 5u : (a0) == 0x10077030u ? 6u : (a0) == 0x10077048u ? 7u : (a0) == 0x10077058u ? 8u : (a0) == 0x1007705fu ? 9u : (a0) == 0x1007706au ? 10u : (a0) == 0x10077077u ? 11u : (a0) == 0x10077085u ? 12u : (a0) == 0x1007708fu ? 13u : (a0) == 0x10077092u ? 14u : (a0) == 0x1007709fu ? 15u : (a0) == 0x100770afu ? 16u : (a0) == 0x100770b2u ? 17u : (a0) == 0x100770cbu ? 18u : (a0) == 0x100770dau ? 19u : (a0) == 0x100770dfu ? 20u : (a0) == 0x100770e7u ? 21u : (a0) == 0x100770f1u ? 22u : (a0) == 0x10077104u ? 23u : (a0) == 0x10077114u ? 24u : (a0) == 0x10077123u ? 25u : (a0) == 0x1007712au ? 26u : (a0) == 0x10077137u ? 27u : (a0) == 0x10077145u ? 28u : (a0) == 0x10077172u ? 29u : (a0) == 0x1007717fu ? 30u : (a0) == 0x1007718du ? 31u : (a0) == 0x100771b7u ? 32u : (a0) == 0x100771e1u ? 33u : (a0) == 0x100771f0u ? 34u : (a0) == 0x100771fdu ? 35u : (a0) == 0x10077206u ? 36u : (a0) == 0x10077220u ? 37u : (a0) == 0x1007722fu ? 38u : (a0) == 0x10077252u ? 39u : (a0) == 0x10077270u ? 40u : (a0) == 0x1007727fu ? 41u : (a0) == 0x1007728cu ? 42u : (a0) == 0x1007729eu ? 43u : (a0) == 0x100772adu ? 44u : (a0) == 0x100772bau ? 45u : (a0) == 0x100772dau ? 46u : (a0) == 0x100772e9u ? 47u : (a0) == 0x100772fbu ? 48u : (a0) == 0x10077309u ? 49u : (a0) == 0x10077320u ? 50u : (a0) == 0x10077332u ? 51u : (a0) == 0x10077344u ? 52u : (a0) == 0x1007736cu ? 53u : (a0) == 0x1007737eu ? 54u : (a0) == 0x1007738bu ? 55u : (a0) == 0x10077399u ? 56u : (a0) == 0x100773abu ? 57u : (a0) == 0x100773b8u ? 58u : (a0) == 0x100773c8u ? 59u : (a0) == 0x100773dau ? 60u : (a0) == 0x10077404u ? 61u : (a0) == 0x10077416u ? 62u : (a0) == 0x10077440u ? 63u : (a0) == 0x1007744du ? 64u : (a0) == 0x10077458u ? 65u : (a0) == 0x100774aeu ? 66u : (a0) == 0x100774beu ? 67u : (a0) == 0x100774cbu ? 68u : (a0) == 0x100774ddu ? 69u : (a0) == 0x100774eau ? 70u : (a0) == 0x100774f7u ? 71u : (a0) == 0x10077505u ? 72u : (a0) == 0x10077534u ? 73u : (a0) == 0x10077541u ? 74u : (a0) == 0x10077554u ? 75u : (a0) == 0x10077556u ? 76u : (a0) == 0x1007757au ? 77u : (a0) == 0x1007758cu ? 78u : (a0) == 0x10077599u ? 79u : (a0) == 0x100775a6u ? 80u : (a0) == 0x100775b8u ? 81u : (a0) == 0x100775dcu ? 82u : (a0) == 0x100775ebu ? 83u : (a0) == 0x100775ffu ? 84u : (a0) == 0x10077609u ? 85u : (a0) == 0x10077611u ? 86u : (a0) == 0x1007761eu ? 87u : (a0) == 0x10077620u ? 88u : (a0) == 0x10077631u ? 89u : (a0) == 0x10077643u ? 90u : (a0) == 0x10077645u ? 91u : (a0) == 0x10077656u ? 92u : (a0) == 0x10077668u ? 93u : (a0) == 0x10077677u ? 94u : (a0) == 0x1007768bu ? 95u : (a0) == 0x100776b6u ? 96u : (a0) == 0x100776c5u ? 97u : (a0) == 0x100776cfu ? 98u : (a0) == 0x100776dcu ? 99u : (a0) == 0x100776eau ? 100u : (a0) == 0x10077717u ? 101u : (a0) == 0x10077725u ? 102u : (a0) == 0x1007772cu ? 103u : (a0) == 0x10077742u ? 104u : (a0) == 0x1007774fu ? 105u : (a0) == 0x10077757u ? 106u : (a0) == 0x1007777cu ? 107u : (a0) == 0x100777bau ? 108u : (a0) == 0x100777bfu ? 109u : (a0) == 0x100777c3u ? 110u : (a0) == 0x100777c7u ? 111u : (a0) == 0x100777ceu ? 112u : (a0) == 0x100777d2u ? 113u : (a0) == 0x100777d6u ? 114u : (a0) == 0x100777d8u ? 115u : (a0) == 0x100777dau ? 116u : (a0) == 0x100777e5u ? 117u : (a0) == 0x1007780eu ? 118u : (a0) == 0x1007781du ? 119u : (a0) == 0x10077832u ? 120u : (a0) == 0x10077844u ? 121u : (a0) == 0x10077849u ? 122u : (a0) == 0x10077850u ? 123u : (a0) == 0x10077855u ? 124u : (a0) == 0x10077856u ? 125u : (a0) == 0x1007785au ? 126u : (a0) == 0x1007785eu ? 127u : (a0) == 0x10077883u ? 128u : (a0) == 0x10077887u ? 129u : (a0) == 0x1007788fu ? 130u : (a0) == 0x100778a2u ? 131u : (a0) == 0x100778afu ? 132u : (a0) == 0x100778c1u ? 133u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10076ff0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (a23), (a24), (a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32))))
