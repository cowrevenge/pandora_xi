/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c71e6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_blocks_102c71e6.h"
#include "inflate_codes_102c8dbf.h"
#include "inflate_codes_free_102c9315.h"
#include "inflate_codes_new_102c8d8b.h"
#include "inflate_flush_102c9860.h"
#include "inflate_trees_bits_102c9326.h"
#include "inflate_trees_dynamic_102c972e.h"
#include "inflate_trees_fixed_102c9831.h"

void inflate_blocks(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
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
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c7216u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102c7216;
    case 0x102c721bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102c721b;
    case 0x102c7220u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebx = xi_ld32(pnx_sp0 + (-52)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_102c7220;
    case 0x102c7223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7223;
    case 0x102c722eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c722e;
    case 0x102c7235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7235;
    case 0x102c723au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c723a;
    case 0x102c7244u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7244;
    case 0x102c725bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c725b;
    case 0x102c7260u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7260;
    case 0x102c7279u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7279;
    case 0x102c727cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c727c;
    case 0x102c727fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c727f;
    case 0x102c7282u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7282;
    case 0x102c72a5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c72a5;
    case 0x102c72b3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c72b3;
    case 0x102c72e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c72e9;
    case 0x102c72fcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c72fc;
    case 0x102c731eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c731e;
    case 0x102c7323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7323;
    case 0x102c732du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c732d;
    case 0x102c7343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7343;
    case 0x102c7348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7348;
    case 0x102c7360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7360;
    case 0x102c7370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7370;
    case 0x102c7375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7375;
    case 0x102c737fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c737f;
    case 0x102c7386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7386;
    case 0x102c7390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7390;
    case 0x102c739au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c739a;
    case 0x102c73a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73a2;
    case 0x102c73acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73ac;
    case 0x102c73b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73b1;
    case 0x102c73b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73b9;
    case 0x102c73beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73be;
    case 0x102c73c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c73c4;
    case 0x102c73e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c73e7;
    case 0x102c73f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c73f2;
    case 0x102c73fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c73fb;
    case 0x102c7403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c7403;
    case 0x102c740au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c740a;
    case 0x102c740fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c740f;
    case 0x102c7417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c7417;
    case 0x102c741cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c741c;
    case 0x102c7426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7426;
    case 0x102c7437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7437;
    case 0x102c743au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c743a;
    case 0x102c7442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7442;
    case 0x102c7445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7445;
    case 0x102c746bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c746b;
    case 0x102c7470u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7470;
    case 0x102c7475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7475;
    case 0x102c747fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c747f;
    case 0x102c7495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7495;
    case 0x102c749au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c749a;
    case 0x102c74b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c74b3;
    case 0x102c74c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c74c2;
    case 0x102c74e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102c74e0;
    case 0x102c74f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c74f2;
    case 0x102c7500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7500;
    case 0x102c7505u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7505;
    case 0x102c750fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c750f;
    case 0x102c7525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7525;
    case 0x102c752au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c752a;
    case 0x102c755bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c755b;
    case 0x102c755du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c755d;
    case 0x102c7571u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7571;
    case 0x102c7577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7577;
    case 0x102c759fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c759f;
    case 0x102c75adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75ad;
    case 0x102c75b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75b2;
    case 0x102c75bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75bc;
    case 0x102c75d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75d3;
    case 0x102c75d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75d8;
    case 0x102c75fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c75fa;
    case 0x102c7613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7613;
    case 0x102c7618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7618;
    case 0x102c761du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c761d;
    case 0x102c7620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7620;
    case 0x102c7634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7634;
    case 0x102c763eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c763e;
    case 0x102c7655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7655;
    case 0x102c7660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7660;
    case 0x102c76a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76a2;
    case 0x102c76a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76a8;
    case 0x102c76b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76b1;
    case 0x102c76bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76ba;
    case 0x102c76bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76bc;
    case 0x102c76c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76c8;
    case 0x102c76cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76cb;
    case 0x102c76ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c76eb;
    case 0x102c773du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c773d;
    case 0x102c775au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c775a;
    case 0x102c776eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c776e;
    case 0x102c77a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102c77a5;
    case 0x102c77d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c77d5;
    case 0x102c77dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c77da;
    case 0x102c77e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c77e0;
    case 0x102c77edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c77ed;
    case 0x102c77f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c77f5;
    case 0x102c7802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7802;
    case 0x102c7809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c7809;
    case 0x102c7811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7811;
    case 0x102c7820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c7820;
    case 0x102c7826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7826;
    case 0x102c783eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c783e;
    case 0x102c7886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c7886;
    case 0x102c788au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c788a;
    case 0x102c788cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c788c;
    case 0x102c789du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102c789d;
    case 0x102c78a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102c78a2;
    case 0x102c78a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c78a6;
    case 0x102c78acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c78ac;
    case 0x102c78cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c78ca;
    case 0x102c78ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c78eb;
    case 0x102c78eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c78ee;
    case 0x102c78f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c78f4;
    case 0x102c78f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c78f8;
    case 0x102c78fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c78fa;
    case 0x102c7903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c7903;
    case 0x102c790cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c790c;
    case 0x102c791bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c791b;
    case 0x102c7925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c7925;
    default: break;
    }
E_102c71e6:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    t5 = arg_0x4;
    t6 = arg_0x8;
    arg_0x4 = (uint32_t)(t2);
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (28));
    arg_0x8 = (uint32_t)(t7);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t3));
    if (t3 >= xi_ld32(XI_PTR(unsigned char *, t5) + (48)))
    {
        ecx = t3;
        ebx = t4;
        esi = t5;
        edi = t6;
        loc_8 = t1;
        loc_c = t3;
E_102c721b:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - ecx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t5) + (48));
        ecx = t3;
        ebx = t4;
        esi = t5;
        edi = t6;
        loc_8 = t1;
        loc_c = t3;
