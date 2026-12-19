/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10086210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_DrawWorldText_10086210.h"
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

void Actor_DrawWorldText(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, float arg_0xc, uint32_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[1840];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1800;
unsigned af;
    unsigned cf;
    double d10;
    double d12;
    double d18;
    double d19;
    double d24;
    double d25;
    double d26;
    double d27;
    double d32;
    double d33;
    double d37;
    double d41;
    double d48;
    double d53;
    double d56;
    double d60;
    double d63;
    double d66;
    double d70;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d97;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_684_f;
    uint32_t loc_68c;
    uint32_t loc_690;
    uint32_t loc_694;
    double loc_694_f;
    uint32_t loc_6a8;
    uint32_t loc_6b0;
    uint32_t loc_6b4;
    uint32_t loc_6b8;
    double loc_6b8_f;
    uint32_t loc_6bc;
    uint32_t loc_6c0;
    uint32_t loc_6c4;
    double loc_6c4_f;
    uint32_t loc_6d8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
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
    uint32_t t52;
    uint32_t t54;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
    uint32_t t65;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t8;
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
    uint32_t t96;
    double x0;
    double x1;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10086226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1748)); in_esi = xi_ld32(pnx_sp0 + (-1744)); in_ebp = xi_ld32(pnx_sp0 + (-1740)); *out_ebp = xi_ld32(pnx_sp0 + (-1740)); *out_edi = xi_ld32(pnx_sp0 + (-1748)); *out_esi = xi_ld32(pnx_sp0 + (-1744)); goto E_10086226;
    case 0x10086252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086252;
    case 0x10086266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); goto E_10086266;
    case 0x1008627eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008627e;
    case 0x1008628du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008628d;
    case 0x100862afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_68c = xi_ld32(pnx_sp0 + (-1676)); goto E_100862af;
    case 0x100862c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_68c = xi_ld32(pnx_sp0 + (-1676)); goto E_100862c4;
    case 0x100862ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100862ce;
    case 0x100862ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100862dd;
    case 0x100862f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100862f1;
    case 0x100862fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100862fd;
    case 0x10086305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086305;
    case 0x1008630au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008630a;
    case 0x1008632cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_1008632c;
    case 0x1008633du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_1008633d;
    case 0x10086349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_10086349;
    case 0x10086351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_10086351;
    case 0x10086356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10086356;
    case 0x10086378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); goto E_10086378;
    case 0x1008637du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008637d;
    case 0x100863a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100863a0;
    case 0x100863d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100863d8;
    case 0x100863e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100863e1;
    case 0x100863efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100863ef;
    case 0x100863fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100863fd;
    case 0x10086401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086401;
    case 0x10086427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086427;
    case 0x10086448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086448;
    case 0x10086451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086451;
    case 0x10086457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086457;
    case 0x1008645cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_1008645c;
    case 0x10086462u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086462;
    case 0x10086476u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086476;
    case 0x10086488u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086488;
    case 0x10086495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086495;
    case 0x100864b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_100864b6;
    case 0x100864beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_100864be;
    case 0x100864c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_100864c3;
    case 0x100864c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_100864c8;
    case 0x100864edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_100864ed;
    case 0x10086507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086507;
    case 0x10086510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086510;
    case 0x10086515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086515;
    case 0x1008652bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_1008652b;
    case 0x10086548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086548;
    case 0x10086566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086566;
    case 0x1008656cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_1008656c;
    case 0x10086571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); goto E_10086571;
    case 0x1008657au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_1008657a;
    case 0x10086591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086591;
    case 0x100865aau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865aa;
    case 0x100865aeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4 = xi_ld32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865ae;
    case 0x100865d4u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865d4;
    case 0x100865e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865e1;
    case 0x100865e3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865e3;
    case 0x100865efu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865ef;
    case 0x100865f3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865f3;
    case 0x100865f7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865f7;
    case 0x100865fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100865fb;
    case 0x10086635u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086635;
    case 0x10086639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086639;
    case 0x10086669u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086669;
    case 0x10086679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086679;
    case 0x10086696u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086696;
    case 0x100866a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100866a4;
    case 0x100866a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b4 = xi_ld32(pnx_sp0 + (-1716)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100866a8;
    case 0x10086756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8_f = xi_ldf32(pnx_sp0 + (-1720)); loc_6a8 = xi_ld32(pnx_sp0 + (-1704)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_10086756;
    case 0x1008677eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_1008677e;
    case 0x100867abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_100867ab;
    case 0x100867d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_100867d7;
    case 0x100867dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_100867df;
    case 0x100867eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); goto E_100867ee;
    case 0x100867f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); goto E_100867f5;
    case 0x100867fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); goto E_100867fa;
    case 0x1008682eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_1008682e;
    case 0x10086839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); goto E_10086839;
    case 0x10086844u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_10086844;
    case 0x1008685au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_1008685a;
    case 0x1008686au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_1008686a;
    case 0x10086872u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_10086872;
    case 0x10086889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_10086889;
    case 0x100868a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_100868a2;
    case 0x100868b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); goto E_100868b7;
    case 0x100868bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694 = xi_ld32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100868bd;
    case 0x100868d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c4_f = xi_ldf32(pnx_sp0 + (-1732)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_694_f = xi_ldf32(pnx_sp0 + (-1684)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100868d3;
    case 0x100868e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_6d8 = xi_ld32(pnx_sp0 + (-1752)); loc_6c0 = xi_ld32(pnx_sp0 + (-1728)); loc_6bc = xi_ld32(pnx_sp0 + (-1724)); loc_6b8 = xi_ld32(pnx_sp0 + (-1720)); loc_6b0 = xi_ld32(pnx_sp0 + (-1712)); loc_690 = xi_ld32(pnx_sp0 + (-1680)); loc_68c = xi_ld32(pnx_sp0 + (-1676)); loc_684_f = xi_ldf32(pnx_sp0 + (-1668)); goto E_100868e7;
    case 0x100868f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100868f3;
    default: break;
    }
E_10086210:
    xi_st32(pnx_sp0 + (-1736), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1740), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1744), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1748), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1772), xi_ld32(pnx_sp0 + (-1748)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10086226:
    xi_st32(pnx_sp0 + (-1700), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1696), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1692), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1688), (uint32_t)(0x3f800000u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616)))), 0u);
    t3 = (*out_edx);
    edx = t3;
