/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "free_ftol_10311c6c_10311c6c.h"
#include "matrix44_set_identity_100279b0.h"
#include "menu_shape_page_get_10120590.h"
#include "project_world_to_screen_100276f0.h"
#include "vec2_add_scalar_10027050.h"

void XiAtelActor_draw_tel_marker(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[1828];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1788;
unsigned af;
    unsigned cf;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_68c_f;
    uint32_t loc_6a8;
    double loc_6a8_f;
    double loc_6b0_f;
    uint32_t loc_6b4;
    uint32_t loc_6bc;
    uint32_t loc_6c0;
    uint32_t loc_6c4;
    uint32_t loc_6c8;
    uint32_t loc_6cc;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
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
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10086993u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1736)); in_esi = xi_ld32(pnx_sp0 + (-1732)); in_ebp = xi_ld32(pnx_sp0 + (-1728)); *out_ebp = xi_ld32(pnx_sp0 + (-1728)); *out_edi = xi_ld32(pnx_sp0 + (-1736)); *out_esi = xi_ld32(pnx_sp0 + (-1732)); goto E_10086993;
    case 0x100869a8u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1736)); in_esi = xi_ld32(pnx_sp0 + (-1732)); in_ebp = xi_ld32(pnx_sp0 + (-1728)); *out_ebp = xi_ld32(pnx_sp0 + (-1728)); *out_edi = xi_ld32(pnx_sp0 + (-1736)); *out_esi = xi_ld32(pnx_sp0 + (-1732)); goto E_100869a8;
    case 0x100869d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100869d5;
    case 0x100869e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100869e1;
    case 0x100869e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100869e9;
    case 0x10086a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086a10;
    case 0x10086a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086a21;
    case 0x10086a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086a2d;
    case 0x10086a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086a35;
    case 0x10086a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086a5c;
    case 0x10086ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086ac8;
    case 0x10086acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086acd;
    case 0x10086ad9u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086ad9;
    case 0x10086b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b01;
    case 0x10086b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b05;
    case 0x10086b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b15;
    case 0x10086b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b23;
    case 0x10086b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b30;
    case 0x10086b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b3e;
    case 0x10086b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b41;
    case 0x10086b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086b48;
    case 0x10086bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086bb9;
    case 0x10086beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086bee;
    case 0x10086c07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086c07;
    case 0x10086c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086c16;
    case 0x10086c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8_f = xi_ldf32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086c34;
    case 0x10086c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8_f = xi_ldf32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086c3b;
    case 0x10086ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6b0_f = xi_ldf32(pnx_sp0 + (-1712)); loc_6a8_f = xi_ldf32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086ce7;
    case 0x10086d3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086d3c;
    case 0x10086d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086d6f;
    case 0x10086d7bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086d7b;
    case 0x10086d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086d82;
    case 0x10086d84u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086d84;
    case 0x10086db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086db8;
    case 0x10086dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); goto E_10086dc3;
    case 0x10086df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086df4;
    case 0x10086dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086dfc;
    case 0x10086e4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6cc = xi_ld32(pnx_sp0 + (-1740)); loc_6c8 = xi_ld32(pnx_sp0 + (-1736)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8_f = xi_ldf32(pnx_sp0 + (-1704)); loc_68c_f = xi_ldf32(pnx_sp0 + (-1676)); goto E_10086e4e;
    default: break;
    }