E_102c7216:
        eax = eax - ecx - 1u;
    }
E_102c7220:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_34 = in_ebx;
    loc_38 = in_esi;
    loc_3c = in_edi;
    loc_14 = eax;
L_102c7223: ;
E_102c7223:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) > 9u) goto L_102c78f8;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102c722e:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x102c792au + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x102c7235u: goto L_102c7235;
    case 0x102c731eu: goto L_102c731e;
    case 0x102c7386u: goto L_102c7386;
    case 0x102c7470u: goto L_102c7470;
    case 0x102c74f2u: goto L_102c74f2;
    case 0x102c76cbu: goto L_102c76cb;
    case 0x102c776eu: goto L_102c776e;
    case 0x102c7802u: goto L_102c7802;
    case 0x102c78acu: goto L_102c78ac;
    case 0x102c78f4u: goto L_102c78f4;
    default: XI_TRAP(0x102c722eu, "switch");
    }
    return;
L_102c7235: ;
E_102c7235:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(3u));
L_102c725b: ;
E_102c725b:
    if (arg_0x8 < 3u) goto L_102c723a;
E_102c7260:
    t106 = arg_0x4 & 7u;
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t106 & 1u));
    if (t106 >> 1u == 0u) goto L_102c72fc;
    eax = t106 >> 1u;
    ecx = t106 & 1u;
E_102c7279:
    if (eax == 1u) goto L_102c72b3;
    eax = eax - 1u;
E_102c727c:
    if (eax == 1u) goto L_102c72a5;
    eax = eax - 1u;
E_102c727f:
    if (eax != 1u)
    {
        edx = 3u;
        goto L_102c7223;
    }
E_102c7282:
    t107 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c9560u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t107 >> 3u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xfffffffdu));
    eax = arg_0x8 - 3u;
    edx = 3u;
    loc_40 = 0xfffffffdu;
L_102c7903: ;
E_102c7903:
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(loc_8));
L_102c790c: ;
E_102c790c:
    t127 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) - t127));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    eax = loc_c;