E_10086252:
    xi_st32(pnx_sp0 + (-1752), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    t4 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616))), XI_CAST(uint32_t *, arg1));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10086266:
    xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1616))));
    xi_st32(pnx_sp0 + (-1756), (uint32_t)(0x100u));
    t6 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    (KO_MapLocation_fn_1000bd50(t6, 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1616)), t6, edx), 0u);
    t7 = (*out_ecx);
    ecx = t7;
E_1008627e:
    xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))));
    xi_st32(pnx_sp0 + (-1756), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700));
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    t8 = (project_world_to_screen((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700)), ecx, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1008628d:
    d10 = (double)xi_ldf32(pnx_sp0 + (-1692));
    t11 = xi_ld32(pnx_sp0 + (-1692));
    xi_st32(pnx_sp0 + (-1676), (uint32_t)(t11));
    if ((xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t11;
        loc_68c = t11;
E_100862af:
        d12 = (double)xi_ldf32(pnx_sp0 + (-1692));
        if (d12 < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100862c4:
            xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700));
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
            (Gfx_NdcToScreen((uint32_t)(uintptr_t)(pnx_sp0 + (-1700)), pnx_st, pnx_top, 0u), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            ecx = t13;
            edx = t14;
E_100862ce:
            xi_st32(pnx_sp0 + (-1756), (uint32_t)(0xbf000000u));
            xi_st32(pnx_sp0 + (-1760), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1752)));
            t15 = (vec2_add_scalar(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))), 0xbf000000u), 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