E_10086900:
    xi_st32(pnx_sp0 + (-1724), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1732), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1736), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1760), xi_ld32(pnx_sp0 + (-1736)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1684), (uint32_t)(0x3f800000u));
    *out_edx = t2;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t3;
    t4 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616))), XI_CAST(uint32_t *, arg1));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-1740), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616))));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)(0x100u));
    t6 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    (KO_MapLocation_fn_1000bd50(t6, 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1616)), t6, edx), 0u);
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1740), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696));
    t8 = (project_world_to_screen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696)), ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-1672), (uint32_t)(0u));
    if ((xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t9;
        loc_6bc = in_ebx;
        loc_6c0 = in_ebp;
        loc_6c4 = in_esi;
        loc_6c8 = in_edi;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t9;
E_10086993:
        if (cow_bits2f(0u) < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_6bc = in_ebx;
            loc_6c0 = in_ebp;
            loc_6c4 = in_esi;
            loc_6c8 = in_edi;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100869a8:
            xi_st32(pnx_sp0 + (-1740), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))));
            *out_ecx = 0u;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696));
            xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
            (Gfx_NdcToScreen((uint32_t)(uintptr_t)(pnx_sp0 + (-1696)), pnx_st, pnx_top, 0u), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-1744), (uint32_t)(0xbf000000u));
            xi_st32(pnx_sp0 + (-1748), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696));
            *out_ecx = t10;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1740)));
            t12 = (vec2_add_scalar(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))), 0xbf000000u), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if (!(cow_bits2f(0u) < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t12 & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                edx = t14;
E_100869e1:
                t16 = xi_ld32(pnx_sp0 + (-1696));
                xi_st32(pnx_sp0 + (-1716), (uint32_t)(t16));
                ecx = t16;
            }
            else
            {
                eax = (t12 & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(0u), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                ecx = t13;
                edx = t14;
E_100869d5:
                d15 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-1696));
                xi_stf32(pnx_sp0 + (-1716), (float)((float)d15));
            }
E_100869e9:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1740), xi_ld32(pnx_sp0 + (-1736)));
            t17 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            xi_st32(pnx_sp0 + (-1720), (uint32_t)((uint16_t)t17));
            d20 = xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)t17 + (double)(XI_GLOBAL(float, 0x1032a3c8u)));
            d21 = (double)xi_ldf32(pnx_sp0 + (-1716));
            if (d20 < d21)
            {
                eax = (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
                edx = t19;
                loc_6bc = xi_ld32(pnx_sp0 + (-1724));
                loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
            }
            else
            {
                eax = (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
                ecx = t18;
                edx = t19;
E_10086a10:
                d22 = (double)xi_ldf32(pnx_sp0 + (-1692));
                if (!(d22 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10086a2d:
                    t24 = xi_ld32(pnx_sp0 + (-1692));
                    xi_st32(pnx_sp0 + (-1716), (uint32_t)(t24));
                    edx = t24;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10086a21:
                    d23 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-1692));
                    xi_stf32(pnx_sp0 + (-1716), (float)((float)d23));
                }
E_10086a35:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
                t25 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t26 = (*out_ecx);
                t27 = (*out_edx);
                xi_st32(pnx_sp0 + (-1720), (uint32_t)((uint16_t)t25));
                d28 = xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)t25 + (double)(XI_GLOBAL(float, 0x1032a3c8u)));
                d29 = (double)xi_ldf32(pnx_sp0 + (-1716));
                if (d28 < d29)
                {
                    eax = (uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx);
                    edx = t27;
                    loc_6bc = xi_ld32(pnx_sp0 + (-1724));
                    loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                    loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                    loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
                }
                else
                {
                    eax = (uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx);
                    ecx = t26;
                    edx = t27;
E_10086a5c:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
                    t30 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t31 = (*out_ecx);
                    t32 = (*out_edx);
                    xi_st32(pnx_sp0 + (-1720), (uint32_t)((uint16_t)t30));
                    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)t30 * (double)(XI_GLOBAL(float, 0x1032ade0u))) * (double)arg_0xc);
                    xi_stf32(pnx_sp0 + (-1680), (float)((float)(double)(float)d33));
                    *out_eax = (uint16_t)t30;
                    *out_ecx = t31;
                    *out_edx = t32;
                    t34 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    xi_st32(pnx_sp0 + (-1720), (uint32_t)((uint16_t)t34));
                    edi = arg2;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)t34 * (double)(XI_GLOBAL(float, 0x1032ade0u))) * (double)arg_0xc);
                    xi_stf32(pnx_sp0 + (-1676), (float)((float)(double)(float)d37));
                    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d37 * (double)(XI_GLOBAL(float, 0x1032d448u))) + (double)xi_ldf32(pnx_sp0 + (-1692)));
                    xi_stf32(pnx_sp0 + (-1692), (float)((float)(double)(float)d38));
                    if ((int32_t)(~ecx - 1u) <= 36)
                    {
                        ecx = ~ecx - 1u;
                        edx = t36;
                        loc_68c_f = (double)(float)d37;
                    }
                    else
                    {
                        edx = t36;
                        loc_68c_f = (double)(float)d37;
E_10086ac8:
                        ecx = 0x24u;
                    }
