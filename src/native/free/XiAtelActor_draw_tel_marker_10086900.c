/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086900 */
#define XI_TYPED
#include "XiAtelActor_draw_tel_marker_10086900.h"
#include "Gfx_NdcToScreen_100278e0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Vec2_Add_10026fd0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"
#include "font_fontshp_shape_get_10120510.h"
#include "matrix44_set_identity_100279b0.h"
#include "menu_shape_page_get_10120590.h"
#include "project_world_to_screen_100276f0.h"
#include "vec2_add_scalar_10027050.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiAtelActor_draw_tel_marker(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1756)))
#define l_6d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1752)))
#define l_6d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1748)))
#define l_6d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1744)))
#define l_6cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1740)))
#define l_6c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1736)))
#define l_6c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1732)))
#define l_6c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1728)))
#define l_6bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1724)))
#define l_6b8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-1720)))
#define l_6b4 (*(float *)(uintptr_t)(xi_my + (-1716)))
#define l_6b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1712)))
#define l_6ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1708)))
#define l_6a8 (*(float *)(uintptr_t)(xi_my + (-1704)))
#define l_6a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1700)))
#define l_6a0 (*(struct o_10086900_v522 *)(uintptr_t)(xi_my + (-1696)))
#define l_698 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1688)))
#define l_694 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1684)))
#define l_690 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1680)))
#define l_68c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1676)))
#define l_688 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1672)))
#define l_684 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1668)))
#define l_680 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1664)))
#define l_67c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-1660)))
#define l_674 ((uint8_t *)(uintptr_t)(xi_my + (-1652)))
#define l_673 ((uint8_t *)(uintptr_t)(xi_my + (-1651)))
#define l_672 ((uint8_t *)(uintptr_t)(xi_my + (-1650)))
#define l_650 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-1616)))
#define l_610 ((uint16_t *)(uintptr_t)(xi_my + (-1552)))
#define l_5c8 ((uint16_t *)(uintptr_t)(xi_my + (-1480)))
#define l_578 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1400)))
#define l_574 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1396)))
#define l_55c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1372)))
#define l_510 (*(struct o_n23023 *)(uintptr_t)(xi_my + (-1296)))
#define l_480 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1152)))
#define l_47c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-1148)))
#else
    struct o_100013c0_t3 l_6dc;
    struct o_10005a40_v6732 l_6d8;
    struct o_10005a40_v6146 l_6d4;
    struct o_10005a40_v6732 l_6d0;
    struct o_10005a40_v6732 l_6cc;
    struct o_10005a40_v6732 l_6c8;
    struct o_10005a40_v6732 l_6c4;
    struct o_10005a40_v6732 l_6c0;
    struct o_10005a40_v6732 l_6bc;
    struct o_10004ed0_0 l_6b8;
    float l_6b4;
    struct o_10005a40_v6653 l_6b0;
    struct o_100013c0_t3 l_6ac;
    float l_6a8;
    struct o_10005a40_v6653 l_6a4;
    struct o_10086900_v522 l_6a0;
    struct o_100013c0_t3 l_698;
    struct o_100013c0_t3 l_694;
    struct o_10005a40_v6653 l_690;
    struct o_10005a40_v6653 l_68c;
    struct o_100013c0_t3 l_688;
    struct o_10005a40_v6653 l_684;
    struct o_10005a40_v6653 l_680;
    struct o_10005a40_v6653 l_67c;
    uint8_t l_674[1];
    uint8_t l_673[1];
    uint8_t l_672[34];
    struct o_10003890_v407 l_650;
    uint16_t l_610[36];
    uint16_t l_5c8[40];
    struct x_YmMcb l_578;
    struct x_YmMcb l_574;
    struct x_YmMcb l_55c;
    struct o_n23023 l_510;
    struct x_YmMcb l_480;
    struct x_YmMcb l_47c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t af;
    uint32_t cf;
    double d15;
    double d20;
    double d21;
    double d22;
    double d23;
    double d28;
    double d29;
    double d33;
    double d37;
    double d38;
    double d48;
    double d52;
    double d58;
    double d64;
    double d65;
    double d66;
    double d67;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_68c_f;
    uintptr_t loc_6a8;
    double loc_6a8_f;
    double loc_6b0_f;
    uintptr_t loc_6b4;
    uintptr_t loc_6bc;
    uintptr_t loc_6c0;
    uintptr_t loc_6c4;
    uintptr_t loc_6c8;
    uintptr_t loc_6cc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint16_t *t39;
    uintptr_t t4;
    uint16_t *t40;
    uintptr_t t41;
    uintptr_t t42;
    uint16_t *t43;
    uint16_t *t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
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
            in_edi = l_6c8.f_0;
            in_esi = l_6c4.f_0;
            in_ebp = l_6c0.f_0;
            *out_ebp = l_6c0.f_0;
            *out_edi = l_6c8.f_0;
            *out_esi = l_6c4.f_0;
            goto E_10086993;
        case 2:
            eax = (*out_eax);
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
            in_edi = l_6c8.f_0;
            in_esi = l_6c4.f_0;
            in_ebp = l_6c0.f_0;
            *out_ebp = l_6c0.f_0;
            *out_edi = l_6c8.f_0;
            *out_esi = l_6c4.f_0;
            goto E_100869a8;
        case 3:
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
            goto E_100869d5;
        case 4:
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
            goto E_100869e1;
        case 5:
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
            goto E_100869e9;
        case 6:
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
            goto E_10086a10;
        case 7:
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
            goto E_10086a21;
        case 8:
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
            goto E_10086a2d;
        case 9:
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
            goto E_10086a35;
        case 10:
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
            goto E_10086a5c;
        case 11:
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
            loc_68c_f = l_68c.f_0;
            goto E_10086ac8;
        case 12:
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
            loc_68c_f = l_68c.f_0;
            goto E_10086acd;
        case 13:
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
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_68c_f = l_68c.f_0;
            goto E_10086ad9;
        case 14:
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
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_68c_f = l_68c.f_0;
            goto E_10086b01;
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
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_68c_f = l_68c.f_0;
            goto E_10086b05;
        case 16:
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
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_68c_f = l_68c.f_0;
            goto E_10086b15;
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086b23;
        case 18:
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086b30;
        case 19:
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086b3e;
        case 20:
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086b41;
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086b48;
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086bb9;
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086bee;
        case 24:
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086c07;
        case 25:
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
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8 = *(uint32_t *)&l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086c16;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_6cc = l_6cc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8_f = l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086c34;
        case 27:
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
            loc_6cc = l_6cc.f_0;
            loc_6c4 = l_6c4.f_0;
            loc_6c0 = l_6c0.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8_f = l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086c3b;
        case 28:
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
            loc_6cc = l_6cc.f_0;
            loc_6c4 = l_6c4.f_0;
            loc_6c0 = l_6c0.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6b0_f = l_6b0.f_0;
            loc_6a8_f = l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086ce7;
        case 29:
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
            goto E_10086d3c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10086d6f;
        case 31:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10086d7b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10086d82;
        case 33:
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
            goto E_10086d84;
        case 34:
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
            goto E_10086db8;
        case 35:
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
            loc_6cc = l_6cc.f_0;
            goto E_10086dc3;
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
            goto E_10086df4;
        case 37:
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
            goto E_10086dfc;
        case 38:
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
            loc_6cc = l_6cc.f_0;
            loc_6c8 = l_6c8.f_0;
            loc_6c4 = l_6c4.f_0;
            loc_6c0 = l_6c0.f_0;
            loc_6bc = l_6bc.f_0;
            loc_6b4 = *(uint32_t *)&l_6b4;
            loc_6a8_f = l_6a8;
            loc_68c_f = l_68c.f_0;
            goto E_10086e4e;
        default:
            break;
    }
    l_6bc.f_0 = in_ebx;
    l_6c0.f_0 = in_ebp;
    l_6c4.f_0 = in_esi;
    l_6c8.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(MathVector_ReturnThis((uintptr_t)(&l_650), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    *(uint32_t *)&l_6a0.f_0 = 0u;
    *(uint32_t *)&(*(&l_6a0.f_4)) = 0u;
    l_698.f_0 = 0u;
    l_694.f_0 = 0x3f800000u;
    *out_edx = t2;
    matrix44_set_identity(&l_650);
    t3 = (*out_edx);
    l_6cc.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = t3;
    t4 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_650), (struct o_10027cf0_1 *)arg1);
    t5 = (*out_edx);
    l_6cc.f_0 = (uintptr_t)(&l_650);
    l_6d0.f_0 = 0x100u;
    t6 = g_1045666c;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t6, 0x100u, (uintptr_t)(&l_650), out_ecx, out_edx);
    t7 = (*out_ecx);
    l_6cc.f_0 = (uintptr_t)(&l_6a0);
    l_6d0.f_0 = (uintptr_t)(&l_6a0);
    *out_eax = (uintptr_t)(&l_6a0);
    *out_edx = (uintptr_t)(&l_6a0);
    t8 = ((XI_AT(-1748) project_world_to_screen((uintptr_t)(&l_6a0), (uintptr_t)(&l_6a0), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (uint32_t)(*out_edx);
    l_688.f_0 = 0u;
    if ((xi_fsw(cow_bits2f(0u), (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(cow_bits2f(0u), (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t9;
        loc_6bc = in_ebx;
        loc_6c0 = in_ebp;
        loc_6c4 = in_esi;
        loc_6c8 = in_edi;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(0u), (double)g_1032961c, (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t9;
    E_10086993:;
        if (cow_bits2f(0u) < ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(0u), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            loc_6bc = in_ebx;
            loc_6c0 = in_ebp;
            loc_6c4 = in_esi;
            loc_6c8 = in_edi;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(0u), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
        E_100869a8:;
            l_6cc.f_0 = (uintptr_t)(&l_6a0);
            *out_ecx = 0u;
            *out_edx = (uintptr_t)(&l_6a0);
            Gfx_NdcToScreen((struct o_10021280_v129 *)(&l_6a0), pnx_st, pnx_top, pnx_fcw);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            l_6d0.f_0 = 0xbf000000u;
            l_6d4.f_0 = (uintptr_t)(&l_6a0);
            *out_eax = (uintptr_t)(&l_6a0);
            *out_ecx = t10;
            *out_edx = t11;
            t12 = (vec2_add_scalar((struct o_10021280_v129 *)(&l_6a0), xi_as_f32(0xbf000000u), &pnx_callee_eax), pnx_callee_eax);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (!(cow_bits2f(0u) < ((double)g_103295d8)))
            {
                eax = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(0u), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                edx = t14;
            E_100869e1:;
                t16 = *(uint32_t *)&l_6a0.f_0;
                *(uint32_t *)&l_6b4 = (uint32_t)t16;
                ecx = t16;
            }
            else
            {
                eax = ((uint32_t)t12 & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f(0u), (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                ecx = t13;
                edx = t14;
            E_100869d5:;
                d15 = (double)((float)(-((double)l_6a0.f_0)));
                l_6b4 = (float)((float)d15);
            }
        E_100869e9:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (app_get_bg_width(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t18 = (*out_ecx);
            t19 = (*out_edx);
            l_6b8.f_0 = (uint32_t)((uint16_t)t17);
            d20 = xi_fr(pnx_fcw, ((double)((int32_t)((uint16_t)t17))) + ((double)g_1032a3c8));
            d21 = (double)l_6b4;
            if (d20 < d21)
            {
                eax = (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
                edx = t19;
                loc_6bc = l_6bc.f_0;
                loc_6c0 = l_6c0.f_0;
                loc_6c4 = l_6c4.f_0;
                loc_6c8 = l_6c8.f_0;
            }
            else
            {
                eax = (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
                ecx = t18;
                edx = t19;
            E_10086a10:;
                d22 = (double)(*(&l_6a0.f_4));
                if (!(d22 < ((double)g_103295d8)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_10086a2d:;
                    t24 = *(uint32_t *)&(*(&l_6a0.f_4));
                    *(uint32_t *)&l_6b4 = (uint32_t)t24;
                    edx = t24;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_10086a21:;
                    d23 = (double)((float)(-((double)(*(&l_6a0.f_4)))));
                    l_6b4 = (float)((float)d23);
                }
            E_10086a35:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t25 = (app_get_bg_height(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t26 = (*out_ecx);
                t27 = (*out_edx);
                l_6b8.f_0 = (uint32_t)((uint16_t)t25);
                d28 = xi_fr(pnx_fcw, ((double)((int32_t)((uint16_t)t25))) + ((double)g_1032a3c8));
                d29 = (double)l_6b4;
                if (d28 < d29)
                {
                    eax = (uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx);
                    edx = t27;
                    loc_6bc = l_6bc.f_0;
                    loc_6c0 = l_6c0.f_0;
                    loc_6c4 = l_6c4.f_0;
                    loc_6c8 = l_6c8.f_0;
                }
                else
                {
                    eax = (uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx);
                    ecx = t26;
                    edx = t27;
                E_10086a5c:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t30 = (app_get_bg_width(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                    }
                    t31 = (*out_ecx);
                    t32 = (*out_edx);
                    l_6b8.f_0 = (uint32_t)((uint16_t)t30);
                    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint16_t)t30))) * ((double)g_1032ade0)) * ((double)arg_0xc));
                    l_690.f_0 = (float)((float)((double)((float)d33)));
                    *out_eax = (uint16_t)t30;
                    *out_ecx = t31;
                    *out_edx = t32;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t34 = (app_get_bg_height(&pnx_callee_eax), pnx_callee_eax);
                    }
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    l_6b8.f_0 = (uint32_t)((uint16_t)t34);
                    edi = arg2;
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
                    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint16_t)t34))) * ((double)g_1032ade0)) * ((double)arg_0xc));
                    l_68c.f_0 = (float)((float)((double)((float)d37)));
                    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d37 * ((double)g_1032d448)) + ((double)(*(&l_6a0.f_4))));
                    *(&l_6a0.f_4) = (float)((float)((double)((float)d38)));
                    if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 36)
                    {
                        ecx = (~((uint32_t)ecx)) - 1u;
                        edx = t36;
                        loc_68c_f = (double)((float)d37);
                    }
                    else
                    {
                        edx = t36;
                        loc_68c_f = (double)((float)d37);
                    E_10086ac8:;
                        ecx = 0x24u;
                    }
                E_10086acd:;
                    *(uint32_t *)&l_6b4 = 0u;
                    if (((int32_t)ecx) <= 0)
                    {
                        eax = 0u;
                        loc_6b4 = 0u;
                    }
                    else
                    {
                    E_10086ad9:;
                        eax = 0u;
                        esi = 0u;
                    L_10086adb:;
                        if ((*(uint8_t *)(arg2 + esi)) < 0xd2u)
                        {
                            edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(arg2 + esi));
                            goto L_10086af7;
                        }
                        edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)(arg2 + esi));
                        cf = (*(uint8_t *)(arg2 + esi)) < 0xd2u;
                        zf = ((uint8_t)((*(uint8_t *)(arg2 + esi)) - 0xd2u)) == 0u;
                        if (!cf && !zf)
                        {
                            goto L_10086af7;
                        }
                        l_674[(int32_t)((uint32_t)eax)] = (uint8_t)0xd3u;
                        l_673[(int32_t)((uint32_t)eax)] = (uint8_t)0xd4u;
                        l_672[(int32_t)((uint32_t)eax)] = (uint8_t)0xd5u;
                        eax = ((uint32_t)eax) + 2u;
                    L_10086afb:;
                        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)ecx))
                        {
                            eax = ((uint32_t)eax) + 1u;
                            esi = (uint32_t)esi + 1u;
                            goto L_10086adb;
                        }
                        eax = ((uint32_t)eax) + 1u;
                    E_10086b01:;
                        *(uint32_t *)&l_6b4 = (uint32_t)eax;
                        loc_6b4 = eax;
                    }
                E_10086b05:;
                    *(uint32_t *)&l_6a8 = 0u;
                    if (((int32_t)eax) <= 0)
                    {
                        ebp = 0u;
                    }
                    else
                    {
                    E_10086b15:;
                        ebx = (uintptr_t)(&l_480);
                        ebp = 0u;
                        esi = (uintptr_t)(&l_510);
                        edi = 0u;
                        loc_6a8 = 0u;
                    L_10086b23:;
                    E_10086b23:;
                        if (l_674[(int32_t)((uint32_t)edi)] < 0x20u)
                        {
                        E_10086bee:;
                            ((struct o_100224d0_v747 *)esi)->f_0 = (uint16_t)0u;
                            ((struct o_100224d0_v747 *)esi)->f_2 = (uint16_t)0u;
                            l_610[(int32_t)((uint32_t)edi)] = (uint16_t)0u;
                            l_5c8[(int32_t)((uint32_t)edi)] = (uint16_t)0u;
                            ecx = 0u;
                        }
                        else
                        {
                            ecx = ((uint32_t)ecx & 0xffffff00u) | l_674[(int32_t)((uint32_t)edi)];
                        E_10086b30:;
                            if (((uint8_t)ecx) == 0xd3u)
                            {
                                goto L_10086b48;
                            }
                            ecx = ((uint8_t)ecx) - 0xd3u;
                        E_10086b3e:;
                            if (ecx == 1u)
                            {
                                goto L_10086bb9;
                            }
                            ecx = (uint32_t)ecx - 1u;
                        E_10086b41:;
                            if (ecx != 1u)
                            {
                                ecx = (uint32_t)ecx - 1u;
                                goto L_10086c07;
                            }
                        L_10086b48:;
                        E_10086b48:;
                            t43 = &l_5c8[(int32_t)((uint32_t)edi)];
                            l_6cc.f_0 = (uintptr_t)t43;
                            t44 = &l_610[(int32_t)((uint32_t)edi)];
                            l_6d0.f_0 = (uintptr_t)t44;
                            l_6d4.f_0 = (uintptr_t)((struct o_10086900_v649 *)esi);
                            l_6d8.f_0 = (uintptr_t)((struct o_10003710_t3 *)ebx);
                            l_6dc.f_0 = 0xadu;
                            l_674[(int32_t)((uint32_t)edi)] = (uint8_t)0xadu;
                            *out_edx = (uintptr_t)t44;
                            (XI_AT(-1760) font_fontshp_shape_get((struct o_10120510_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t44, t43, 0xadu, ((struct o_10003710_t3 *)ebx), (struct o_10003d70_18 *)((struct o_10086900_v649 *)esi)));
                            t45 = (*out_ecx);
                            t46 = (*out_edx);
                            l_6b8.f_0 = (uint32_t)((uint32_t)((int16_t)((struct o_10086900_v649 *)esi)->a_0[0].f_0_2));
                            *out_edx = t46;
                            t47 = ((struct o_10086900_v649 *)esi)->a_0[0].f_0_2;
                            d48 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)((struct o_10086900_v649 *)esi)->a_0[0].f_0_2)))) * ((double)g_10329a08));
                            xi_fpush(pnx_st, pnx_top, d48);
                            t49 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                            t50 = (uint32_t)(*out_edx);
                            t51 = (uint32_t)((int16_t)((struct o_10086900_v649 *)esi)->a_0[0].f_2_2);
                            l_6b8.f_0 = t51;
                            ((struct o_10086900_v649 *)esi)->a_0[0].f_0_2 = (uint16_t)((uint16_t)t49);
                            *out_ecx = t51;
                            d52 = xi_fr(pnx_fcw, ((double)((int32_t)t51)) * ((double)g_10329a08));
                            xi_fpush(pnx_st, pnx_top, d52);
                            t53 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                            t54 = (*out_ecx);
                            t55 = ((struct o_10086900_v649 *)esi)->a_0[0].f_0_2;
                            *t43 = (uint16_t)((uint16_t)((*t43) + ((uint16_t)t53)));
                            t56 = *(uint32_t *)&l_6a8;
                            ((struct o_10086900_v649 *)esi)->a_0[0].f_2_2 = (uint16_t)((uint16_t)t53);
                            t57 = ((uint32_t)((int16_t)t55)) + (uint32_t)t56;
                            *(uint32_t *)&l_6a8 = (uint32_t)t57;
                            eax = *(uint32_t *)&l_6b4;
                            ecx = t54;
                            edx = (uint32_t)((int16_t)t55);
                            ebp = t57;
                            loc_68c_f = (double)l_68c.f_0;
                            loc_6b4 = *(uint32_t *)&l_6b4;
                            loc_6a8 = t57;
                        }
                    L_10086c07:;
                    E_10086c07:;
                        if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)eax))
                        {
                            ebx = (uint32_t)ebx + 0x20u;
                            esi = (uint32_t)esi + 4u;
                            edi = ((uint32_t)edi) + 1u;
                            goto L_10086b23;
                        }
                    }
                E_10086c16:;
                    l_6b8.f_0 = (uint32_t)(-(uint32_t)ebp);
                    d58 = xi_fr(pnx_fcw, ((double)((int32_t)(-(uint32_t)ebp))) * ((double)g_10329a08));
                    l_6a8 = (float)((float)((double)((float)d58)));
                    if (((int32_t)eax) <= 0)
                    {
                        loc_6bc = l_6bc.f_0;
                        loc_6c0 = l_6c0.f_0;
                        loc_6c4 = l_6c4.f_0;
                        loc_6c8 = l_6c8.f_0;
                    }
                    else
                    {
                        loc_6a8_f = (double)((float)d58);
                    E_10086c34:;
                        ebx = 0u;
                        ebp = (uintptr_t)(&l_47c);
                        loc_6c0 = l_6c0.f_0;
                        loc_6c4 = l_6c4.f_0;
                    L_10086c3b:;
                    E_10086c3b:;
                        t59 = (uint32_t)((int16_t)l_610[(int32_t)((uint32_t)ebx)]);
                        *(uint32_t *)&l_6b0.f_0 = t59;
                        t60 = (uint32_t)((int16_t)l_5c8[(int32_t)((uint32_t)ebx)]);
                        *(uint32_t *)&l_6b0.f_0 = t60;
                        t61 = (uint32_t)((int16_t)l_510.a_0[(int32_t)((uint32_t)ebx)].f_0);
                        *(uint32_t *)&l_6a4.f_0 = t61;
                        l_6b0.f_0 = (float)((float)((double)((float)((double)((int32_t)t60)))));
                        t62 = (uint32_t)((int16_t)((struct o_n23023 *)&l_510.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ebx)].f_0);
                        *(uint32_t *)&l_6a4.f_0 = t62;
                        t63 = cow_f2bits((double)((float)((double)((int32_t)t60))));
                        g_103582e4 = t63;
                        l_684.f_0 = (float)((float)((double)((float)((double)((int32_t)t61)))));
                        g_103582f0 = t63;
                        l_6a4.f_0 = (float)((float)((double)((float)((double)((int32_t)t62)))));
                        d64 = xi_fr(pnx_fcw, ((double)((int32_t)t59)) + loc_6a8_f);
                        g_103582e0 = (float)((float)d64);
                        g_103582ec = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t61)) + d64));
                        g_103582f8 = (float)((float)d64);
                        g_10358304 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)t61)) + d64));
                        g_103582fc = (float)((float)xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t62)))) + ((double)((float)((double)((int32_t)t60))))));
                        g_10358308 = (float)((float)xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t62)))) + ((double)((float)((double)((int32_t)t60))))));
                        d65 = (double)((float)xi_fr(pnx_fcw, ((double)((float)((double)((int32_t)t61)))) + loc_6a8_f));
                        l_6a8 = (float)((float)d65);
                        esi = (uintptr_t)(&l_578);
                        edi = (uintptr_t)(&g_103582e4);
                        loc_6a8_f = d65;
                        loc_6b0_f = (double)((float)((double)((int32_t)t60)));
                    L_10086ce7:;
                    E_10086ce7:;
                        d66 = xi_fr(pnx_fcw, ((double)l_690.f_0) * ((double)((float *)edi)[-1]));
                        l_6cc.f_0 = (uintptr_t)(&l_680);
                        l_6d0.f_0 = (uintptr_t)(&l_6a0);
                        l_6d4.f_0 = (uintptr_t)(((unsigned char *)((struct o_10086900_v718 *)esi) - 8));
                        l_680.f_0 = (float)((float)((double)((float)d66)));
                        d67 = xi_fr(pnx_fcw, loc_68c_f * ((double)(*((float *)edi))));
                        l_67c.f_0 = (float)((float)((double)((float)d67)));
                        Vec2_Add((struct o_10021280_v129 *)(((unsigned char *)((struct o_10086900_v718 *)esi) - 8)), (struct o_10021280_v129 *)(&l_6a0), (struct o_10021280_v129 *)(&l_680));
                        t68 = l_688.f_0;
                        t69 = ((uint32_t *)ebp)[-1];
                        t70 = *((uint32_t *)ebp);
                        ((struct o_10086900_v718 *)esi)->f_0 = t68;
                        ((struct o_10086900_v718 *)esi)->f_4 = 0x3f800000u;
                        ((struct o_10086900_v718 *)esi)->f_c = t69;
                        ((struct o_10086900_v718 *)esi)->f_10 = t70;
                        if ((uintptr_t)(((float *)edi) + (3)) < (uintptr_t)(&g_10358314))
                        {
                            ebp = (uintptr_t)(((uint32_t *)ebp) + (2));
                            esi = (uintptr_t)(&((struct o_10086900_v718 *)esi)->p_1c);
                            edi = (uintptr_t)(((float *)edi) + (3));
                            loc_68c_f = (double)l_68c.f_0;
                            loc_6b4 = *(uint32_t *)&l_6b4;
                            loc_6a8_f = (double)l_6a8;
                            loc_6b0_f = (double)l_6b0.f_0;
                            loc_6c0 = l_6c0.f_0;
                            loc_6c4 = l_6c4.f_0;
                            goto L_10086ce7;
                        }
                        eax = t68;
                        ebp = (uintptr_t)(((uint32_t *)ebp) + (2));
                    E_10086d3c:;
                        l_6cc.f_0 = (uintptr_t)(&l_6b8);
                        l_6d0.f_0 = (uintptr_t)(&l_6ac);
                        t71 = l_674[(int32_t)((uint32_t)ebx)];
                        l_6d4.f_0 = t71;
                        l_6ac.f_0 = 0x80808080u;
                        l_6b8.f_0 = 0x80808080u;
                        *out_eax = t71;
                        t72 = (XI_AT(-1752) menu_shape_page_get((struct o_10120590_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t71, &l_6ac, &l_6b8, (uintptr_t)(&l_6ac), &pnx_callee_eax));
                        t73 = (*out_edx);
                        if (((uint8_t)t72) == 0u)
                        {
                            eax = t72;
                            edx = t73;
                            loc_6bc = l_6bc.f_0;
                            loc_6c0 = l_6c0.f_0;
                            loc_6c4 = l_6c4.f_0;
                            loc_6c8 = l_6c8.f_0;
                            goto L_10086e4e;
                        }
                    E_10086d6f:;
                        if (0u)
                        {
                        E_10086db8:;
                            l_6cc.f_0 = 0u;
                            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            edx = g_1045666c;
                            loc_6cc = 0u;
                        }
                        else
                        {
                        E_10086d7b:;
                        E_10086d82:;
                        E_10086d84:;
                            l_6ac.f_0 = 0x80808080u;
                            l_6ac.f_0 = 0x80808080u;
                            l_6cc.f_0 = 0x60u;
                            eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            edx = 0x80u;
                            loc_6cc = 0x60u;
                        }
                    E_10086dc3:;
                        l_6d0.f_0 = 0x18u;
                        l_6d4.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
                        XI_CALL_AT(-1704, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 11u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x18u, (uintptr_t)loc_6cc, (uintptr_t)l_6c8.f_0, (uintptr_t)l_6c4.f_0, (uintptr_t)l_6c0.f_0, (uintptr_t)l_6bc.f_0, (uintptr_t)0x80808080u, (uintptr_t)(*(uint32_t *)&l_6b4), (uintptr_t)(*(uint32_t *)&l_6b0.f_0), (uintptr_t)0x80808080u);
                        l_6ac.f_0 = 1u;
                        *(uint32_t *)&l_6b0.f_0 = 0x1bu;
                        t74 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        *(uint32_t *)&l_6b4 = (uint32_t)t74;
                        XI_CALL_AT(-1716, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t74)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t74)->f_0, (uintptr_t)0u, 0u);
                        eax = (uintptr_t)(&l_55c);
                        ecx = 4u;
                        edx = l_698.f_0;
                    L_10086df4:;
                    E_10086df4:;
                        ((struct o_10086900_v753 *)eax)->f_0 = edx;
                        if (ecx != 1u)
                        {
                            eax = (uintptr_t)(&((struct o_10086900_v753 *)eax)->p_1c);
                            ecx = (uint32_t)ecx - 1u;
                            goto L_10086df4;
                        }
                    E_10086dfc:;
                        l_6b8.f_0 = 0x144u;
                        t75 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_6bc.f_0 = t75;
                        *out_eax = t75;
                        t76 = XI_CALL_AT(-1724, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t75)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t75)->f_0, (uintptr_t)0u, 0u);
                        l_6c0.f_0 = 0x1cu;
                        l_6c4.f_0 = (uintptr_t)(&l_574);
                        l_6c8.f_0 = 2u;
                        l_6cc.f_0 = 5u;
                        *out_ebx = ebx;
                        *out_edx = (uintptr_t)(&l_574);
                        (XI_AT(-1744) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&l_574), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                        t77 = (*out_edx);
                        l_6c0.f_0 = 0u;
                        l_6c4.f_0 = 0x18u;
                        t78 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_6c8.f_0 = t78;
                        *out_edx = t77;
                        XI_CALL_AT(-1736, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t78)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t78)->f_0, (uintptr_t)0u, 0u);
                        t79 = (*out_edx);
                        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uint32_t *)&l_6b4)))
                        {
                            ebx = (uint32_t)ebx + 1u;
                            loc_68c_f = (double)l_68c.f_0;
                            loc_6b4 = *(uint32_t *)&l_6b4;
                            loc_6a8_f = (double)l_6a8;
                            loc_6c0 = 0u;
                            loc_6c4 = 0x18u;
                            goto L_10086c3b;
                        }
                        eax = *(uint32_t *)&l_6b4;
                        edx = t79;
                        loc_6bc = l_6bc.f_0;
                        loc_6c0 = 0u;
                        loc_6c4 = 0x18u;
                        loc_6c8 = l_6c8.f_0;
                    }
                }
            }
        }
    }