E_100862dd:
            d18 = (double)xi_ldf32(pnx_sp0 + (-1700));
            if (!(d18 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100862fd:
                t20 = xi_ld32(pnx_sp0 + (-1700));
                xi_st32(pnx_sp0 + (-1724), (uint32_t)(t20));
                ecx = t20;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100862f1:
                d19 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-1700));
                xi_stf32(pnx_sp0 + (-1724), (float)((float)d19));
            }
E_10086305:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1752), xi_ld32(pnx_sp0 + (-1748)));
            t21 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), 0u);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
E_1008630a:
            xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint16_t)eax));
            d24 = xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)eax + (double)(XI_GLOBAL(float, 0x1032a3c8u)));
            d25 = (double)xi_ldf32(pnx_sp0 + (-1724));
            if (d24 < d25)
            {
                eax = (uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (uint16_t)xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx);
E_1008632c:
                d26 = (double)xi_ldf32(pnx_sp0 + (-1696));
                if (!(d26 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10086349:
                    t28 = xi_ld32(pnx_sp0 + (-1696));
                    xi_st32(pnx_sp0 + (-1724), (uint32_t)(t28));
                    edx = t28;
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1008633d:
                    d27 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-1696));
                    xi_stf32(pnx_sp0 + (-1724), (float)((float)d27));
                }
E_10086351:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                t29 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t30 = (*out_ecx);
                t31 = (*out_edx);
                eax = t29;
                ecx = t30;
                edx = t31;
E_10086356:
                xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint16_t)eax));
                d32 = xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)eax + (double)(XI_GLOBAL(float, 0x1032a3c8u)));
                d33 = (double)xi_ldf32(pnx_sp0 + (-1724));
                if (d32 < d33)
                {
                    eax = (uint16_t)xi_fsw(d32, d33, (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (uint16_t)xi_fsw(d32, d33, (*pnx_top), 0u, in_fswx);
E_10086378:
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                    t34 = (app_get_bg_width((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
E_1008637d:
                    xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint16_t)eax));
                    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)eax * (double)(XI_GLOBAL(float, 0x1032ade0u))) * (double)arg_0xc);
                    xi_stf32(pnx_sp0 + (-1672), (float)((float)(double)(float)d37));
                    *out_eax = (uint16_t)eax;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                    t38 = (app_get_bg_height((uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t39 = (*out_ecx);
                    eax = t38;
                    ecx = t39;
E_100863a0:
                    xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint16_t)eax));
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
                    t40 = ~ecx - 1u;
                    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint16_t)eax * (double)(XI_GLOBAL(float, 0x1032ade0u))) * (double)arg_0xc);
                    xi_st32(pnx_sp0 + (-1724), (uint32_t)(t40));
                    xi_stf32(pnx_sp0 + (-1668), (float)((float)(double)(float)d41));
                    if ((int32_t)(~ecx - 1u) <= 36)
                    {
                        ecx = t40;
                        loc_6c4 = (uint16_t)eax;
                        loc_6bc = t40;
                        loc_684_f = (double)(float)d41;
                    }
                    else
                    {
                        loc_6c4 = (uint16_t)eax;
                        loc_684_f = (double)(float)d41;
E_100863d8:
                        xi_st32(pnx_sp0 + (-1724), (uint32_t)(0x24u));
                        ecx = 0x24u;
                        loc_6bc = 0x24u;
                    }
E_100863e1:
                    xi_st32(pnx_sp0 + (-1680), (uint32_t)(0u));
                    if ((int32_t)ecx <= 0)
                    {
                        ebx = in_ebx;
                        ebp = 0u;
                        loc_690 = 0u;
                        goto L_10086462;
                    }
                    edx = 0u;
                    ebx = in_ebx;
                    ebp = 0u;
                    esi = 0u;
L_100863ef: ;
E_100863ef:
                    if (xi_ld8(XI_PTR(unsigned char *, arg2 + esi)) < 0xc8u)
                    {
                        eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
                        goto L_10086448;
                    }
                    eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
