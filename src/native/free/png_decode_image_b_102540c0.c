/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102540c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_decode_image_b_102540c0.h"
#include "XiPng_wraps_free_10253820.h"
#include "png_build_grayscale_palette_102c0815.h"
#include "png_check_signature_or_error_10253da0.h"
#include "png_create_info_struct_102c369e.h"
#include "png_create_read_struct_102bcc41.h"
#include "png_destroy_read_struct_102bddd9.h"
#include "png_do_malloc_10253740.h"
#include "png_get_IHDR_102c2c58.h"
#include "png_get_PLTE_102c2eff.h"
#include "png_get_tRNS_102c2fc7.h"
#include "png_read_image_102bd998.h"
#include "png_read_info_102bd021.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_read_fn_102c3cd4.h"
#include "png_set_read_user_transform_fn_102beb98.h"
#include "png_set_sig_bytes_102c3521.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
#include "png_set_user_transform_info_102c34ff.h"

uint32_t png_decode_image_b(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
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
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102540d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102540d9;
    case 0x102540e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102540e7;
    case 0x102540edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102540ed;
    case 0x102540f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102540f9;
    case 0x1025410au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1025410a;
    case 0x10254112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10254112;
    case 0x1025411du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025411d;
    case 0x10254124u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254124;
    case 0x10254135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254135;
    case 0x1025413eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025413e;
    case 0x1025414au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025414a;
    case 0x1025415cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025415c;
    case 0x10254173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254173;
    case 0x1025417du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025417d;
    case 0x1025418au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025418a;
    case 0x102541adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541ad;
    case 0x102541c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541c3;
    case 0x102541c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541c8;
    case 0x102541d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541d2;
    case 0x102541d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541d7;
    case 0x102541e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541e6;
    case 0x102541fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102541fc;
    case 0x10254212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254212;
    case 0x10254220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254220;
    case 0x10254226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254226;
    case 0x1025422du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025422d;
    case 0x10254238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254238;
    case 0x1025423eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025423e;
    case 0x10254247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254247;
    case 0x1025424au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025424a;
    case 0x10254250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254250;
    case 0x1025425fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025425f;
    case 0x1025426du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025426d;
    case 0x10254270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254270;
    case 0x10254276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254276;
    case 0x1025427fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025427f;
    case 0x10254282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254282;
    case 0x1025428au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025428a;
    case 0x1025428fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025428f;
    case 0x10254298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254298;
    case 0x1025429bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025429b;
    case 0x102542a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102542a8;
    case 0x102542b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102542b6;
    case 0x102542c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102542c0;
    case 0x102542d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102542d5;
    case 0x102542e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102542e2;
    case 0x102542e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102542e5;
    case 0x10254335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254335;
    case 0x10254358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254358;
    case 0x1025436eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025436e;
    case 0x10254376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254376;
    case 0x1025437bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1025437b;
    case 0x10254385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254385;
    case 0x10254388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254388;
    case 0x10254395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10254395;
    case 0x102543a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102543a2;
    case 0x102543b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102543b3;
    case 0x102543c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102543c2;
    case 0x102543d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102543d3;
    case 0x102543d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102543d6;
    default: break;
    }