L_102c791b: ;
E_102c791b:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-56)));
    inflate_flush(esi, edi, loc_40, loc_3c, edx, esi, ebx, edi, edi, loc_40, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_102c7925: ;
E_102c7925:
    *out_ebx = xi_ld32(pnx_sp0 + (-52));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c723a: ;
E_102c723a:
    if (loc_8 == 0u)
    {
        edx = 3u;
        goto L_102c7826;
    }
E_102c7244:
    t121 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    t122 = arg_0x8;
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t121 << (t122 & 0x1fu));
    arg_0x8 = (uint32_t)(arg_0x8 + 8u);
    ecx = t122;
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c725b;
L_102c72a5: ;
E_102c72a5:
    arg_0x4 = (uint32_t)(arg_0x4 >> 3u);
    arg_0x8 = (uint32_t)(arg_0x8 - 3u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(3u));
    edx = 3u;
    goto L_102c7223;
L_102c72b3: ;
E_102c72b3:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_ecx = ecx;
    *out_edx = 3u;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t108 = (inflate_trees_fixed(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
    t111 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t111));
    t112 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t112));
    t113 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t113));
    t114 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t115 = (inflate_codes_new(0u, XI_CAST(unsigned char *, t109), t114, t113, t112, t111, edi, in_ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t115));
    if (t115 == 0u)
    {
        ecx = t116;
        edx = t117;
        goto L_102c78a2;
    }
    ecx = t116;
    edx = t117;
E_102c72e9:
    arg_0x4 = (uint32_t)(arg_0x4 >> 3u);
    arg_0x8 = (uint32_t)(arg_0x8 - 3u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(6u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102c7223;
L_102c72fc: ;
E_102c72fc:
    arg_0x8 = (uint32_t)(arg_0x8 - 3u);
    t118 = arg_0x4;
    t119 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(1u));
    arg_0x8 = (uint32_t)(arg_0x8 - (t119 & 7u));
    t120 = t118 >> 3u >> (t119 & 7u);
    arg_0x4 = (uint32_t)(t120);
    ecx = t119 & 7u;
    edx = 3u;
    goto L_102c7223;
L_102c731e: ;
E_102c731e:
    ecx = arg_0x8;
L_102c7343: ;
E_102c7343:
    if (ecx < 0x20u) goto L_102c7323;
E_102c7348:
    if (~arg_0x4 >> 0x10u != (uint16_t)arg_0x4)
    {
        ecx = ~arg_0x4 >> 0x10u;
        goto L_102c77f5;
    }
    eax = (uint16_t)arg_0x4;
    ecx = ~arg_0x4 >> 0x10u;
E_102c7360:
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
    t104 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    arg_0x8 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)(0u);
    if (t104 == 0u) goto L_102c7375;
E_102c7370:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
    eax = 2u;
L_102c737f: ;
E_102c737f:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    goto L_102c7223;
L_102c7323: ;
E_102c7323:
    if (loc_8 == 0u) goto L_102c7826;
E_102c732d:
    t105 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t105 << (ecx & 0x1fu));
    arg_0x8 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c7343;
L_102c7375: ;
E_102c7375:
    eax = -(xi_ld32(XI_PTR(unsigned char *, esi) + (24)) != 0u) & 7u;
    goto L_102c737f;
L_102c7386: ;
E_102c7386:
    if (loc_8 == 0u) goto L_102c7826;
E_102c7390:
    if (loc_14 != 0u) goto L_102c7426;
E_102c739a:
    if (loc_c != xi_ld32(XI_PTR(unsigned char *, esi) + (44)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        goto L_102c73c4;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
E_102c73a2:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) == xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        goto L_102c73c4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    cf = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) < xi_ld32(XI_PTR(unsigned char *, esi) + (48));
E_102c73ac:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edx));
    if (!cf)
    {
        loc_c = edx;
E_102c73b9:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx - edx));
        loc_14 = ecx - edx;
        ecx = ecx - edx;
    }
    else
    {
        loc_c = edx;
E_102c73b1:
        t88 = eax - edx - 1u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t88));
        loc_14 = t88;
    }
