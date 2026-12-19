/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_decode_image_10253ae0.h"
#include "XiPng_wraps_free_10253820.h"
#include "png_build_grayscale_palette_102c0815.h"
#include "png_check_signature_or_error_10253da0.h"
#include "png_create_info_struct_102c369e.h"
#include "png_create_read_struct_102bcc41.h"
#include "png_destroy_read_struct_102bddd9.h"
#include "png_do_malloc_10253740.h"
#include "png_get_IHDR_102c2c58.h"
#include "png_get_PLTE_102c2eff.h"
#include "png_read_image_102bd998.h"
#include "png_read_info_102bd021.h"
#include "png_read_update_info_102bd4d1.h"
#include "png_set_bgr_102c30ea.h"
#include "png_set_read_user_transform_fn_102beb98.h"
#include "png_set_sig_bytes_102c3521.h"
#include "png_set_strip_16_102be319.h"
#include "png_set_strip_alpha_102be322.h"
#include "png_set_user_pointer_102c3b54.h"
#include "png_set_user_transform_info_102c34ff.h"

uint32_t png_decode_image(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10253af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10253af9;
    case 0x10253b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_10253b07;
    case 0x10253b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b0d;
    case 0x10253b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b19;
    case 0x10253b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10253b2a;
    case 0x10253b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10253b32;
    case 0x10253b3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b3d;
    case 0x10253b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b44;
    case 0x10253b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b55;
    case 0x10253b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b5e;
    case 0x10253b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b6a;
    case 0x10253b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b77;
    case 0x10253b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b8e;
    case 0x10253b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253b98;
    case 0x10253ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253ba5;
    case 0x10253bc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253bc8;
    case 0x10253bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253bde;
    case 0x10253be3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253be3;
    case 0x10253bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253bed;
    case 0x10253bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253bf2;
    case 0x10253c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c01;
    case 0x10253c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c17;
    case 0x10253c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c2d;
    case 0x10253c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c3b;
    case 0x10253c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c41;
    case 0x10253c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c48;
    case 0x10253c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c53;
    case 0x10253c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c59;
    case 0x10253c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c62;
    case 0x10253c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c65;
    case 0x10253c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c6b;
    case 0x10253c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c7a;
    case 0x10253c88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c88;
    case 0x10253c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c8b;
    case 0x10253c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c91;
    case 0x10253c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c9a;
    case 0x10253c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253c9d;
    case 0x10253ca5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253ca5;
    case 0x10253caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253caa;
    case 0x10253cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253cb3;
    case 0x10253cb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253cb6;
    case 0x10253cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253cc3;
    case 0x10253ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253ccd;
    case 0x10253cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253cd3;
    case 0x10253ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253ce8;
    case 0x10253cf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253cf5;
    case 0x10253cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10253cf8;
    case 0x10253d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d2a;
    case 0x10253d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d32;
    case 0x10253d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d37;
    case 0x10253d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d41;
    case 0x10253d44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d44;
    case 0x10253d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d51;
    case 0x10253d5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d5e;
    case 0x10253d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d6f;
    case 0x10253d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10253d7e;
    case 0x10253d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10253d8f;
    case 0x10253d92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10253d92;
    default: break;
    }
E_10253ae0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10389d94u));
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-52)));

    t1 = (uint32_t)(uintptr_t)((png_create_read_struct(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10389d94u, 0u, 0u, 0u, (*out_eax), in_edx, esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10253af9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = in_ebp;
        loc_2c = in_ebx;
        loc_30 = in_esi;
        loc_34 = in_edi;
        goto L_10253d92;
    }
    loc_8 = eax;
E_10253b07:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    t4 = png_create_info_struct(XI_CAST(unsigned char *, ecx), eax, 0u, edi, edx, esi, eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_10253b0d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    *out_eax = t7;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));

    t8 = png_create_info_struct(XI_CAST(unsigned char *, ecx), t7, 0u, edi, edx, esi, t7, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10253b19:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if (xi_ld32(pnx_sp0 + (-12)) == 0u) goto L_10253d7e;
    loc_18 = eax;
E_10253b2a:
    if (eax == 0u) goto L_10253d7e;
E_10253b32:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    t10 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));

    t11 = pnx_gcall(0x10316224u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10253b3d:
    if (eax == 0u) goto L_10253b6a;
E_10253b44:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    t13 = (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_10253b55:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));

    (XiPng_wraps_free(XI_CAST(unsigned char *, ecx), arg2, esi, arg2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10253b5e:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 0u;
L_10253b6a: ;
E_10253b6a:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    t15 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));

    (png_set_user_pointer(XI_CAST(uint32_t *, t15), arg1), 0u);