E_10086acd:
                    xi_st32(pnx_sp0 + (-1716), (uint32_t)(0u));
                    if ((int32_t)ecx <= 0)
                    {
                        eax = 0u;
                        loc_6b4 = 0u;
                    }
                    else
                    {
E_10086ad9:
                        eax = 0u;
                        esi = 0u;
L_10086adb: ;
E_10086adb:
                        if (xi_ld8(XI_PTR(unsigned char *, arg2 + esi)) < 0xd2u)
                        {
                            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
                            goto L_10086af7;
                        }
                        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
                        cf = xi_ld8(XI_PTR(unsigned char *, arg2 + esi)) < 0xd2u;
                        zf = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg2 + esi)) - 0xd2u) == 0u;
E_10086ae3:
                        if (!cf && !zf) goto L_10086af7;
E_10086ae5:
                        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)(0xd3u));
                        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1651))), (uint8_t)(0xd4u));
                        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1650))), (uint8_t)(0xd5u));
                        eax = eax + 2u;
L_10086afb: ;
E_10086afb:
                        if ((int32_t)(esi + 1u) < (int32_t)ecx)
                        {
                            eax = eax + 1u;
                            esi = esi + 1u;
                            goto L_10086adb;
                        }
                        eax = eax + 1u;
E_10086b01:
                        xi_st32(pnx_sp0 + (-1716), (uint32_t)(eax));
                        loc_6b4 = eax;
                    }
E_10086b05:
                    xi_st32(pnx_sp0 + (-1704), (uint32_t)(0u));
                    if ((int32_t)eax <= 0)
                    {
                        ebp = 0u;
                    }
                    else
                    {
E_10086b15:
                        ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1152));
                        ebp = 0u;
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1296));
                        edi = 0u;
                        loc_6a8 = 0u;