E_102c73be:
    if (loc_14 != 0u) goto L_102c7426;
L_102c73c4: ;
E_102c73c4:
    t89 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t89));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    *out_eax = loc_c;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-56)));
    t90 = inflate_flush(esi, edi, t89, loc_3c, edx, esi, ebx, edi, edi, t89, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t91 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    arg_0xc = (uint32_t)(t90);
    t92 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t92));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) >= t91)
    {
        ecx = t91;
        loc_c = t92;
E_102c73f2:
        t94 = xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - loc_c;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t94));
        loc_14 = t94;
    }
    else
    {
        ecx = t91;
        loc_c = t92;
E_102c73e7:
        t93 = ecx - loc_c - 1u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t93));
        loc_14 = t93;
    }
E_102c73fb:
    if (loc_c != xi_ld32(XI_PTR(unsigned char *, esi) + (44)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
E_102c7403:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) != ecx)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
            cf = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) < ecx;
E_102c740a:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
            if (!cf)
            {
                loc_c = eax;
E_102c7417:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edx - eax));
                loc_14 = edx - eax;
                edx = edx - eax;
            }
            else
            {
                loc_c = eax;
E_102c740f:
                t95 = ecx - eax - 1u;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t95));
                ecx = t95;
                loc_14 = t95;
            }
        }
    }
E_102c741c:
    if (loc_14 == 0u) goto L_102c7809;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c7426: ;
E_102c7426:
    t97 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t97));
    if (t97 <= loc_8)
    {
        ecx = loc_8;
        loc_10 = t97;
    }
    else
    {
        ecx = loc_8;
E_102c7437:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        loc_10 = ecx;
    }
E_102c743a:
    if (loc_10 <= loc_14)
    {
        eax = loc_14;
    }
    else
    {
        eax = loc_14;
E_102c7442:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        loc_10 = eax;
    }
E_102c7445:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_c));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
    pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(loc_38));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    t100 = xi_ld32(pnx_sp0 + (-8)) - xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t100));
    t101 = xi_ld32(pnx_sp0 + (-12)) + xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t101));
    t102 = xi_ld32(pnx_sp0 + (-20)) - xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t102));
    t103 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - t103));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != xi_ld32(pnx_sp0 + (-16)))
    {
        ecx = t98;
        edx = t99;
        ebx = ebx + t103;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_8 = t100;
        loc_c = t101;
        loc_14 = t102;
        goto L_102c7223;
    }
    ecx = t98;
    edx = t99;
    ebx = ebx + t103;
    loc_8 = t100;
    loc_c = t101;
    loc_14 = t102;
E_102c746b:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102c7375;
L_102c7470: ;
E_102c7470:
    ecx = arg_0x8;
L_102c7495: ;
E_102c7495:
    if (ecx < 0xeu) goto L_102c7475;
E_102c749a:
    t9 = arg_0x4 & 0x3fffu;
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t9));
    if ((t9 & 0x1fu) > 0x1du)
    {
        ecx = t9 & 0x1fu;
        goto L_102c7811;
    }
    eax = t9;
    ecx = t9 & 0x1fu;
E_102c74b3:
    if ((eax >> 5u & 0x1fu) > 0x1du) goto L_102c7811;
    eax = eax >> 5u & 0x1fu;
E_102c74c2:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
    t10 = eax + ecx + 0x102u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t11));
    *out_eax = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), 4u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t12));
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_102c78a2;
    }
    edx = t14;
E_102c74e0:
    arg_0x4 = (uint32_t)(arg_0x4 >> 0xeu);
    arg_0x8 = (uint32_t)(arg_0x8 - 0xeu);
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(4u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102c74f2: ;
E_102c74f2:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) >= (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 0xau) + 4u) goto L_102c7571;
L_102c7500: ;
E_102c7500:
    ecx = arg_0x8;