E_100863fd:
                    if ((uint8_t)eax > 0xcdu) goto L_10086448;
E_10086401:
                    t42 = xi_ld8(XI_PTR(unsigned char *, 0x1032d36cu + (uint8_t)eax));
                    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-1732), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, 0x1032d374u + (uint8_t)eax))));
                    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)((uint8_t)t42));
                    if ((int32_t)(uint8_t)xi_ld32(pnx_sp0 + (-1732)) <= 0)
                    {
                        edx = (uint8_t)xi_ld32(pnx_sp0 + (-1732));
                        ebp = ebp + 1u;
                        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                    }
                    else
                    {
                        edx = (uint8_t)xi_ld32(pnx_sp0 + (-1732));
                        ebp = ebp + 1u;
E_10086427:
                        edi = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652));
                        eax = 0xaaaaaaaau;
                        ecx = edx >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        ecx = edx & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        ecx = loc_6bc;
                        ebx = edx;
                        ebp = ebp + edx;
                        loc_6c4 = xi_ld32(pnx_sp0 + (-1732));
                    }
L_10086457: ;
E_10086457:
                    if ((int32_t)(esi + 1u) < (int32_t)ecx)
                    {
                        esi = esi + 1u;
                        goto L_100863ef;
                    }
E_1008645c:
                    xi_st32(pnx_sp0 + (-1680), (uint32_t)(ebp));
                    loc_690 = ebp;
L_10086462: ;
E_10086462:
                    xi_st32(pnx_sp0 + (-1728), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-1684), (uint32_t)(0u));
                    if ((int32_t)ebp <= 0)
                    {
                        eax = 0u;
                        loc_694 = 0u;
                    }
                    else
                    {
E_10086476:
                        xi_st32(pnx_sp0 + (-1720), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1152))));
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552));
                        edi = 0u;
                        loc_6c0 = 0u;
                        loc_694 = 0u;
                        loc_6b8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1152));
L_10086488: ;
E_10086488:
                        if (xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652)))) < 0x20u)
                        {
                            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
E_1008657a:
                            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1408))), (uint16_t)(0u));
                            xi_st16(XI_PTR(unsigned char *, edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1336))), (uint16_t)(0u));
                        }
                        else
                        {
                            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
E_10086495:
                            t43 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1336));
                            xi_st32(pnx_sp0 + (-1752), (uint32_t)(t43));
                            t44 = edi * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1408));
                            xi_st32(pnx_sp0 + (-1756), (uint32_t)(t44));
                            xi_st32(pnx_sp0 + (-1760), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-1764), (uint32_t)(loc_6b8));
                            xi_st32(pnx_sp0 + (-1768), (uint32_t)(ebx));
                            *out_edx = t43;
                            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                            font_fontshp_shape_get(XI_CAST(unsigned char *, 0x104e1bf8u), ebx, loc_6b8, esi, t44, t43);
                            t45 = (*out_ecx);
                            t46 = (*out_edx);
                            ecx = t45;
                            edx = t46;
                            loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_100864b6:
                            if (edi == 0u) goto L_1008656c;
E_100864be:
                            if ((uint8_t)ebx < 0x8eu) goto L_10086510;
E_100864c3:
                            if ((uint8_t)ebx > 0xa8u) goto L_10086510;
E_100864c8:
                            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1732), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
                            t47 = xi_ld32(pnx_sp0 + (-1728)) + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) - (uint32_t)((int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 0x1fu)) >> 1u);
                            d48 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
                            xi_st32(pnx_sp0 + (-1728), (uint32_t)(t47));
                            *out_ecx = t47;
                            t49 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
                            xi_fpush(pnx_st, pnx_top, d48);
                            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                            t50 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            t51 = (*out_ecx);
                            eax = t50;
                            ecx = t51;
                            loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_100864ed:
                            t52 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2));
                            xi_st32(pnx_sp0 + (-1732), (uint32_t)(t52));
                            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)eax));
                            d53 = xi_fr(pnx_fcw, (double)(int32_t)t52 * (double)(XI_GLOBAL(float, 0x10329a34u)));
                            xi_fpush(pnx_st, pnx_top, d53);
                            xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                            t54 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                            eax = t54;
                            loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_10086507:
                            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)eax));
                            loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
                            loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
                            loc_690 = xi_ld32(pnx_sp0 + (-1680));
                            loc_694 = xi_ld32(pnx_sp0 + (-1684));
                        }
