/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a1c0 */
#define XI_TYPED
#include "SeekIdByString_1007a1c0.h"
#include "Acter_ClearCurrentName_10077d70.h"
#include "Acter_CopyNameToBuffer_10077cf0.h"
#include "Acter_GetCurrentIdRef_10077d40.h"
#include "Actor_FindByName_1007a4c0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "KaCompass_SearchNearestYell_1021f030.h"
#include "SeekBattleActor_10077d80.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "fn_10312090_10312090.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "normalize_player_name_case_10077c30.h"
#include "scanActorByUid_1007a440.h"

uintptr_t SeekIdByString(uint32_t pnx_entry, void *self, uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-24)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10010d20_v859 l_18;
    uint8_t l_1;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = arg3;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    double d24;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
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
    uint32_t t38;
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
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a1ed;
        case 2:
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
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a1fa;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_1007a20c;
        case 4:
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
            goto E_1007a217;
        case 5:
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
            goto E_1007a235;
        case 6:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a23a;
        case 7:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a24c;
        case 8:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a279;
        case 9:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a27e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a290;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a29c;
        case 12:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a2ae;
        case 13:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a2b8;
        case 14:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a2ca;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a2d4;
        case 16:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a2e6;
        case 17:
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
            goto E_1007a2f3;
        case 18:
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
            goto E_1007a2f8;
        case 19:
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
            goto E_1007a30c;
        case 20:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a316;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a328;
        case 22:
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
            goto E_1007a346;
        case 23:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a34f;
        case 24:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a361;
        case 25:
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
            goto E_1007a366;
        case 26:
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
            goto E_1007a368;
        case 27:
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
            goto E_1007a36a;
        case 28:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a36d;
        case 29:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a375;
        case 30:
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
            goto E_1007a3be;
        case 31:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3c6;
        case 32:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3d1;
        case 33:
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
            goto E_1007a3df;
        case 34:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3e1;
        case 35:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3e9;
        case 36:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3ed;
        case 37:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a3f7;
        case 38:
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
            goto E_1007a400;
        case 39:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a403;
        case 40:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a407;
        case 41:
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
            goto E_1007a41b;
        case 42:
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
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_1007a41e;
        case 43:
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
            goto E_1007a427;
        case 44:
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
            goto E_1007a42c;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    t1 = ((-(((uint8_t)arg3) != 0u)) & 0x200u) + 0x700u;
    l_1c.f_0 = t1;
    if (arg1 == 0)
    {
        eax = t1;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = 0u;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_1c = t1;
        goto L_1007a3c6;
    }
    loc_1c = t1;
E_1007a1ed:;
    if (g_1057876c == 0)
    {
        edx = in_edx;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_1007a375;
    }
    eax = g_1057876c;
E_1007a1fa:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357f64);
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_1007a23a;
    }
E_1007a20c:;
    *out_eax = (uintptr_t)((struct o_100030c0_v5 *)eax);
    *out_edx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (CTkInputCtrl_fn_101598b0(((struct o_100030c0_v5 *)eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        goto L_1007a235;
    }
    eax = t2;
    edx = t3;
E_1007a217:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)t4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_30.f_0 = (uint32_t)(t5 + 0x74u);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = (uint32_t)Acter_CopyNameToBuffer(t5 + 0x74u, (*out_edx), out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t5 + 0x74u;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
L_1007a36d:;
E_1007a36d:;
    if (esi != 0)
    {
        goto L_1007a41e;
    }
L_1007a375:;
E_1007a375:;
    l_30.f_0 = 0x17u;
    edi = (uintptr_t)(&l_18);
    eax = 0u;
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_34.f_0 = arg1;
    l_38.f_0 = (uintptr_t)(&l_18);
    *out_edx = edx;
    t28 = fn_10312090((struct o_10001520_v178 *)(&l_18), arg1, 0x17u, (uintptr_t)(&l_18), (*out_edx), out_edx);
    t29 = (*out_edx);
    l_1 = (uint8_t)0u;
    l_3c.f_0 = (uintptr_t)(&l_18);
    {
        l_38.f_0 = (uintptr_t)(&l_18);
        l_34.f_0 = arg1;
        l_30.f_0 = 0x17u;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        (XI_AT(-64) normalize_player_name_case((void *)(&l_18), t28, (*out_edx), t28, (uintptr_t)(&l_18), out_ecx, out_edx));
    }
    t30 = (*out_ecx);
    l_40.f_0 = arg3;
    t31 = l_1c.f_0;
    l_44.f_0 = t31;
    l_48.f_0 = 0x400u;
    l_4c.f_0 = 0x18u;
    l_50.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = t30;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-84) Actor_FindByName(0u, arg3, (struct o_10078350_v11 *)(&l_18), 0x18u, 0x400u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t31, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        esi = t32;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_1007a41e;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
    esi = t32;
E_1007a3be:;
    if (((uint8_t)arg4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_1007a41e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg4);
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
L_1007a3c6:;
E_1007a3c6:;
    if ((*((uint8_t *)((unsigned char *)&g_1047d3fc.f_0_4 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1047d3fc.f_0_4 + 2)));
        edi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1047d3fc.f_0_4 + 2)));
    E_1007a3d1:;
        l_30.f_0 = arg1;
        *out_edx = edx;
        t35 = TextCommand_ParseNumber((uintptr_t)((void *)ecx), (struct o_10079a00_1 *)arg1, eax, (*out_edx), out_edx);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0xffffffffu)
        {
            eax = t35;
            ecx = t36;
            edx = t37;
            edi = 0u;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_1c = l_1c.f_0;
        }
        else
        {
            eax = t35;
            ecx = t36;
            edx = t37;
        E_1007a3df:;
            edi = eax;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_1c = l_1c.f_0;
        }
    }