L_102c7525: ;
E_102c7525:
    if (ecx < 3u) goto L_102c7505;
E_102c752a:
    t15 = arg_0x4;
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x10343388u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    arg_0x8 = (uint32_t)(arg_0x8 - 3u);
    arg_0x4 = (uint32_t)(arg_0x4 >> 3u);
    xi_st32(XI_PTR(unsigned char *, t16 * 4u + t17), (uint32_t)(t15 & 7u));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) < (t18 >> 0xau) + 4u)
    {
        edx = t17;
        goto L_102c7500;
    }
    edx = t17;
E_102c755b:
L_102c7571: ;
E_102c7571:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) < 0x13u) goto L_102c755d;
E_102c7577:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0x14u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi + 0x10u));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(7u));
    *out_eax = esi + 0x10u;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    t22 = inflate_trees_bits(XI_CAST(unsigned char *, esi + 0x14u), t21, esi + 0x10u, esi + 0x14u, t20, edi, ebx, edi, edx, esi, of, pf, sf, zf, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t22));
    if (t22 != 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_10 = t22;
        goto L_102c7820;
    }
    eax = t22;
E_102c759f:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) & eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(5u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102c76cb: ;
E_102c76cb:
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) < (t25 & 0x1fu) + (t25 >> 5u & 0x1fu) + 0x102u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t25 >> 5u & 0x1fu;
        goto L_102c75ad;
    }
    edx = t25 >> 5u & 0x1fu;
E_102c76eb:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(6u));
    t29 = (t27 >> 5u & 0x1fu) + 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t29));
    t30 = (t27 & 0x1fu) + 0x101u;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t30));
    *out_eax = t30;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t31 = inflate_trees_dynamic(0u, XI_CAST(unsigned char *, t29), t30, t29, t28, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), t26, edi, ebx, edi, esi, t30, t29, t28, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), t26, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t31));
    if (t31 != 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        loc_10 = t31;
        goto L_102c7886;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
E_102c773d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    t34 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t34));
    t35 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(9u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t36 = (inflate_codes_new(0u, XI_CAST(unsigned char *, ecx), 9u, 6u, t35, t34, edi, in_ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0u)
    {
        ecx = t37;
        edx = t38;
        goto L_102c78a2;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
E_102c775a:
    t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t39));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(eax));
    t40 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t40));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t39));
    t41 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(6u));
    ecx = xi_ld32(pnx_sp0 + (-64));
    edx = t41;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102c776e: ;
E_102c776e:
    t42 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t42));
    t43 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t43));
    t44 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t44));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    t45 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) - t45));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    *out_eax = loc_c;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t46 = (inflate_codes(esi, edi, t42, loc_3c, ebx, edi, esi, esi, edi, t42, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 != 1u)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
        goto L_102c78eb;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
E_102c77a5:
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
    (inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t49, edi), 0u);
    t50 = (*out_edx);
    t51 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t51));
    t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t52);
    t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    arg_0x8 = (uint32_t)(t54);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t55));
    if (t55 >= xi_ld32(XI_PTR(unsigned char *, esi) + (48)))
    {
        ecx = t55;
        edx = t50;
        ebx = t53;
        loc_8 = t51;
        loc_c = t55;
E_102c77da:
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - loc_c;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
        ecx = t55;
        edx = t50;
        ebx = t53;
        loc_8 = t51;
        loc_c = t55;
E_102c77d5:
        eax = eax - ecx - 1u;
    }
E_102c77e0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) != 0u) goto L_102c78a6;
    loc_14 = eax;
E_102c77ed:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102c7223;
L_102c7475: ;
E_102c7475:
    if (loc_8 == 0u) goto L_102c7826;
E_102c747f:
    t87 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t87 << (ecx & 0x1fu));
    arg_0x8 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c7495;