L_10086e4e:;
E_10086e4e:;
    MathVector_Nop();
    *out_ebx = l_6bc.f_0;
    *out_esi = l_6c4.f_0;
    *out_edi = l_6c8.f_0;
    *out_ebp = l_6c0.f_0;
    return;
L_10086af7:;
    l_674[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)edx);
    goto L_10086afb;
L_10086bb9:;
E_10086bb9:;
    t39 = &l_5c8[(int32_t)((uint32_t)edi)];
    l_6cc.f_0 = (uintptr_t)t39;
    t40 = &l_610[(int32_t)((uint32_t)edi)];
    l_6d0.f_0 = (uintptr_t)t40;
    l_6d4.f_0 = (uintptr_t)((struct o_10086900_v786 *)esi);
    l_6d8.f_0 = (uintptr_t)((struct o_10003710_t3 *)ebx);
    l_6dc.f_0 = 0xadu;
    l_674[(int32_t)((uint32_t)edi)] = (uint8_t)0xadu;
    (XI_AT(-1760) font_fontshp_shape_get((struct o_10120510_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), t40, t39, 0xadu, ((struct o_10003710_t3 *)ebx), (struct o_10003d70_18 *)((struct o_10086900_v786 *)esi)));
    t41 = (*out_ecx);
    t42 = (uint32_t)ebp + ((uint32_t)((int16_t)((struct o_10086900_v786 *)esi)->a_0[0].f_0_2));
    *(uint32_t *)&l_6a8 = (uint32_t)t42;
    eax = *(uint32_t *)&l_6b4;
    ecx = t41;
    edx = (uint32_t)((int16_t)((struct o_10086900_v786 *)esi)->a_0[0].f_0_2);
    ebp = t42;
    loc_68c_f = (double)l_68c.f_0;
    loc_6b4 = *(uint32_t *)&l_6b4;
    loc_6a8 = t42;
    goto L_10086c07;
    return;
}