E_1007a3e1:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_1007a403;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_1007a3e9:;
    if (edi != 0)
    {
        goto L_1007a407;
    }
E_1007a3ed:;
    if (g_1057876c == 0)
    {
        ecx = g_1057876c;
        goto L_1007a41e;
    }
    ecx = g_1057876c;
E_1007a3f7:;
    t38 = (uint32_t)CKaTarget_GetTargetCharID(ecx, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        goto L_1007a41e;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_1007a400:;
    edi = ((struct o_10005a40_v7208 *)eax)->f_4;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
L_1007a403:;
E_1007a403:;
    if (edi == 0)
    {
        goto L_1007a41e;
    }
L_1007a407:;
E_1007a407:;
    l_30.f_0 = edi;
    l_34.f_0 = 0x900u;
    l_38.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = loc_2c;
        l_28.f_0 = loc_28;
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        l_1c.f_0 = loc_1c;
        l_18.f_0 = l_18.f_0;
        t41 = scanActorByUid(0u, 0x900u, edi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
    }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (t41 == 0)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
    else
    {
        eax = t41;
        ecx = t42;
        edx = t43;
    E_1007a41b:;
        esi = (uint32_t)eax + 0x74u;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
    }
L_1007a41e:;
E_1007a41e:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = (Acter_GetCurrentIdRef(&pnx_callee_eax), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 != 0)
    {
        edx = t46;
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
    E_1007a427:;
        *out_edx = edx;
        Acter_ClearCurrentName();
        t47 = (*out_edx);
        edx = t47;
    }
E_1007a42c:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = edx;
    return esi;
L_1007a235:;
E_1007a235:;
    eax = g_1057876c;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
L_1007a23a:;
E_1007a23a:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357e7c);
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a27e;
    }
E_1007a24c:;
    if (((struct o_1007a1c0_v672 *)eax)->f_c0 != ((((uint32_t)(((int32_t)eax) >> 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_b8 * 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_bc * 2u)))
    {
        edx = (((uint32_t)(((int32_t)eax) >> 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_b8 * 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_bc * 2u);
        goto L_1007a375;
    }
    ecx = ((struct o_1007a1c0_v672 *)eax)->f_c0;
    edx = (((uint32_t)(((int32_t)eax) >> 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_b8 * 3u)) + (((struct o_1007a1c0_v672 *)eax)->f_bc * 2u);
    esi = eax + 0xb8u;
E_1007a279:;
    goto L_1007a36d;
L_1007a27e:;
E_1007a27e:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357f5c);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a29c;
    }
E_1007a290:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    t11 = gcZoneCharID(out_edx);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t11;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
    goto L_1007a36d;
L_1007a29c:;
E_1007a29c:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357ec0);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a2b8;
    }
E_1007a2ae:;
    *out_ecx = ecx;
    *out_edx = 0u;
    t14 = (XI_AT(-48) SeekBattleActor(0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
L_1007a366:;
E_1007a366:;
    zf = eax == 0;
L_1007a368:;
E_1007a368:;
    if (zf)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = l_1c.f_0;
        goto L_1007a375;
    }
E_1007a36a:;
    esi = (uint32_t)eax + 0x74u;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
    goto L_1007a36d;
L_1007a2b8:;
E_1007a2b8:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357eb8);
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a2d4;
    }
E_1007a2ca:;
    *out_ecx = ecx;
    *out_edx = 0u;
    t17 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(0u, out_ecx, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_1007a366;
L_1007a2d4:;
E_1007a2d4:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357e90);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a316;
    }