L_102c7505: ;
E_102c7505:
    if (loc_8 == 0u) goto L_102c7826;
E_102c750f:
    t19 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t19 << (ecx & 0x1fu));
    arg_0x8 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c7525;
L_102c755d: ;
E_102c755d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, 0x10343388u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 4u)) * 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    goto L_102c7571;
L_102c75ad: ;
E_102c75ad:
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
L_102c75d3: ;
E_102c75d3:
    if (arg_0x8 < eax) goto L_102c75b2;
E_102c75d8:
    t64 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t64));
    t65 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t65));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) >= 0x10u)
    {
        edx = t65;
        loc_10 = t64;
        loc_18 = t65;
        goto L_102c7613;
    }
    ecx = t64;
    edx = t65;
    cf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) < 0x10u;
    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) - 0x10u));
    zf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) == 0x10u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) - 0x10u) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) ^ 0x10u) & (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4) * 8u + 4u)) - 0x10u)) >> 0x1fu;
E_102c75fa:
    arg_0x4 = (uint32_t)(arg_0x4 >> (ecx & 0x1fu));
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    arg_0x8 = (uint32_t)(arg_0x8 - ecx);
    xi_st32(XI_PTR(unsigned char *, t66 + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) * 4u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u));
    goto L_102c76cb;
L_102c75b2: ;
E_102c75b2:
    if (loc_8 == 0u) goto L_102c7826;
E_102c75bc:
    t82 = arg_0x8;
    t83 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t83 << (t82 & 0x1fu));
    arg_0x8 = (uint32_t)(arg_0x8 + 8u);
    ecx = t82;
    edx = t83 << (t82 & 0x1fu);
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c75d3;
L_102c7613: ;
E_102c7613:
    if (edx != 0x12u)
    {
E_102c761d:
        eax = edx - 0xeu;
    }
    else
    {
E_102c7618:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(7u));
        eax = 7u;
    }
E_102c7620:
    t67 = (edx == 0x12u) * 8u + 3u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t67));
    loc_14 = t67;
L_102c7655: ;
E_102c7655:
    if (arg_0x8 < eax + loc_10)
    {
        ecx = loc_10;
        edx = eax + loc_10;
        goto L_102c7634;
    }
    ecx = loc_10;
    cf = arg_0x8 < eax + loc_10;
    pf = PARITY((uint8_t)(arg_0x8 - (eax + loc_10)));
    zf = arg_0x8 == eax + loc_10;
    sf = (int32_t)(arg_0x8 - (eax + loc_10)) < 0;
    of = ((arg_0x8 ^ eax + loc_10) & (arg_0x8 ^ arg_0x8 - (eax + loc_10))) >> 0x1fu;
E_102c7660:
    arg_0x4 = (uint32_t)(arg_0x4 >> (ecx & 0x1fu));
    t68 = loc_14 + (xi_ld32(XI_PTR(unsigned char *, 0x103cac48u + eax * 4u)) & arg_0x4);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t68));
    arg_0x4 = (uint32_t)(arg_0x4 >> (eax & 0x1fu));
    t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    arg_0x8 = (uint32_t)(arg_0x8 - (eax + loc_10));
    t70 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    if (t68 + t69 > (t70 & 0x1fu) + (t70 >> 5u & 0x1fu) + 0x102u)
    {
        eax = (t70 & 0x1fu) + (t70 >> 5u & 0x1fu) + 0x102u;
        ecx = t69;
        edx = t68 + t69;
        goto L_102c783e;
    }
    eax = (t70 & 0x1fu) + (t70 >> 5u & 0x1fu) + 0x102u;
    ecx = t69;
    edx = t68 + t69;
    loc_14 = t68;
E_102c76a2:
    if (loc_18 != 0x10u) goto L_102c76ba;
E_102c76a8:
    if (ecx < 1u) goto L_102c783e;
E_102c76b1:
    eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) - 4u));