L_10086b23: ;
E_10086b23:
                        if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652)))) < 0x20u)
                        {
E_10086bee:
                            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1480))), (uint16_t)(0u));
                            ecx = 0u;
                        }
                        else
                        {
                            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
E_10086b30:
                            if ((uint8_t)ecx == 0xd3u) goto L_10086b48;
                            ecx = (uint8_t)ecx - 0xd3u;
E_10086b3e:
                            if (ecx == 1u) goto L_10086bb9;
                            ecx = ecx - 1u;
E_10086b41:
                            if (ecx != 1u)
                            {
                                ecx = ecx - 1u;
                                goto L_10086c07;
                            }
L_10086b48: ;
E_10086b48:
                            t43 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1480));
                            xi_st32(pnx_sp0 + (-1740), (uint32_t)(t43));
                            t44 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552));
                            xi_st32(pnx_sp0 + (-1744), (uint32_t)(t44));
                            xi_st32(pnx_sp0 + (-1748), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-1752), (uint32_t)(ebx));
                            xi_st32(pnx_sp0 + (-1756), (uint32_t)(0xadu));
                            xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)(0xadu));
                            *out_edx = t44;
                            xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
                            font_fontshp_shape_get(XI_CAST(unsigned char *, 0x104e1bf8u), 0xadu, ebx, esi, t44, t43);
                            t45 = (*out_ecx);
                            t46 = (*out_edx);
                            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1720), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
                            *out_edx = t46;
                            t47 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                            d48 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
                            xi_fpush(pnx_st, pnx_top, d48);
                            t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t50 = (*out_edx);
                            t51 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2));
                            xi_st32(pnx_sp0 + (-1720), (uint32_t)(t51));
                            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t49));
                            *out_ecx = t51;
                            d52 = xi_fr(pnx_fcw, (double)(int32_t)t51 * (double)(XI_GLOBAL(float, 0x10329a08u)));
                            xi_fpush(pnx_st, pnx_top, d52);
                            t53 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t54 = (*out_ecx);
                            t55 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                            xi_st16(XI_PTR(unsigned char *, t43) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t43) + (0)) + (uint16_t)t53)));
                            t56 = xi_ld32(pnx_sp0 + (-1704));
                            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)t53));
                            t57 = (uint32_t)(int16_t)t55 + t56;
                            xi_st32(pnx_sp0 + (-1704), (uint32_t)(t57));
                            eax = xi_ld32(pnx_sp0 + (-1716));
                            ecx = t54;
                            edx = (uint32_t)(int16_t)t55;
                            ebp = t57;
                            loc_68c_f = (double)xi_ldf32(pnx_sp0 + (-1676));
                            loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
                            loc_6a8 = t57;
                        }
L_10086c07: ;
E_10086c07:
                        if ((int32_t)(edi + 1u) < (int32_t)eax)
                        {
                            ebx = ebx + 0x20u;
                            esi = esi + 4u;
                            edi = edi + 1u;
                            goto L_10086b23;
                        }
                    }
E_10086c16:
                    xi_st32(pnx_sp0 + (-1720), (uint32_t)(-ebp));
                    d58 = xi_fr(pnx_fcw, (double)(int32_t)-ebp * (double)(XI_GLOBAL(float, 0x10329a08u)));
                    xi_stf32(pnx_sp0 + (-1704), (float)((float)(double)(float)d58));
                    if ((int32_t)eax <= 0)
                    {
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
                        loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
                    }
                    else
                    {
                        loc_6a8_f = (double)(float)d58;
E_10086c34:
                        ebx = 0u;
                        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1148));
                        loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
L_10086c3b: ;
E_10086c3b:
                        t59 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))));
                        xi_st32(pnx_sp0 + (-1712), (uint32_t)(t59));
                        t60 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1480))));
                        xi_st32(pnx_sp0 + (-1712), (uint32_t)(t60));
                        t61 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1296))));
                        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t61));
                        xi_stf32(pnx_sp0 + (-1712), (float)((float)(double)(float)(double)(int32_t)t60));
                        t62 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1294))));
                        xi_st32(pnx_sp0 + (-1700), (uint32_t)(t62));
                        t63 = cow_f2bits((double)(float)(double)(int32_t)t60);
                        XI_GLOBAL(uint32_t, 0x103582e4u) = (uint32_t)(t63);
;
                        xi_stf32(pnx_sp0 + (-1668), (float)((float)(double)(float)(double)(int32_t)t61));
                        XI_GLOBAL(uint32_t, 0x103582f0u) = (uint32_t)(t63);
;
                        xi_stf32(pnx_sp0 + (-1700), (float)((float)(double)(float)(double)(int32_t)t62));
                        d64 = xi_fr(pnx_fcw, (double)(int32_t)t59 + loc_6a8_f);
                        XI_GLOBAL(float, 0x103582e0u) = (float)d64;
;
                        XI_GLOBAL(float, 0x103582ecu) = (float)xi_fr(pnx_fcw, (double)(int32_t)t61 + d64);
;
                        XI_GLOBAL(float, 0x103582f8u) = (float)d64;