L_10086591: ;
E_10086591:
                        xi_st32(pnx_sp0 + (-1720), (uint32_t)(loc_6b8 + 0x20u));
                        if ((int32_t)(edi + 1u) < (int32_t)ebp)
                        {
                            esi = esi + 4u;
                            edi = edi + 1u;
                            loc_6b8 = loc_6b8 + 0x20u;
                            goto L_10086488;
                        }
E_100865aa:
                        eax = loc_6c0;
                    }
E_100865ae:
                    xi_st32(pnx_sp0 + (-1732), (uint32_t)(-eax));
                    d66 = xi_fr(pnx_fcw, (double)(int32_t)-eax * (double)(XI_GLOBAL(float, 0x10329a08u)));
                    xi_stf32(pnx_sp0 + (-1732), (float)((float)(double)(float)d66));
                    xi_st32(pnx_sp0 + (-1720), (uint32_t)(cow_f2bits((double)(float)d66)));
                    if ((int32_t)ebp <= 0)
                    {
                        eax = -eax;
                        edx = 0u;
                    }
                    else
                    {
                        loc_6c4_f = (double)(float)d66;
                        loc_6b8 = cow_f2bits((double)(float)d66);
E_100865d4:
                        xi_st32(pnx_sp0 + (-1724), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1148))));
                        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1148));
                        ebx = 0u;
                        loc_6bc = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1148));
L_100865e3: ;
E_100865e3:
                        if (xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652)))) == 0xau)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
                            loc_694 = xi_ld32(pnx_sp0 + (-1684));
                            goto L_100868bd;
                        }
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
                        loc_694 = xi_ld32(pnx_sp0 + (-1684));
E_100865ef:
                        if (ebx == 0u) goto L_10086669;
E_100865f3:
                        if ((uint8_t)eax < 0x8eu) goto L_10086635;
E_100865f7:
                        if ((uint8_t)eax > 0xa8u) goto L_10086635;
E_100865fb:
                        t67 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))));
                        xi_st32(pnx_sp0 + (-1728), (uint32_t)(t67));
                        t68 = -(uint32_t)((int32_t)(t67 - (uint32_t)((int32_t)t67 >> 0x1fu)) >> 1u);
                        xi_st32(pnx_sp0 + (-1704), (uint32_t)(t68));
                        t69 = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1550)))) - (uint32_t)((int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1550)))) >> 0x1fu)) >> 1u);
                        d70 = xi_fr(pnx_fcw, (double)(int32_t)t67 * (double)(XI_GLOBAL(float, 0x1032d444u)));
                        xi_st32(pnx_sp0 + (-1716), (uint32_t)(t69));
                        loc_6c0 = t67;
                        loc_6a8 = t68;
                        loc_6b4 = t69;
                        x1 = d70;
                        x0 = (double)(XI_GLOBAL(float, 0x10329a34u));
L_100866a8: ;
E_100866a8:
                        t74 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1408))));
                        xi_st32(pnx_sp0 + (-1708), (uint32_t)(t74));
                        t75 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1336))));
                        xi_st32(pnx_sp0 + (-1708), (uint32_t)(t75));
                        t76 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1550))));
                        xi_st32(pnx_sp0 + (-1708), (uint32_t)(t76));
                        d77 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t75 + (double)(int32_t)loc_6b4) + cow_bits2f(loc_694));
                        xi_stf32(pnx_sp0 + (-1716), (float)((float)d77));
                        XI_GLOBAL(uint32_t, 0x103582e4u) = (uint32_t)(cow_f2bits(d77));