L_102c76bc: ;
E_102c76bc:
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (12))), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
    if (loc_14 != 1u)
    {
        ecx = ecx + 1u;
        loc_14 = loc_14 - 1u;
        goto L_102c76bc;
    }
    ecx = ecx + 1u;
E_102c76c8:
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(ecx));
    goto L_102c76cb;
L_102c7634: ;
E_102c7634:
    if (loc_8 == 0u) goto L_102c7826;
E_102c763e:
    t80 = arg_0x8;
    t81 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
    arg_0x4 = (uint32_t)(arg_0x4 | t81 << (t80 & 0x1fu));
    arg_0x8 = (uint32_t)(arg_0x8 + 8u);
    ebx = ebx + 1u;
    loc_8 = loc_8 - 1u;
    goto L_102c7655;
L_102c76ba: ;
E_102c76ba:
    eax = 0u;
    goto L_102c76bc;
L_102c77f5: ;
E_102c77f5:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c9540u));
L_102c7802: ;
E_102c7802:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xfffffffdu));
    loc_40 = 0xfffffffdu;
L_102c78fa: ;
E_102c78fa:
    t126 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t126));
    eax = arg_0x8;
    goto L_102c7903;
L_102c7809: ;
E_102c7809:
    t96 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t96));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_40 = t96;
    goto L_102c78fa;
L_102c7811: ;
E_102c7811:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c951cu));
    goto L_102c7802;
L_102c7820: ;
E_102c7820:
    zf = loc_10 + 3u == 0u;
L_102c788a: ;
E_102c788a:
    if (zf)
    {
E_102c788c:
        t84 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t84));
        t85 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t85));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t85), (uint32_t)(uintptr_t)(t84));
        t86 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(9u));
        ecx = xi_ld32(pnx_sp0 + (-64));
        edx = t86;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102c789d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_10));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_40 = loc_10;
    goto L_102c78fa;
L_102c7826: ;
E_102c7826:
    t123 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t123));
    t124 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t124));
    t125 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t125));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
    loc_40 = t123;
    goto L_102c790c;
L_102c783e: ;
E_102c783e:
    t71 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t71));
    t72 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t72));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t72), (uint32_t)(uintptr_t)(t71));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0x103c9500u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xfffffffdu));
    t76 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t76));
    t77 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
    t78 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) - t78));
    t79 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    inflate_flush(esi, edi, 0xfffffffdu, xi_ld32(pnx_sp0 + (-68)), t74, esi, ebx, edi, edi, 0xfffffffdu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    goto L_102c7925;
L_102c7886: ;
E_102c7886:
    zf = loc_10 + 3u == 0u;
    goto L_102c788a;
L_102c78a2: ;
E_102c78a2:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xfffffffcu));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_40 = 0xfffffffcu;
    goto L_102c78fa;
L_102c78a6: ;
E_102c78a6:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(7u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102c78ac: ;
E_102c78ac:
    t56 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t56));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    *out_eax = loc_c;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
    t57 = inflate_flush(esi, edi, t56, loc_3c, edx, esi, ebx, edi, edi, t56, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t58 = (*out_edx);
    t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t59));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (48)) == xi_ld32(XI_PTR(unsigned char *, esi) + (52)))
    {
        ecx = t59;
        edx = t58;
        loc_c = t59;
        goto L_102c78ee;
    }
    eax = t57;
    edx = t58;
    loc_c = t59;
E_102c78ca:
    t60 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t60));
    t61 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t61));
    t62 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t62));
    t63 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (8)) - t63));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(loc_c));
    ecx = loc_c;
L_102c78eb: ;
E_102c78eb:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    loc_40 = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102c791b;
L_102c78ee: ;
E_102c78ee:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(8u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102c78f4: ;
E_102c78f4:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    loc_40 = 1u;
    goto L_102c78fa;
L_102c78f8: ;
E_102c78f8:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xfffffffeu));
    loc_40 = 0xfffffffeu;
    goto L_102c78fa;
}