;
                        XI_GLOBAL(float, 0x10358304u) = (float)xi_fr(pnx_fcw, (double)(int32_t)t61 + d64);
;
                        XI_GLOBAL(float, 0x103582fcu) = (float)xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t62 + (double)(float)(double)(int32_t)t60);
;
                        XI_GLOBAL(float, 0x10358308u) = (float)xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t62 + (double)(float)(double)(int32_t)t60);
;
                        d65 = (double)(float)xi_fr(pnx_fcw, (double)(float)(double)(int32_t)t61 + loc_6a8_f);
                        xi_stf32(pnx_sp0 + (-1704), (float)((float)d65));
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1400));
                        edi = 0x103582e4u;
                        loc_6a8_f = d65;
                        loc_6b0_f = (double)(float)(double)(int32_t)t60;
L_10086ce7: ;
E_10086ce7:
                        d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1680)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                        xi_st32(pnx_sp0 + (-1740), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1664))));
                        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))));
                        xi_st32(pnx_sp0 + (-1748), (uint32_t)(esi - 8u));
                        xi_stf32(pnx_sp0 + (-1664), (float)((float)(double)(float)d66));
                        d67 = xi_fr(pnx_fcw, loc_68c_f * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
                        xi_stf32(pnx_sp0 + (-1660), (float)((float)(double)(float)d67));
                        xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
                        (Vec2_Add(XI_CAST(uint32_t *, esi - 8u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1696))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1664)))), 0u);
                        t68 = xi_ld32(pnx_sp0 + (-1672));
                        t69 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
                        t70 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t68));
                        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x3f800000u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t69));
                        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t70));
                        if ((int32_t)(edi + 0xcu) < (int32_t)0x10358314u)
                        {
                            ebp = ebp + 8u;
                            esi = esi + 0x1cu;
                            edi = edi + 0xcu;
                            loc_68c_f = (double)xi_ldf32(pnx_sp0 + (-1676));
                            loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
                            loc_6a8_f = (double)xi_ldf32(pnx_sp0 + (-1704));
                            loc_6b0_f = (double)xi_ldf32(pnx_sp0 + (-1712));
                            loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                            loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                            goto L_10086ce7;
                        }
                        eax = t68;
                        ebp = ebp + 8u;
E_10086d3c:
                        xi_st32(pnx_sp0 + (-1740), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720))));
                        xi_st32(pnx_sp0 + (-1744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1708))));
                        t71 = xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
                        xi_st32(pnx_sp0 + (-1748), (uint32_t)(t71));
                        xi_st32(pnx_sp0 + (-1708), (uint32_t)(0x80808080u));
                        xi_st32(pnx_sp0 + (-1720), (uint32_t)(0x80808080u));
                        *out_eax = t71;
                        xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
                        t72 = menu_shape_page_get(XI_CAST(unsigned char *, 0x104e1bf8u), t71, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1708)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1720)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1708)), (uint32_t *)(uintptr_t)(out_eax));
                        t73 = (*out_edx);
                        if ((uint8_t)t72 == 0u)
                        {
                            eax = t72;
                            edx = t73;
                            loc_6bc = xi_ld32(pnx_sp0 + (-1724));
                            loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                            loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                            loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
                            goto L_10086e4e;
                        }
E_10086d6f:
                        if (0u)
                        {
E_10086db8:
                            xi_st32(pnx_sp0 + (-1740), (uint32_t)(0u));
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                            loc_6cc = 0u;
                        }
                        else
                        {
E_10086d7b:
E_10086d82:
E_10086d84:
                            xi_st32(pnx_sp0 + (-1708), (uint32_t)(0x80808080u));
                            xi_st32(pnx_sp0 + (-1708), (uint32_t)(0x80808080u));
                            xi_st32(pnx_sp0 + (-1740), (uint32_t)(0x60u));
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            edx = 0x80u;
                            loc_6cc = 0x60u;
                        }