;
                        XI_GLOBAL(uint32_t, 0x103582f0u) = (uint32_t)(cow_f2bits(d77));
;
                        d78 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t76 * x0);
                        xi_stf32(pnx_sp0 + (-1708), (float)((float)d78));
                        d79 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t74 + (double)(int32_t)loc_6a8) + cow_bits2f(loc_6b8));
                        XI_GLOBAL(float, 0x103582e0u) = (float)d79;
;
                        XI_GLOBAL(float, 0x103582ecu) = (float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_6c0 * x0) + d79);
;
                        XI_GLOBAL(float, 0x103582f8u) = (float)d79;
;
                        XI_GLOBAL(float, 0x10358304u) = (float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_6c0 * x0) + d79);
;
                        XI_GLOBAL(float, 0x103582fcu) = (float)xi_fr(pnx_fcw, d78 + d77);
;
                        XI_GLOBAL(float, 0x10358308u) = (float)xi_fr(pnx_fcw, d78 + d77);
;
                        d80 = (double)(float)xi_fr(pnx_fcw, x1 + cow_bits2f(loc_6b8));
                        xi_stf32(pnx_sp0 + (-1720), (float)((float)d80));
                        ebp = loc_6bc;
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1256));
                        edi = 0x103582e4u;
                        loc_6b8_f = d80;
L_10086756: ;
E_10086756:
                        d81 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-1672)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4)));
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1664))));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(esi - 8u));
                        xi_stf32(pnx_sp0 + (-1664), (float)((float)(double)(float)d81));
                        d82 = xi_fr(pnx_fcw, loc_684_f * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
                        xi_stf32(pnx_sp0 + (-1660), (float)((float)(double)(float)d82));
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        (Vec2_Add(XI_CAST(uint32_t *, esi - 8u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1700))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1664)))), 0u);
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_1008677e:
                        t83 = xi_ld32(pnx_sp0 + (-1676));
                        t84 = xi_ld32(XI_PTR(unsigned char *, ebp) + (-4));
                        t85 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t83));
                        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0x3f800000u));
                        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t84));
                        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t85));
                        if ((int32_t)(edi + 0xcu) < (int32_t)0x10358314u)
                        {
                            ebp = ebp + 8u;
                            esi = esi + 0x1cu;
                            edi = edi + 0xcu;
                            loc_6c4_f = (double)xi_ldf32(pnx_sp0 + (-1732));
                            loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
                            loc_690 = xi_ld32(pnx_sp0 + (-1680));
                            loc_694 = xi_ld32(pnx_sp0 + (-1684));
                            loc_6b8_f = (double)xi_ldf32(pnx_sp0 + (-1720));
                            goto L_10086756;
                        }
E_100867ab:
                        xi_st32(pnx_sp0 + (-1712), (uint32_t)(arg4));
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712))));
                        t86 = xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t86));
                        *out_eax = t86;
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        t87 = menu_shape_page_get(XI_CAST(unsigned char *, 0x104e1bf8u), t86, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1712)), (uint32_t *)(uintptr_t)(out_eax));
                        t88 = (*out_edx);
                        eax = t87;
                        edx = t88;
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_100867d7:
                        if ((uint8_t)eax == 0u) goto L_100868e7;
E_100867df:
                        if (arg4 != arg_0x14)
                        {
E_1008682e:
                            xi_st32(pnx_sp0 + (-1752), (uint32_t)(0u));
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
                            loc_6d8 = 0u;
                            loc_6b0 = arg4;
                        }
                        else
                        {
                            eax = arg_0x14;
E_100867ee:
                            if (xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652)))) != 0x92u)
                            {
E_100867f5:
                                eax = 0x80808080u;
                            }