E_102540c0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10389d94u));
    xi_st32(pnx_sp0 + (-136), xi_ld32(pnx_sp0 + (-64)));

    t1 = (uint32_t)(uintptr_t)((png_create_read_struct(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10389d94u, 0u, 0u, 0u, (*out_eax), in_edx, esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102540d9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
        goto L_102543d6;
    }
    loc_8 = eax;
E_102540e7:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t4 = png_create_info_struct(XI_CAST(unsigned char *, ecx), eax, 0u, edi, edx, esi, eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102540ed:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));

    t8 = png_create_info_struct(XI_CAST(unsigned char *, ecx), t7, 0u, edi, edx, esi, t7, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_102540f9:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    if (xi_ld32(pnx_sp0 + (-12)) == 0u) goto L_102543c2;
    loc_1c = eax;
E_1025410a:
    if (eax == 0u) goto L_102543c2;
E_10254112:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t10));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-64)));

    t11 = pnx_gcall(0x10316224u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1025411d:
    if (eax == 0u) goto L_1025414a;
E_10254124:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t13 = (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_10254135:
    t15 = arg_0x8;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));

    (XiPng_wraps_free(XI_CAST(unsigned char *, ecx), t15, esi, t15, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1025413e:
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_1025414a: ;
E_1025414a:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10254090u));
    t16 = arg_0x4;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-64)));

    (png_set_read_fn(t17, t16, 0x10254090u, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1025415c:
    t18 = arg_0x8;
    t19 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    edi = t18;
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-76)));

    t20 = png_check_signature_or_error(0u, xi_ld32(pnx_sp0 + (-80)), ebx, edi, t19, esi, in_ebp, ebx, edi, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    ebx = t18;
E_10254173:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
    t23 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t23));
    *out_eax = t23;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-80)));

    t24 = (png_set_sig_bytes(t23, eax, (*out_eax), 0u, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    eax = t24;
E_1025417d:
    t25 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t25));
    t26 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-88)));

    (png_read_info(0u, XI_CAST(unsigned char *, (*out_ecx)), t26, t25, ebx, (*out_ecx), edi, t26, esi, eax, ebx, edi, t26, esi, t26, t25, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1025418a:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t27 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t27));
    t28 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-96)));

    png_get_IHDR(0u, t28, t27, (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 0u, 0u, (*out_eax), in_ebp, ebx, edi, t28, esi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_edx);
    edx = t29;
E_102541ad:
    t30 = xi_ld32(pnx_sp0 + (-36));
    t31 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t30));
    t32 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t31));
    if (t32 == 2u)
    {
        eax = t32;
        ecx = t31;
        goto L_10254212;
    }
    eax = t32;
    ecx = t31;
E_102541c3:
    if (eax == 6u) goto L_10254212;
E_102541c8:
    t33 = xi_ld32(pnx_sp0 + (-24));
    if (t33 == 2u)
    {
        eax = t33 - 2u;
        cf = t33 < 2u;
        pf = PARITY((uint8_t)(t33 - 2u));
        zf = t33 == 2u;
        sf = (int32_t)(t33 - 2u) < 0;
        of = ((t33 ^ 2u) & (t33 ^ t33 - 2u)) >> 0x1fu;
E_102541fc:
        xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(4u));
        t37 = 1u << (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) & 0x1fu);
        t38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t37));
        ecx = t38;
        edx = t37;
    }
    else
    {
        eax = t33 - 2u;
        ecx = t33;
E_102541d2:
        if (eax == 0xeu)
        {
            cf = eax < 0xeu;
            pf = PARITY((uint8_t)(eax - 0xeu));
            zf = eax == 0xeu;
            sf = (int32_t)(eax - 0xeu) < 0;
            of = ((eax ^ 0xeu) & (eax ^ eax - 0xeu)) >> 0x1fu;
            eax = eax - 0xeu;
E_102541e6:
            xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(8u));
            t35 = 1u << (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) & 0x1fu);
            t36 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
            xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t35));
            ecx = t36;
            edx = t35;
        }
        else
        {
            cf = eax < 0xeu;
            pf = PARITY((uint8_t)(eax - 0xeu));
            zf = eax == 0xeu;
            sf = (int32_t)(eax - 0xeu) < 0;
            of = ((eax ^ 0xeu) & (eax ^ eax - 0xeu)) >> 0x1fu;
            eax = eax - 0xeu;
E_102541d7:
            xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(ecx));
            t34 = 1u << (ecx & 0x1fu);
            xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t34));
            edx = t34;
        }
    }
L_10254220: ;
E_10254220:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-64)));

    t39 = png_do_malloc(ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_10254226:
    if (eax != 0u) goto L_10254238;
E_1025422d:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    t42 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t42));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    pnx_gcall(0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(t42), 1u);
    XI_TRAP(0x10254233u, "no way on");
    return 0;
L_10254212: ;
E_10254212:
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(0x18u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(0u));
    goto L_10254220;
L_10254238: ;
E_10254238:
    t43 = xi_ld8(pnx_sp0 + (-16));
    if ((t43 & 4u) != 0u)
    {
E_1025423e:
        t44 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t44));
        *out_eax = eax;
        *out_ecx = t44;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

        t45 = (png_set_strip_alpha(XI_CAST(uint32_t *, t44)), 0u);
        t46 = (*out_ecx);
        t47 = (*out_edx);
        eax = t45;
        ecx = t46;
        edx = t47;