E_10253b77:
    t16 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t16));
    edi = arg2;
    eax = 0u;
    ecx = 0xbu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));

    t17 = png_check_signature_or_error(0u, xi_ld32(pnx_sp0 + (-64)), in_ebx, edi, t16, esi, in_ebp, in_ebx, edi, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10253b8e:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    t20 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t20));
    *out_eax = t20;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

    t21 = (png_set_sig_bytes(t20, eax, (*out_eax), 0u, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    eax = t21;
E_10253b98:
    t22 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t22));
    t23 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));

    (png_read_info(0u, XI_CAST(unsigned char *, (*out_ecx)), t23, t22, in_ebx, (*out_ecx), edi, t23, esi, eax, in_ebx, edi, t23, esi, t23, t22, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10253ba5:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t24 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t24));
    t25 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));

    png_get_IHDR(0u, t25, t24, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 0u, 0u, (*out_eax), in_ebp, in_ebx, edi, t25, esi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    edx = t26;
E_10253bc8:
    t27 = xi_ld32(pnx_sp0 + (-32));
    t28 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t27));
    t29 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t28));
    if (t29 == 2u)
    {
        eax = t29;
        ecx = t28;
        goto L_10253c2d;
    }
    eax = t29;
    ecx = t28;
E_10253bde:
    if (eax == 6u) goto L_10253c2d;
E_10253be3:
    t30 = xi_ld32(pnx_sp0 + (-20));
    if (t30 == 2u)
    {
        eax = t30 - 2u;
        cf = t30 < 2u;
        pf = PARITY((uint8_t)(t30 - 2u));
        zf = t30 == 2u;
        sf = (int32_t)(t30 - 2u) < 0;
        of = ((t30 ^ 2u) & (t30 ^ t30 - 2u)) >> 0x1fu;
E_10253c17:
        xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(4u));
        t34 = 1u << (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x1fu);
        t35 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t34));
        ecx = t35;
        edx = t34;
    }
    else
    {
        eax = t30 - 2u;
        ecx = t30;
E_10253bed:
        if (eax == 0xeu)
        {
            cf = eax < 0xeu;
            pf = PARITY((uint8_t)(eax - 0xeu));
            zf = eax == 0xeu;
            sf = (int32_t)(eax - 0xeu) < 0;
            of = ((eax ^ 0xeu) & (eax ^ eax - 0xeu)) >> 0x1fu;
            eax = eax - 0xeu;
E_10253c01:
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(8u));
            t32 = 1u << (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) & 0x1fu);
            t33 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
            xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t32));
            ecx = t33;
            edx = t32;
        }
        else
        {
            cf = eax < 0xeu;
            pf = PARITY((uint8_t)(eax - 0xeu));
            zf = eax == 0xeu;
            sf = (int32_t)(eax - 0xeu) < 0;
            of = ((eax ^ 0xeu) & (eax ^ eax - 0xeu)) >> 0x1fu;
            eax = eax - 0xeu;
E_10253bf2:
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(ecx));
            t31 = 1u << (ecx & 0x1fu);
            xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(t31));
            edx = t31;
        }
    }
L_10253c3b: ;
E_10253c3b:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-52)));

    t36 = png_do_malloc(arg2, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_10253c41:
    if (eax != 0u) goto L_10253c53;
E_10253c48:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    t39 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t39));
    *out_ebx = arg2;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    pnx_gcall(0x103161a8u, 0x2u, 0u, (uint32_t)(uintptr_t)(ecx), 0u, 2u, (uint32_t)(uintptr_t)(t39), 1u);
    XI_TRAP(0x10253c4eu, "no way on");
    return 0;
L_10253c2d: ;
E_10253c2d:
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(0x18u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)(0u));
    goto L_10253c3b;