E_100867fa:
                            xi_st32(pnx_sp0 + (-1712), (uint32_t)(eax));
                            t89 = ((uint8_t)eax | 0xffff8000u) << 0x10u | (uint8_t)(eax >> 0x10u) | (eax & 0xff00u);
                            xi_st32(pnx_sp0 + (-1712), (uint32_t)(t89));
                            xi_st32(pnx_sp0 + (-1752), (uint32_t)(0x60u));
                            edx = (uint8_t)(eax >> 0x10u);
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                            loc_6d8 = 0x60u;
                            loc_6b0 = t89;
                        }
E_10086839:
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x18u, (uint32_t)(uintptr_t)(loc_6d8));
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_10086844:
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)(0x1bu));
                        t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t90));
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t90) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (0))), (uint32_t)(uintptr_t)(t90), 0x1bu, 1u);
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_1008685a:
                        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1248));
                        ecx = 4u;
                        edx = xi_ld32(pnx_sp0 + (-1712));
L_1008686a: ;
E_1008686a:
                        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(edx));
                        if (ecx != 1u)
                        {
                            eax = eax + 0x1cu;
                            ecx = ecx - 1u;
                            goto L_1008686a;
                        }
E_10086872:
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)(0x144u));
                        t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)(t91));
                        *out_eax = t91;
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        t92 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t91) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (0))), (uint32_t)(uintptr_t)(t91), 0x144u);
                        eax = t92;
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_10086889:
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)(0x1cu));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1264))));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(2u));
                        xi_st32(pnx_sp0 + (-1764), (uint32_t)(5u));
                        *out_ebx = ebx;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1264));
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1264)), 0x1cu, ebp, ebx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                        t93 = (*out_edx);
                        edx = t93;
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_100868a2:
                        xi_st32(pnx_sp0 + (-1752), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-1756), (uint32_t)(0x18u));
                        t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-1760), (uint32_t)(t94));
                        *out_eax = t94;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
                        t95 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (0))), (uint32_t)(uintptr_t)(t94), 0x18u, 0u);
                        t96 = (*out_edx);
                        eax = t95;
                        edx = t96;
                        loc_6bc = xi_ld32(pnx_sp0 + (-1724));
E_100868b7:
                        ebp = xi_ld32(pnx_sp0 + (-1680));
                        loc_6c4_f = (double)xi_ldf32(pnx_sp0 + (-1732));
                        loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
                        loc_690 = xi_ld32(pnx_sp0 + (-1680));
                        loc_694_f = (double)xi_ldf32(pnx_sp0 + (-1684));
                        loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
L_100868d3: ;
E_100868d3:
                        xi_st32(pnx_sp0 + (-1724), (uint32_t)(loc_6bc + 0x20u));
                        if ((int32_t)(ebx + 1u) < (int32_t)ebp)
                        {
                            ebx = ebx + 1u;
                            loc_6bc = loc_6bc + 0x20u;
                            goto L_100865e1;
                        }
                    }
                }
            }
        }
    }
L_100868e7: ;
E_100868e7:
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    (MathVector_Nop(), 0u);
E_100868f3:
    *out_ebx = xi_ld32(pnx_sp0 + (-1736));
    *out_esi = xi_ld32(pnx_sp0 + (-1744));
    *out_edi = xi_ld32(pnx_sp0 + (-1748));
    *out_ebp = xi_ld32(pnx_sp0 + (-1740));
    return;
L_10086448: ;
E_10086448:
    xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax != 0xacu)
    {
        ebp = ebp + 1u;
    }
    else
    {
        ebp = ebp + 1u;
E_10086451:
        xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1652))), (uint8_t)(0xadu));
        ebp = ebp + 1u;
    }
    goto L_10086457;
L_10086510: ;
E_10086510:
    if ((uint8_t)ebx != 0xaau) goto L_1008656c;