#undef free_ftol_10311c6c
#undef l_47c
#undef l_480
#undef l_510
#undef l_55c
#undef l_574
#undef l_578
#undef l_5c8
#undef l_610
#undef l_650
#undef l_672
#undef l_673
#undef l_674
#undef l_67c
#undef l_680
#undef l_684
#undef l_688
#undef l_68c
#undef l_690
#undef l_694
#undef l_698
#undef l_6a0
#undef l_6a4
#undef l_6a8
#undef l_6ac
#undef l_6b0
#undef l_6b4
#undef l_6b8
#undef l_6bc
#undef l_6c0
#undef l_6c4
#undef l_6c8
#undef l_6cc
#undef l_6d0
#undef l_6d4
#undef l_6d8
#undef l_6dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelActor_draw_tel_marker(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) (XI_SP(a20) XiAtelActor_draw_tel_marker(((a0) == 0x10086993u ? 1u : (a0) == 0x100869a8u ? 2u : (a0) == 0x100869d5u ? 3u : (a0) == 0x100869e1u ? 4u : (a0) == 0x100869e9u ? 5u : (a0) == 0x10086a10u ? 6u : (a0) == 0x10086a21u ? 7u : (a0) == 0x10086a2du ? 8u : (a0) == 0x10086a35u ? 9u : (a0) == 0x10086a5cu ? 10u : (a0) == 0x10086ac8u ? 11u : (a0) == 0x10086acdu ? 12u : (a0) == 0x10086ad9u ? 13u : (a0) == 0x10086b01u ? 14u : (a0) == 0x10086b05u ? 15u : (a0) == 0x10086b15u ? 16u : (a0) == 0x10086b23u ? 17u : (a0) == 0x10086b30u ? 18u : (a0) == 0x10086b3eu ? 19u : (a0) == 0x10086b41u ? 20u : (a0) == 0x10086b48u ? 21u : (a0) == 0x10086bb9u ? 22u : (a0) == 0x10086beeu ? 23u : (a0) == 0x10086c07u ? 24u : (a0) == 0x10086c16u ? 25u : (a0) == 0x10086c34u ? 26u : (a0) == 0x10086c3bu ? 27u : (a0) == 0x10086ce7u ? 28u : (a0) == 0x10086d3cu ? 29u : (a0) == 0x10086d6fu ? 30u : (a0) == 0x10086d7bu ? 31u : (a0) == 0x10086d82u ? 32u : (a0) == 0x10086d84u ? 33u : (a0) == 0x10086db8u ? 34u : (a0) == 0x10086dc3u ? 35u : (a0) == 0x10086df4u ? 36u : (a0) == 0x10086dfcu ? 37u : (a0) == 0x10086e4eu ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (a21), (a22), (a23), (a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31)))