E_1007a2e6:;
    *out_eax = 0u;
    *out_edx = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t20 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (t20 == 0)
    {
        edx = t21;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = l_1c.f_0;
        goto L_1007a375;
    }
    eax = t20;
    edx = t21;
E_1007a2f3:;
    if ((*((uint32_t *)eax)) != 1u)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = l_1c.f_0;
        goto L_1007a375;
    }
E_1007a2f8:;
    if (g_10480af0.a_0[(uint16_t)((struct o_10064230_v99 *)eax)->f_10] == 0)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = l_1c.f_0;
        goto L_1007a375;
    }
    eax = g_10480af0.a_0[(uint16_t)((struct o_10064230_v99 *)eax)->f_10];
E_1007a30c:;
    ecx = ((struct o_1004e8d0_v14810 *)eax)->f_a0;
    zf = ((struct o_1004e8d0_v14810 *)eax)->f_a0 == 0u;
    goto L_1007a368;
L_1007a316:;
E_1007a316:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357e88);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        goto L_1007a34f;
    }
E_1007a328:;
    l_30.f_0 = (uintptr_t)(&arg_at_c);
    l_34.f_0 = 0u;
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = 0u;
    t22 = KaCompass_SearchNearestYell(0u, 0, (struct o_10004ed0_0 *)(&arg_at_c), (*out_eax), (*out_ecx), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    if (d24 == ((double)g_103295d8))
    {
        edx = t23;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_1c = l_1c.f_0;
        goto L_1007a375;
    }
    eax = ((uint32_t)t22 & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t23;
E_1007a346:;
    ecx = arg3;
    esi = arg3 + 0x74u;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_1c = l_1c.f_0;
    goto L_1007a36d;
L_1007a34f:;
E_1007a34f:;
    esi = arg1;
    edi = (uintptr_t)(&g_10357e14);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_1007a375;
    }
E_1007a361:;
    *out_ecx = ecx;
    *out_edx = 0u;
    t25 = (uintptr_t)menu_raid2_fn_101cc550(0u, out_ecx, out_edx);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    goto L_1007a366;
    return 0u;
}

#undef arg_at_c
#undef l_1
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SeekIdByString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) ((uint32_t)(uintptr_t)(XI_SP(a21) SeekIdByString(((a0) == 0x1007a1edu ? 1u : (a0) == 0x1007a1fau ? 2u : (a0) == 0x1007a20cu ? 3u : (a0) == 0x1007a217u ? 4u : (a0) == 0x1007a235u ? 5u : (a0) == 0x1007a23au ? 6u : (a0) == 0x1007a24cu ? 7u : (a0) == 0x1007a279u ? 8u : (a0) == 0x1007a27eu ? 9u : (a0) == 0x1007a290u ? 10u : (a0) == 0x1007a29cu ? 11u : (a0) == 0x1007a2aeu ? 12u : (a0) == 0x1007a2b8u ? 13u : (a0) == 0x1007a2cau ? 14u : (a0) == 0x1007a2d4u ? 15u : (a0) == 0x1007a2e6u ? 16u : (a0) == 0x1007a2f3u ? 17u : (a0) == 0x1007a2f8u ? 18u : (a0) == 0x1007a30cu ? 19u : (a0) == 0x1007a316u ? 20u : (a0) == 0x1007a328u ? 21u : (a0) == 0x1007a346u ? 22u : (a0) == 0x1007a34fu ? 23u : (a0) == 0x1007a361u ? 24u : (a0) == 0x1007a366u ? 25u : (a0) == 0x1007a368u ? 26u : (a0) == 0x1007a36au ? 27u : (a0) == 0x1007a36du ? 28u : (a0) == 0x1007a375u ? 29u : (a0) == 0x1007a3beu ? 30u : (a0) == 0x1007a3c6u ? 31u : (a0) == 0x1007a3d1u ? 32u : (a0) == 0x1007a3dfu ? 33u : (a0) == 0x1007a3e1u ? 34u : (a0) == 0x1007a3e9u ? 35u : (a0) == 0x1007a3edu ? 36u : (a0) == 0x1007a3f7u ? 37u : (a0) == 0x1007a400u ? 38u : (a0) == 0x1007a403u ? 39u : (a0) == 0x1007a407u ? 40u : (a0) == 0x1007a41bu ? 41u : (a0) == 0x1007a41eu ? 42u : (a0) == 0x1007a427u ? 43u : (a0) == 0x1007a42cu ? 44u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a22), (a23), (a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31))))