E_10086515:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1732), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0))));
    *out_edx = edx;
    t55 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    d56 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d56);
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    t57 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_1008652b:
    t59 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (2));
    xi_st32(pnx_sp0 + (-1732), (uint32_t)(t59));
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)eax));
    *out_ecx = t59;
    d60 = xi_fr(pnx_fcw, (double)(int32_t)t59 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d60);
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    t61 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_ecx);
    ecx = t62;
    ebx = (ebx & 0xffff0000u) | (uint16_t)eax;
    eax = t61;
    loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_10086548:
    xi_st32(pnx_sp0 + (-1732), (uint32_t)((uint32_t)(int16_t)ebx));
    xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)eax));
    d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int16_t)ebx * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)(int32_t)xi_ld32(pnx_sp0 + (-1728)));
    xi_fpush(pnx_st, pnx_top, d63);
    xi_st32(pnx_sp0 + (1748), xi_ld32(pnx_sp0 + (-1748)));
    t64 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t64;
    loc_6b8 = xi_ld32(pnx_sp0 + (-1720));
E_10086566:
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(eax));
    loc_6c0 = eax;
    loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
    loc_690 = xi_ld32(pnx_sp0 + (-1680));
    loc_694 = xi_ld32(pnx_sp0 + (-1684));
    goto L_10086591;
L_1008656c: ;
E_1008656c:
    if ((uint8_t)ebx == 0xadu)
    {
        loc_6c0 = xi_ld32(pnx_sp0 + (-1728));
        loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
        loc_690 = xi_ld32(pnx_sp0 + (-1680));
        loc_694 = xi_ld32(pnx_sp0 + (-1684));
    }
    else
    {
E_10086571:
        t65 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (0)) + xi_ld32(pnx_sp0 + (-1728));
        xi_st32(pnx_sp0 + (-1728), (uint32_t)(t65));
        loc_6c0 = t65;
        loc_684_f = (double)xi_ldf32(pnx_sp0 + (-1668));
        loc_690 = xi_ld32(pnx_sp0 + (-1680));
        loc_694 = xi_ld32(pnx_sp0 + (-1684));
    }
    goto L_10086591;
L_100865e1: ;
E_100865e1:
    goto L_100865e3;
L_10086635: ;
E_10086635:
    if ((uint8_t)eax != 0xaau) goto L_10086669;
E_10086639:
    t71 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(t71));
    t72 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1550))));
    xi_st32(pnx_sp0 + (-1716), (uint32_t)(t72));
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(-t71));
    loc_6c0 = t71;
    loc_6a8 = -t71;
    loc_6b4 = t72;
    x1 = xi_fr(pnx_fcw, (double)(int32_t)t71 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    goto L_100866a8;
L_10086669: ;
E_10086669:
    t73 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1552))));
    xi_st32(pnx_sp0 + (-1728), (uint32_t)(t73));
    if ((uint8_t)eax != 0xadu)
    {
        loc_6c0 = t73;
E_10086696:
        xi_st32(pnx_sp0 + (-1716), (uint32_t)(0u));
        edx = 0u;
        loc_6b4 = 0u;
        x1 = (double)(int32_t)loc_6c0;
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
    else
    {
        eax = t73;
        loc_6c0 = t73;
E_10086679:
        xi_st32(pnx_sp0 + (-1716), (uint32_t)(0xfffffffeu));
        edx = 0xfffffffeu - eax;
        loc_6b4 = 0xfffffffeu;
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
        x0 = (double)(XI_GLOBAL(float, 0x10329a08u));
    }
E_100866a4:
    xi_st32(pnx_sp0 + (-1704), (uint32_t)(edx));
    loc_6a8 = edx;
    goto L_100866a8;
L_100868bd: ;
E_100868bd:
    d97 = xi_fr(pnx_fcw, cow_bits2f(loc_694) + (double)(XI_GLOBAL(float, 0x1032a40cu)));
    xi_st32(pnx_sp0 + (-1720), (uint32_t)(cow_f2bits(loc_6c4_f)));
    xi_stf32(pnx_sp0 + (-1684), (float)((float)(double)(float)d97));
    edx = cow_f2bits(loc_6c4_f);
    loc_694_f = (double)(float)d97;
    loc_6b8 = cow_f2bits(loc_6c4_f);
    goto L_100868d3;
}