E_10086dc3:
                        xi_st32(pnx_sp0 + (-1744), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-1748), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1704)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x18u, (uint32_t)(uintptr_t)(loc_6cc), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1736))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1732))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1728))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1724))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1716))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1712))), 0x80808080u);
                        xi_st32(pnx_sp0 + (-1708), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-1712), (uint32_t)(0x1bu));
                        t74 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1716), (uint32_t)(t74));
                        xi_st32(pnx_sp0 + (1704), xi_ld32(pnx_sp0 + (-1716)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t74) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (0))));
                        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1372));
                        ecx = 4u;
                        edx = xi_ld32(pnx_sp0 + (-1688));
L_10086df4: ;
E_10086df4:
                        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
                        if (ecx != 1u)
                        {
                            eax = eax + 0x1cu;
                            ecx = ecx - 1u;
                            goto L_10086df4;
                        }
E_10086dfc:
                        xi_st32(pnx_sp0 + (-1720), (uint32_t)(0x144u));
                        t75 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1724), (uint32_t)(t75));
                        *out_eax = t75;
                        xi_st32(pnx_sp0 + (1716), xi_ld32(pnx_sp0 + (-1724)));
                        t76 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (0))));
                        xi_st32(pnx_sp0 + (-1728), (uint32_t)(0x1cu));
                        xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1396))));
                        xi_st32(pnx_sp0 + (-1736), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-1740), (uint32_t)(5u));
                        *out_ebx = ebx;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1396));
                        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1396)), 0x1cu, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                        t77 = (*out_edx);
                        xi_st32(pnx_sp0 + (-1728), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-1732), (uint32_t)(0x18u));
                        t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1736), (uint32_t)(t78));
                        *out_edx = t77;
                        xi_st32(pnx_sp0 + (1724), xi_ld32(pnx_sp0 + (-1736)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t78) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (0))));
                        t79 = (*out_edx);
                        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-1716)))
                        {
                            ebx = ebx + 1u;
                            loc_68c_f = (double)xi_ldf32(pnx_sp0 + (-1676));
                            loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
                            loc_6a8_f = (double)xi_ldf32(pnx_sp0 + (-1704));
                            loc_6c0 = 0u;
                            loc_6c4 = 0x18u;
                            goto L_10086c3b;
                        }
                        eax = xi_ld32(pnx_sp0 + (-1716));
                        edx = t79;
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
                        loc_6c0 = 0u;
                        loc_6c4 = 0x18u;
                        loc_6c8 = xi_ld32(pnx_sp0 + (-1736));
                    }
                }
            }
        }
    }
L_10086e4e: ;
E_10086e4e:
    xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-1724));
    *out_esi = xi_ld32(pnx_sp0 + (-1732));
    *out_edi = xi_ld32(pnx_sp0 + (-1736));
    *out_ebp = xi_ld32(pnx_sp0 + (-1728));
    return;
L_10086af7: ;
E_10086af7:
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)((uint8_t)edx));
    goto L_10086afb;
L_10086bb9: ;
E_10086bb9:
    t39 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1480));
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(t39));
    t40 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-1748), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1752), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1756), (uint32_t)(0xadu));
    xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)(0xadu));
    xi_st32(pnx_sp0 + (1736), xi_ld32(pnx_sp0 + (-1736)));
    font_fontshp_shape_get(XI_CAST(unsigned char *, 0x104e1bf8u), 0xadu, ebx, esi, t40, t39);
    t41 = (*out_ecx);
    t42 = ebp + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(t42));
    eax = xi_ld32(pnx_sp0 + (-1716));
    ecx = t41;
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    ebp = t42;
    loc_68c_f = (double)xi_ldf32(pnx_sp0 + (-1676));
    loc_6b4 = xi_ld32(pnx_sp0 + (-1716));
    loc_6a8 = t42;
    goto L_10086c07;
}