E_10254247: ;
    }
E_1025424a:
    t48 = xi_ld32(pnx_sp0 + (-24));
    if (t48 == 2u)
    {
E_10254250:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        t49 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t49));
        *out_ecx = ecx;
        *out_edx = t49;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

        (png_set_user_transform_info(XI_CAST(uint32_t *, t49), 0u, 4u, 1u), 0u);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        ecx = t50;
        edx = t51;
E_1025425f:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10253e10u));
        t52 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t52));
        *out_eax = t52;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-80)));

        t53 = (png_set_read_user_transform_fn(XI_CAST(uint32_t *, t52), 0x10253e10u), 0u);
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
E_1025426d: ;
    }
E_10254270:
    t56 = xi_ld32(pnx_sp0 + (-24));
    if (t56 == 0x10u)
    {
E_10254276:
        t57 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t57));
        *out_ecx = t57;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-64)));

        (png_set_strip_16(XI_CAST(uint32_t *, t57)), 0u);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
E_1025427f: ;
    }
E_10254282:
    if (xi_ld32(pnx_sp0 + (-16)) == 2u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_1025428f;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_1025428a:
    if (eax != 6u) goto L_1025429b;
L_1025428f: ;
E_1025428f:
    t60 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t60));
    *out_edx = t60;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    (png_set_bgr(XI_CAST(uint32_t *, t60)), 0u);
    t61 = (*out_edx);
    edx = t61;
E_10254298:
L_1025429b: ;
E_1025429b:
    t62 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t62));
    t63 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t63));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    (png_read_update_info(XI_CAST(unsigned char *, t63), t63, t62, eax, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    ecx = t64;
    edx = t65;
E_102542a8:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) != 0u)
    {
E_102542b6:
        t66 = xi_ld32(pnx_sp0 + (-16));
        if (t66 != 3u)
        {
E_1025436e:
            if (xi_ld32(pnx_sp0 + (-24)) != 0x10u)
            {
                eax = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
E_10254376:
                eax = 8u;
            }
E_1025437b:
            t80 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t80));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
            *out_ecx = t80;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            (png_build_grayscale_palette(eax, t80), 0u);
            t81 = (*out_ecx);
            ecx = t81;
E_10254385: ;
        }
        else
        {
E_102542c0:
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
            t67 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t67));
            t68 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t68));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            (png_get_PLTE(t68, t67, (uint32_t)(uintptr_t)(pnx_sp0 + (-44)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_102542d5:
            if ((int32_t)xi_ld32(pnx_sp0 + (-20)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (12)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
E_102542e2:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                loc_14 = eax;
            }
E_102542e5:
            t69 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
            t70 = eax;
            edi = t69;
            eax = 0u;
            ecx = t70 * 3u >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            ecx = t70 * 3u & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t71 = xi_ld32(pnx_sp0 + (-20)) * 3u;
            t72 = xi_ld32(pnx_sp0 + (-44));
            t73 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
            esi = t72;
            edi = t73;
            ecx = t71 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t71 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            t74 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t74));
            t75 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t75));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

            (png_get_tRNS(t75, t74, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-52)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_10254335:
            t76 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
            t77 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
            edi = t77;
            eax = 0x80808080u;
            ecx = t76 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t76 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (xi_ld32(pnx_sp0 + (-32)) != 0u)
            {
                esi = xi_ld32(pnx_sp0 + (-32));
E_10254358:
                t78 = xi_ld32(pnx_sp0 + (-20));
                t79 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
                edi = t79;
                ecx = t78 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t78 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            }
        }
    }
E_10254388:
    t82 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t82));
    t83 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t83));
    *out_eax = t83;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t84 = (png_read_image(t83, t82, t82, t83, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t84;
E_10254395:
    t85 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t85));
    t86 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));

    pnx_gcall(0x102bd9e5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t86), (uint32_t)(uintptr_t)(t85));
E_102543a2:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));

    (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102543b3:
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-60));
    *out_edi = xi_ld32(pnx_sp0 + (-64));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 1u;
L_102543c2: ;
E_102543c2:
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-64)));

    (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-28)), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102543d3:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102543d6: ;
E_102543d6:
    *out_ebx = loc_38;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = loc_4;
    return 0u;
    return eax;
}
