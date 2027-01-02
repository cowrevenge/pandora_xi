/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cba0 */
#define XI_TYPED
#include "cmd_clock_1007cba0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "KaCompass_toggle_clock_1021ee40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkGetTimeString_101c8fd0.h"
#include "compass_set_time_1021ee50.h"
#include "format_game_date_time_string_101c92b0.h"
#include "ntGameDayWeekGet_10103ae0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMinGet_10103b30.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameMoonPerGet_10103ba0.h"
#include "ntGameTimeGet_101039e0.h"
#include "xiGetTime_100dbe10.h"

/* not converted yet: XiStrSnprintf */
#ifdef XI_JUDGE32
#include "XiStrSnprintf_10153150.h"
#ifdef XI_STACK
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiStrSnprintf(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, ...) ((uintptr_t)(uint32_t)(XiStrSnprintf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiStrSnprintf(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, ...);
#define XiStrSnprintf(sp, ...) (XiStrSnprintf)(__VA_ARGS__)
#endif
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
uint32_t cmd_clock(uint32_t pnx_entry, void *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_62c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1564)))
#define l_618 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1560)))
#define l_614 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1556)))
#define l_610 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1552)))
#define l_60c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1548)))
#define l_608 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1544)))
#define l_604 (*(uint8_t *)(uintptr_t)(xi_my + (-1540)))
#define l_603 (*(uint8_t *)(uintptr_t)(xi_my + (-1539)))
#define l_602 (*(uint8_t *)(uintptr_t)(xi_my + (-1538)))
#define l_600 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1536)))
#define l_400 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1024)))
#define l_200 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_62c;
    struct o_10005a40_v6732 l_628;
    struct o_10005a40_v6732 l_624;
    struct o_10005a40_v6732 l_620;
    struct o_10005a40_v6732 l_61c;
    struct o_10005a40_v6732 l_618;
    struct o_10005a40_v6732 l_614;
    struct o_10005a40_v6146 l_610;
    struct o_100013c0_t3 l_60c;
    struct o_100013c0_t3 l_608;
    uint8_t l_604;
    uint8_t l_603;
    uint8_t l_602;
    struct x_YmMcb l_600;
    struct x_YmMcb l_400;
    struct x_YmMcb l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_610;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    struct o_100024f0_v65 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_610 = l_610.f_0;
            in_esi = l_608.f_0;
            *out_esi = l_608.f_0;
            goto E_1007cbbe;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbc4;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbcd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbd3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbea;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbef;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbf5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cbfe;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc04;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc0c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc1a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc20;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc28;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc35;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc3b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc48;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc59;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1007cc63;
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
            goto E_1007cc69;
        case 20:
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
            goto E_1007cc76;
        case 21:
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
            goto E_1007cc87;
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
            loc_610 = l_610.f_0;
            goto E_1007cca8;
        case 23:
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
            loc_610 = l_610.f_0;
            goto E_1007ccc6;
        case 24:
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
            loc_610 = l_610.f_0;
            goto E_1007ccd0;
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
            goto E_1007ccd5;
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
            loc_610 = l_610.f_0;
            goto E_1007cce5;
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
            loc_610 = l_610.f_0;
            goto E_1007ccea;
        case 28:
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
            loc_610 = l_610.f_0;
            goto E_1007cd05;
        case 29:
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
            loc_610 = l_610.f_0;
            goto E_1007cd09;
        case 30:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_610 = l_610.f_0;
            goto E_1007cd1b;
        case 31:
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
            loc_610 = l_610.f_0;
            goto E_1007cd1c;
        case 32:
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
            goto E_1007cd21;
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
            loc_610 = l_610.f_0;
            goto E_1007cd24;
        default:
            break;
    }
    l_608.f_0 = in_esi;
    l_60c.f_0 = in_edi;
    l_610.f_0 = 0u;
    l_604 = (uint8_t)0x8cu;
    l_603 = (uint8_t)3u;
    l_602 = (uint8_t)0u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_610.f_0 = 0u;
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-1556) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1007cbbe:;
    l_614.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (ntGameMinGet(eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1007cbc4:;
    l_614.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_614.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        t7 = ((XI_AT(-1560) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1007cbcd:;
    l_618.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = (uint32_t)ntGameHourGet(eax, out_edx);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1007cbd3:;
    l_618.f_0 = eax;
    l_61c.f_0 = 0x46u;
    l_620.f_0 = 0xau;
    l_624.f_0 = 0x200u;
    l_628.f_0 = (uintptr_t)(&l_600);
    *out_eax = (uintptr_t)(&l_600);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_618.f_0 = eax;
        t13 = ((uint32_t)XiStrSnprintf(-1580, 0x46u, (uintptr_t)(&l_600), 0x200u, 0xau, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, out_edx, (uintptr_t)(&l_600), 0x200u, 0xau, 0x46u));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1007cbea:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-1580) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_ecx);
    t18 = (uint32_t)(*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1007cbef:;
    l_62c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = (XI_AT(-1584) ntGameMoonPerGet(0u, eax, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1007cbf5:;
    l_610.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_610.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        t22 = ((XI_AT(-1556) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1007cbfe:;
    l_614.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = ntGameMoonGet(eax);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1007cc04:;
    l_618.f_0 = eax;
    l_61c.f_0 = 0x11u;
    *out_eax = eax;
    *out_edx = edx;
    t28 = StringPageDestroyAll(((void *)(*out_ecx)), eax, (*out_edx), 0x11u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1007cc0c:;
    l_614.f_0 = eax;
    l_618.f_0 = (uintptr_t)(&l_600);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_600);
    *out_edx = edx;
    {
        l_618.f_0 = (uintptr_t)(&l_600);
        l_614.f_0 = eax;
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-1564) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_1007cc1a:;
    l_61c.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (ntGameDayWeekGet(eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_1007cc20:;
    l_620.f_0 = eax;
    l_624.f_0 = 0x10u;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t36 = StringPageDestroyAll(((void *)(*out_ecx)), eax, (*out_edx), 0x10u, eax, &pnx_callee_eax, out_ecx, out_edx);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_1007cc28:;
    l_61c.f_0 = eax;
    l_620.f_0 = 0u;
    l_624.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_624.f_0 = 2u;
        l_620.f_0 = 0u;
        l_61c.f_0 = eax;
        t39 = (XI_AT(-1576) xiGetTime(0u, (void *)ecx, (*out_edx), out_ecx, out_edx));
    }
    t40 = (uint32_t)(*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_1007cc35:;
    l_628.f_0 = eax;
    *out_edx = edx;
    t42 = (XI_AT(-1580) format_game_date_time_string((uintptr_t)((void *)ecx), eax, 2u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1007cc3b:;
    l_620.f_0 = eax;
    l_624.f_0 = 0x42u;
    l_628.f_0 = 0xau;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t45 = StringPageDestroyAll(((void *)(*out_ecx)), 0x42u, (*out_edx), 0xau, 0x42u, &pnx_callee_eax, out_ecx, out_edx);
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_1007cc48:;
    l_624.f_0 = eax;
    l_628.f_0 = (uintptr_t)(&l_400);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_400);
    {
        l_620.f_0 = l_620.f_0;
        pnx_callee_eax = (*out_eax);
        t47 = ((uint32_t)fn_10312031(-1580, 0x0u, (*out_ecx), (uintptr_t)(&l_400), eax, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_400), eax));
    }
    t48 = (uint32_t)(*out_ecx);
    t49 = (uint32_t)(*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_1007cc59:;
    l_610.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_610.f_0 = 1u;
        t50 = (XI_AT(-1556) xiGetTime(0u, (void *)ecx, (*out_edx), out_ecx, out_edx));
    }
    t51 = (uint32_t)(*out_ecx);
    t52 = (uint32_t)(*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
E_1007cc63:;
    l_614.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t53 = (XI_AT(-1560) YkGetTimeString(eax, 1u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_1007cc69:;
    l_610.f_0 = eax;
    l_614.f_0 = 0x3au;
    l_618.f_0 = 0xau;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t56 = StringPageDestroyAll(((void *)(*out_ecx)), 0x3au, (*out_edx), 0xau, 0x3au, &pnx_callee_eax, out_ecx, out_edx);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1007cc76:;
    l_614.f_0 = eax;
    l_618.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    {
        l_610.f_0 = l_610.f_0;
        pnx_callee_eax = (*out_eax);
        t59 = ((uint32_t)fn_10312031(-1564, 0x0u, (*out_ecx), (uintptr_t)(&l_200), eax, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), eax));
    }
    eax = t59;
E_1007cc87:;
    l_610.f_0 = 0u;
    l_614.f_0 = 1u;
    l_618.f_0 = 0u;
    l_61c.f_0 = (uintptr_t)(&l_604);
    l_620.f_0 = (uintptr_t)(&l_400);
    *out_edx = (uintptr_t)(&l_400);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-1572) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_400), (uintptr_t)(&l_604), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t60 = (*out_edx);
    edx = t60;
E_1007cca8:;
    l_610.f_0 = 0u;
    l_614.f_0 = 1u;
    l_618.f_0 = 0u;
    l_61c.f_0 = (uintptr_t)(&l_604);
    l_620.f_0 = (uintptr_t)(&l_200);
    *out_edx = edx;
    t61 = g_10578158;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-1572) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)t61, 1u, 0u, (struct o_101273c0_2 *)(&l_200), (uintptr_t)(&l_604), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    ecx = t62;
    edx = t63;
E_1007ccc6:;
    if (g_1047d490 != 1u)
    {
        eax = g_1047d490;
        goto L_1007cce5;
    }
    eax = g_1047d490;
E_1007ccd0:;
    *out_edx = edx;
    KaCompass_toggle_clock();
    t64 = (*out_edx);
    edx = t64;
E_1007ccd5:;
    *out_esi = l_608.f_0;
    *out_edi = l_60c.f_0;
    *out_edx = edx;
    return arg_0xc;
L_1007cce5:;
E_1007cce5:;
    if (eax == 2u)
    {
    E_1007ccea:;
        t65 = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        esi = t65;
        edi = (uintptr_t)(&g_10357d7c);
        ecx = 3u;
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
            eax = t65;
            goto L_1007cd09;
        }
        eax = t65;
    E_1007cd05:;
        l_610.f_0 = 1u;
        loc_610 = 1u;
    L_1007cd1c:;
    E_1007cd1c:;
        *out_edx = 0u;
        compass_set_time(loc_610, (*out_eax), out_ecx, out_edx);
        t66 = (uint32_t)(*out_edx);
        edx = t66;
    E_1007cd21:;
    }
L_1007cd24:;
E_1007cd24:;
    *out_esi = l_608.f_0;
    *out_edi = l_60c.f_0;
    *out_edx = edx;
    return arg_0xc;
L_1007cd09:;
E_1007cd09:;
    esi = eax;
    edi = (uintptr_t)(&g_1034f488);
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
        edx = 0u;
        goto L_1007cd24;
    }
E_1007cd1b:;
    l_610.f_0 = 0u;
    eax = 0u;
    loc_610 = 0u;
    goto L_1007cd1c;
    return 0u;
}

#undef XiStrSnprintf
#undef fn_10312031
#undef l_200
#undef l_400
#undef l_600
#undef l_602
#undef l_603
#undef l_604
#undef l_608
#undef l_60c
#undef l_610
#undef l_614
#undef l_618
#undef l_61c
#undef l_620
#undef l_624
#undef l_628
#undef l_62c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_clock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a16) cmd_clock(((a0) == 0x1007cbbeu ? 1u : (a0) == 0x1007cbc4u ? 2u : (a0) == 0x1007cbcdu ? 3u : (a0) == 0x1007cbd3u ? 4u : (a0) == 0x1007cbeau ? 5u : (a0) == 0x1007cbefu ? 6u : (a0) == 0x1007cbf5u ? 7u : (a0) == 0x1007cbfeu ? 8u : (a0) == 0x1007cc04u ? 9u : (a0) == 0x1007cc0cu ? 10u : (a0) == 0x1007cc1au ? 11u : (a0) == 0x1007cc20u ? 12u : (a0) == 0x1007cc28u ? 13u : (a0) == 0x1007cc35u ? 14u : (a0) == 0x1007cc3bu ? 15u : (a0) == 0x1007cc48u ? 16u : (a0) == 0x1007cc59u ? 17u : (a0) == 0x1007cc63u ? 18u : (a0) == 0x1007cc69u ? 19u : (a0) == 0x1007cc76u ? 20u : (a0) == 0x1007cc87u ? 21u : (a0) == 0x1007cca8u ? 22u : (a0) == 0x1007ccc6u ? 23u : (a0) == 0x1007ccd0u ? 24u : (a0) == 0x1007ccd5u ? 25u : (a0) == 0x1007cce5u ? 26u : (a0) == 0x1007cceau ? 27u : (a0) == 0x1007cd05u ? 28u : (a0) == 0x1007cd09u ? 29u : (a0) == 0x1007cd1bu ? 30u : (a0) == 0x1007cd1cu ? 31u : (a0) == 0x1007cd21u ? 32u : (a0) == 0x1007cd24u ? 33u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (a15), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