L_10253c53: ;
E_10253c53:
    t40 = xi_ld8(pnx_sp0 + (-16));
    if ((t40 & 4u) != 0u)
    {
E_10253c59:
        t41 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
        *out_eax = eax;
        *out_ecx = t41;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

        t42 = (png_set_strip_alpha(XI_CAST(uint32_t *, t41)), 0u);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
E_10253c62: ;
    }
E_10253c65:
    t45 = xi_ld32(pnx_sp0 + (-20));
    if (t45 == 2u)
    {
E_10253c6b:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        t46 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t46));
        *out_ecx = ecx;
        *out_edx = t46;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

        (png_set_user_transform_info(XI_CAST(uint32_t *, t46), 0u, 4u, 1u), 0u);
        t47 = (*out_ecx);
        t48 = (*out_edx);
        ecx = t47;
        edx = t48;
E_10253c7a:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10253e10u));
        t49 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t49));
        *out_eax = t49;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-68)));

        t50 = (png_set_read_user_transform_fn(XI_CAST(uint32_t *, t49), 0x10253e10u), 0u);
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
E_10253c88: ;
    }
E_10253c8b:
    t53 = xi_ld32(pnx_sp0 + (-20));
    if (t53 == 0x10u)
    {
E_10253c91:
        t54 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t54));
        *out_ecx = t54;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-52)));

        (png_set_strip_16(XI_CAST(uint32_t *, t54)), 0u);
        t55 = (*out_ecx);
        t56 = (*out_edx);
        ecx = t55;
        edx = t56;
E_10253c9a: ;
    }
E_10253c9d:
    if (xi_ld32(pnx_sp0 + (-16)) == 2u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_10253caa;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_10253ca5:
    if (eax != 6u) goto L_10253cb6;
L_10253caa: ;
E_10253caa:
    t57 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t57));
    *out_edx = t57;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    (png_set_bgr(XI_CAST(uint32_t *, t57)), 0u);
    t58 = (*out_edx);
    edx = t58;
E_10253cb3:
L_10253cb6: ;
E_10253cb6:
    t59 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t59));
    t60 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t60));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    (png_read_update_info(XI_CAST(unsigned char *, t60), t60, t59, eax, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t61 = (*out_ecx);
    t62 = (*out_edx);
    ecx = t61;
    edx = t62;
E_10253cc3:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) != 0u)
    {
E_10253ccd:
        t63 = xi_ld32(pnx_sp0 + (-16));
        if (t63 != 3u)
        {
E_10253d2a:
            if (xi_ld32(pnx_sp0 + (-20)) != 0x10u)
            {
                eax = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
E_10253d32:
                eax = 8u;
            }
E_10253d37:
            t71 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t71));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
            *out_ecx = t71;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

            (png_build_grayscale_palette(eax, t71), 0u);
            t72 = (*out_ecx);
            ecx = t72;
E_10253d41: ;
        }
        else
        {
E_10253cd3:
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
            t64 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t64));
            t65 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t65));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

            (png_get_PLTE(t65, t64, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
E_10253ce8:
            if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg2) + (12)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
E_10253cf5:
                xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                loc_1c = eax;
            }
E_10253cf8:
            t66 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
            t67 = eax;
            edi = t66;
            eax = 0u;
            ecx = t67 * 3u >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t67 * 3u & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t68 = xi_ld32(pnx_sp0 + (-28)) * 3u;
            t69 = xi_ld32(pnx_sp0 + (-40));
            t70 = xi_ld32(XI_PTR(unsigned char *, arg2) + (28));
            esi = t69;
            edi = t70;
            ecx = t68 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t68 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        }
    }
E_10253d44:
    t73 = xi_ld32(XI_PTR(unsigned char *, arg2) + (32));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t73));
    t74 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t74));
    *out_eax = t74;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    t75 = (png_read_image(ecx, t74, edx, t74, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t75;
E_10253d51:
    t76 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t76));
    t77 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));

    pnx_gcall(0x102bd9e5u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(t76));
E_10253d5e:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));

    (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10253d6f:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return 1u;
L_10253d7e: ;
E_10253d7e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-52)));

    (png_destroy_read_struct(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10253d8f:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
L_10253d92: ;
E_10253d92:
    *out_ebx = loc_2c;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_4;
    return 0u;
    return eax;
}
