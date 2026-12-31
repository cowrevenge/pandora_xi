/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bd511.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_read_row_102bd511.h"
#include "fn_10317270_10317270.h"
#include "inflate_102c3e9e.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_do_read_intrapixel_102c26c3.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_memcpy_check_102c44e4.h"
#include "png_read_data_102c3c7d.h"
#include "png_read_filter_row_102c69ef.h"
#include "png_read_finish_row_102c6b68.h"
#include "png_read_start_row_102c6d9f.h"
#include "png_reset_crc_102c3647.h"

void png_read_row(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102bd51fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102bd51f;
    case 0x102bd525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd525;
    case 0x102bd526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd526;
    case 0x102bd533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd533;
    case 0x102bd53du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd53d;
    case 0x102bd54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd54e;
    case 0x102bd555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd555;
    case 0x102bd55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd55c;
    case 0x102bd55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd55f;
    case 0x102bd562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd562;
    case 0x102bd565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd565;
    case 0x102bd56cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd56c;
    case 0x102bd579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd579;
    case 0x102bd57eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd57e;
    case 0x102bd587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd587;
    case 0x102bd594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd594;
    case 0x102bd59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd59d;
    case 0x102bd5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5a8;
    case 0x102bd5bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5bc;
    case 0x102bd5c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5c5;
    case 0x102bd5cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5cd;
    case 0x102bd5d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5d5;
    case 0x102bd5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5de;
    case 0x102bd5e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5e7;
    case 0x102bd5ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5ec;
    case 0x102bd5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd5f4;
    case 0x102bd604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd604;
    case 0x102bd609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd609;
    case 0x102bd60du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd60d;
    case 0x102bd615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd615;
    case 0x102bd61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd61e;
    case 0x102bd627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd627;
    case 0x102bd62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd62c;
    case 0x102bd634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd634;
    case 0x102bd63du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd63d;
    case 0x102bd642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd642;
    case 0x102bd648u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd648;
    case 0x102bd651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd651;
    case 0x102bd654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd654;
    case 0x102bd65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd65a;
    case 0x102bd660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd660;
    case 0x102bd662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd662;
    case 0x102bd668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd668;
    case 0x102bd673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; goto E_102bd673;
    case 0x102bd675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102bd675;
    case 0x102bd691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd691;
    case 0x102bd69au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd69a;
    case 0x102bd6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd6a2;
    case 0x102bd6a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd6a8;
    case 0x102bd6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd6b0;
    case 0x102bd6bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6bc;
    case 0x102bd6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6c5;
    case 0x102bd6d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6d5;
    case 0x102bd6e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6e0;
    case 0x102bd6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd6e2;
    case 0x102bd6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6e8;
    case 0x102bd6f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102bd6f1;
    case 0x102bd6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd6fe;
    case 0x102bd705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd705;
    case 0x102bd710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd710;
    case 0x102bd712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd712;
    case 0x102bd71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd71b;
    case 0x102bd71du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd71d;
    case 0x102bd738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bd738;
    case 0x102bd73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bd73b;
    case 0x102bd745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bd745;
    case 0x102bd751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd751;
    case 0x102bd759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bd759;
    case 0x102bd760u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd760;
    case 0x102bd764u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd764;
    case 0x102bd76eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd76e;
    case 0x102bd773u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd773;
    case 0x102bd77au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102bd77a;
    case 0x102bd77cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd77c;
    case 0x102bd788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd788;
    case 0x102bd78au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd78a;
    case 0x102bd792u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd792;
    case 0x102bd797u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd797;
    case 0x102bd79fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd79f;
    case 0x102bd7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd7aa;
    case 0x102bd7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd7ac;
    case 0x102bd7b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd7b4;
    case 0x102bd810u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd810;
    case 0x102bd825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd825;
    case 0x102bd828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd828;
    case 0x102bd842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd842;
    case 0x102bd84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd84e;
    case 0x102bd857u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd857;
    case 0x102bd865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd865;
    case 0x102bd867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd867;
    case 0x102bd86eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd86e;
    case 0x102bd874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd874;
    case 0x102bd875u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd875;
    case 0x102bd87eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd87e;
    case 0x102bd884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd884;
    case 0x102bd88du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd88d;
    case 0x102bd893u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd893;
    case 0x102bd894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd894;
    case 0x102bd899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd899;
    case 0x102bd8b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8b0;
    case 0x102bd8b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8b3;
    case 0x102bd8b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8b8;
    case 0x102bd8cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8cb;
    case 0x102bd8d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bd8d5;
    case 0x102bd8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bd8df;
    case 0x102bd8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bd8e2;
    case 0x102bd8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102bd8e7;
    case 0x102bd8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102bd8eb;
    case 0x102bd8f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8f1;
    case 0x102bd8f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8f4;
    case 0x102bd8fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bd8fa;
    case 0x102bd906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd906;
    case 0x102bd917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd917;
    case 0x102bd91au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bd91a;
    default: break;
    }
E_102bd511:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (108));
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        esi = arg_0x4;
E_102bd51f:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t2 = (uint32_t)(uintptr_t)((png_read_start_row(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
E_102bd525:
        ecx = xi_ld32(pnx_sp0 + (-16));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_102bd526:
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (291));
    if ((uint8_t)t4 == 0u) goto L_102bd660;
E_102bd533:
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (112));
    if ((t5 & 2u) == 0u) goto L_102bd660;
E_102bd53d:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (292)) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
        goto L_102bd634;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
E_102bd54e:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102bd615;
    }
    eax = eax - 1u;
E_102bd555:
    if (eax == 1u) goto L_102bd5f4;
    eax = eax - 1u;
E_102bd55c:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102bd5d5;
    }
    eax = eax - 1u;
E_102bd55f:
    if (eax == 1u) goto L_102bd5a8;
    eax = eax - 1u;
E_102bd562:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102bd57e;
    }
    eax = eax - 1u;
E_102bd565:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_102bd662;
    }
    eax = eax - 1u;
E_102bd56c:
    t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (228));
    if (t6 & 1u) goto L_102bd662;
E_102bd579:
L_102bd654: ;
E_102bd654:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x8u;

    *out_eax = (png_read_finish_row(0u, XI_CAST(unsigned char *, ecx), esi, 0u, ebx, edi, edx, esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_102bd65a:
    ebx = in_ebx;
L_102bd91a: ;
E_102bd91a:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102bd57e: ;
E_102bd57e:
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (228));
    if (t7 & 1u) goto L_102bd594;
E_102bd587:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
    if (t8 >= 2u) goto L_102bd662;
L_102bd594: ;
E_102bd594:
    t9 = arg_0xc;
    if (t9 == 0u) goto L_102bd654;
E_102bd59d:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f4cu))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f4cu));
L_102bd648: ;
E_102bd648:
    t22 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    t23 = pnx_gcall_at(pnx_esp, 0x102c63eeu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(loc_10));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102bd651:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102bd654;
L_102bd5a8: ;
E_102bd5a8:
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (228));
    if ((t10 & 3u) == 2u)
    {
        eax = t10;
        ecx = t10 & 3u;
        goto L_102bd662;
    }
    eax = t10;
    ecx = t10 & 3u;
E_102bd5bc:
    t11 = arg_0xc;
    if (t11 == 0u) goto L_102bd654;
E_102bd5c5:
    if ((eax & 2u) == 0u) goto L_102bd654;
E_102bd5cd:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f48u))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f48u));
    goto L_102bd648;
L_102bd5d5: ;
E_102bd5d5:
    t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (228));
    if ((t12 & 3u) != 0u) goto L_102bd5e7;
E_102bd5de:
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
    if (t13 >= 3u) goto L_102bd662;
L_102bd5e7: ;
E_102bd5e7:
    t14 = arg_0xc;
    if (t14 == 0u) goto L_102bd654;
E_102bd5ec:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f44u))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f44u));
    goto L_102bd648;
L_102bd5f4: ;
E_102bd5f4:
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (228));
    if ((t15 & 7u) == 4u)
    {
        eax = t15;
        ecx = t15 & 7u;
        goto L_102bd662;
    }
    eax = t15;
    ecx = t15 & 7u;
E_102bd604:
    t16 = arg_0xc;
    if (t16 == 0u) goto L_102bd654;
E_102bd609:
    if ((eax & 4u) == 0u) goto L_102bd654;
E_102bd60d:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f40u))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f40u));
    goto L_102bd648;
L_102bd615: ;
E_102bd615:
    t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (228));
    if ((t17 & 7u) != 0u) goto L_102bd627;
E_102bd61e:
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (200));
    if (t18 >= 5u) goto L_102bd662;
L_102bd627: ;
E_102bd627:
    t19 = arg_0xc;
    if (t19 == 0u) goto L_102bd654;
E_102bd62c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f3cu))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f3cu));
    goto L_102bd648;
L_102bd634: ;
E_102bd634:
    t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (228));
    if ((t20 & 7u) == 0u) goto L_102bd662;
E_102bd63d:
    t21 = arg_0xc;
    if (t21 == 0u) goto L_102bd654;
E_102bd642:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10342f38u))));
    loc_10 = (XI_GLOBAL(uint32_t, 0x10342f38u));
    goto L_102bd648;
L_102bd660: ;
E_102bd660:
L_102bd662: ;
E_102bd662:
    t26 = xi_ld8(XI_PTR(unsigned char *, esi) + (104));
    if ((t26 & 4u) == 0u)
    {
E_102bd668:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103c7f1cu));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        *out_eax = (png_error(0u, esi, 0x103c7f1cu, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x103c7f1cu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t27 = (*out_edx);
        edx = t27;
E_102bd673:
        ecx = 0x103c7f1cu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_102bd675:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (236));
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(t28));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (220));
    xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(t29));
    eax = t29;
    ebx = esi + 0x74u;
L_102bd691: ;
E_102bd691:
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
    if (t30 == 0u)
    {
E_102bd69a:
        t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
        if (t31 == 0u)
        {
E_102bd6a2:
            edi = esi + 0x11cu;
L_102bd6a8: ;
E_102bd6a8:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x10u;

            *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, (*out_eax), ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
E_102bd6b0:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x18u;

            *out_eax = (png_read_data(0u, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            ecx = t34;
            edx = t35;
E_102bd6bc:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;

            t36 = (png_get_uint_32((uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx), 0u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
E_102bd6c5:
            xi_st32(XI_PTR(unsigned char *, esi) + (268), (uint32_t)(eax));
            if (eax > 0x7fffffffu)
            {
E_102bd6d5:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7e40u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x10u;

                t39 = (png_error(0u, esi, 0x103c7e40u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x103c7e40u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t40 = (*out_edx);
                eax = t39;
                edx = t40;
E_102bd6e0:
                ecx = 0x103c7e40u;
            }
E_102bd6e2:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;

            t41 = (png_reset_crc(XI_CAST(uint32_t *, esi), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
E_102bd6e8:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0x14u;

            t44 = (png_crc_read(esi, edi, 4u, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
E_102bd6f1:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10342e0cu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x20u;

            t47 = fn_10317270(XI_CAST(unsigned char *, ecx), edi, 0x10342e0cu, 4u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
E_102bd6fe:
            if (eax != 0u)
            {
E_102bd705:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7f04u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x10u;

                t50 = (png_error(0u, esi, 0x103c7f04u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x103c7f04u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t51 = (*out_edx);
                eax = t50;
                edx = t51;
E_102bd710:
                ecx = 0x103c7f04u;
            }
E_102bd712:
            t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
            if (t52 == 0u) goto L_102bd6a8;
E_102bd71b: ;
        }
E_102bd71d:
        t53 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
        t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (172));
        t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
        t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (176));
        xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(t53));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t54));
        if (t56 <= t55)
        {
            eax = t53;
            ecx = t54;
            edx = t55;
        }
        else
        {
            eax = t53;
            ecx = t54;
            edx = t55;
E_102bd738:
            xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(edx));
        }
E_102bd73b:
        t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t57));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x10u;

        *out_eax = (png_crc_read(esi, ecx, t57, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
E_102bd745:
        t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
        t61 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
        xi_st32(XI_PTR(unsigned char *, esi) + (268), (uint32_t)(t60 - t61));
        eax = t61;
    }
E_102bd751:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t62 = inflate(0u, ebx, 1u, edi, edx, esi, ebx, esi, (pnx_esp - 0xcu), ebx, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_102bd759:
    if (eax == 1u) goto L_102bd78a;
E_102bd760:
    if (eax == 0u)
    {
        ecx = 1u;
    }
    else
    {
E_102bd764:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (140)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (140));
        }
        else
        {
E_102bd76e:
            eax = 0x103c7ef0u;
        }
E_102bd773:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;

        t64 = (png_error(0u, esi, eax, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), esi, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
E_102bd77a:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102bd77c:
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (132));
    if (t66 != 0u) goto L_102bd691;
E_102bd788:
L_102bd7b4: ;
E_102bd7b4:
    t74 = xi_ld8(XI_PTR(unsigned char *, esi) + (294));
    t75 = xi_ld8(XI_PTR(unsigned char *, esi) + (298));
    xi_st8(XI_PTR(unsigned char *, esi) + (266), (uint8_t)((uint8_t)t75));
    t76 = xi_ld8(XI_PTR(unsigned char *, esi) + (295));
    xi_st8(XI_PTR(unsigned char *, esi) + (265), (uint8_t)((uint8_t)t76));
    t77 = xi_ld8(XI_PTR(unsigned char *, esi) + (297));
    xi_st8(XI_PTR(unsigned char *, esi) + (267), (uint8_t)((uint8_t)t77));
    xi_st8(XI_PTR(unsigned char *, esi) + (264), (uint8_t)((uint8_t)t74));
    t78 = xi_ld32(XI_PTR(unsigned char *, esi) + (224));
    t79 = xi_ld32(XI_PTR(unsigned char *, esi) + (224));
    xi_st32(XI_PTR(unsigned char *, esi) + (256), (uint32_t)(t78));
    t80 = ((uint8_t)t77 * t79 + 7u) >> 3u;
    t81 = xi_ld32(XI_PTR(unsigned char *, esi) + (236));
    xi_st32(XI_PTR(unsigned char *, esi) + (260), (uint32_t)(t80));
    if (xi_ld8(XI_PTR(unsigned char *, t81) + (0)) == 0u)
    {
        ecx = (t80 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t81) + (0));
        edi = esi + 0x100u;
    }
    else
    {
        eax = t81;
        ecx = (t80 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t81) + (0));
        edi = esi + 0x100u;
E_102bd810:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint8_t)ecx));
        t82 = xi_ld32(XI_PTR(unsigned char *, esi) + (232)) + 1u;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + 1u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x10u;

        *out_eax = png_read_filter_row(esi, edi, eax + 1u, t82, (uint8_t)ecx, (*out_eax), t82, edx, esi, esi, (pnx_esp - 0x18u));
        t83 = (*out_ecx);
        t84 = (*out_edx);
        ecx = t83;
        edx = t84;
E_102bd825: ;
    }
E_102bd828:
    t85 = xi_ld32(XI_PTR(unsigned char *, esi) + (216)) + 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t85));
    t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (236));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t86));
    t87 = xi_ld32(XI_PTR(unsigned char *, esi) + (232));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t87));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_eax = t85;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t88 = (png_memcpy_check(esi, t87, t86, t85, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_102bd842:
    t91 = xi_ld8(XI_PTR(unsigned char *, esi) + (560));
    if ((t91 & 4u) != 0u)
    {
E_102bd84e:
        t92 = xi_ld8(XI_PTR(unsigned char *, esi) + (568));
        if ((uint8_t)t92 == 0x40u)
        {
E_102bd857:
            t93 = xi_ld32(XI_PTR(unsigned char *, esi) + (236)) + 1u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t93));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            *out_eax = t93;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;

            t94 = png_do_read_intrapixel(XI_CAST(unsigned char *, ecx), edi, edi, t93);
            t95 = (*out_edx);
            eax = t94;
            edx = t95;
E_102bd865:
            ecx = xi_ld32(pnx_sp0 + (-20));
        }
    }
E_102bd867:
    t96 = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
    if (t96 != 0u)
    {
E_102bd86e:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_ebx = 0u;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;

        t97 = pnx_gcall_at(pnx_esp, 0x102bf6a6u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 1u, (uint32_t)(uintptr_t)(esi));
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
E_102bd874:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102bd875:
    t99 = xi_ld8(XI_PTR(unsigned char *, esi) + (291));
    if ((uint8_t)t99 == 0u) goto L_102bd8cb;
E_102bd87e:
    t100 = xi_ld8(XI_PTR(unsigned char *, esi) + (112));
    if ((t100 & 2u) == 0u) goto L_102bd8cb;
E_102bd884:
    t101 = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
    if ((uint8_t)t101 < 6u)
    {
E_102bd88d:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;

        t102 = pnx_gcall_at(pnx_esp, 0x102c665au, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t103 = (*out_edx);
        eax = t102;
        edx = t103;
E_102bd893:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102bd894:
    t104 = arg_0xc;
    if (t104 != 0u)
    {
E_102bd899:
        t105 = xi_ld32(XI_PTR(unsigned char *, 0x10342f38u + xi_ld8(XI_PTR(unsigned char *, esi) + (292)) * 4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t105));
        t106 = arg_0xc;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t106));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
        *out_ecx = ecx;
        *out_edx = edx;
        t107 = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
        pnx_esp = pnx_sp0_src - 0x10u;

        t108 = pnx_gcall_at(pnx_esp, 0x102c63eeu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t106), (uint32_t)(uintptr_t)(t105));
        t109 = (*out_ecx);
        t110 = (*out_edx);
        eax = t108;
        ecx = t109;
        edx = t110;
E_102bd8b0: ;
    }
E_102bd8b3:
    t111 = arg_0x8;
    if (t111 == 0u) goto L_102bd8f4;
E_102bd8b8:
    t112 = xi_ld32(XI_PTR(unsigned char *, 0x10342f1cu + xi_ld8(XI_PTR(unsigned char *, esi) + (292)) * 4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t112));
    t113 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t113));
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
    loc_14 = t112;
    loc_18 = t113;
L_102bd8eb: ;
E_102bd8eb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t121 = pnx_gcall_at(pnx_esp, 0x102c63eeu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(loc_14));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_102bd8f1:
L_102bd8f4: ;
E_102bd8f4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_ebx = 0u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;

    *out_eax = (png_read_finish_row(0u, XI_CAST(unsigned char *, ecx), esi, 0u, ebx, edi, edx, esi, ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t124 = (*out_edx);
    edx = t124;
E_102bd8fa:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (408)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (408));
        ebx = xi_ld32(pnx_sp0 + (-16));
E_102bd906:
        t125 = xi_ld8(XI_PTR(unsigned char *, esi) + (292));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t125));
        t126 = xi_ld32(XI_PTR(unsigned char *, esi) + (228));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t126));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t125), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t126), (uint32_t)(uintptr_t)(t125));
E_102bd917: ;
    }
    goto L_102bd91a;
L_102bd78a: ;
E_102bd78a:
    t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (132));
    if (t67 != 0u) goto L_102bd79f;
E_102bd792:
    t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
    if (t68 != 0u) goto L_102bd79f;
E_102bd797:
    t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (268));
    if (t69 == 0u)
    {
        ecx = 1u;
        goto L_102bd7ac;
    }
L_102bd79f: ;
E_102bd79f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c7ed8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;

    t70 = (png_error(0u, esi, 0x103c7ed8u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0xcu), esi, 0x103c7ed8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_102bd7aa:
    ecx = 0x103c7ed8u;
L_102bd7ac: ;
E_102bd7ac:
    t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t72 | 8u));
    t73 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(t73 | 0x20u));
    goto L_102bd7b4;
L_102bd8cb: ;
E_102bd8cb:
    t114 = arg_0x8;
    if (t114 != 0u)
    {
E_102bd8d5:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffu));
        t115 = arg_0x8;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t115));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;

        t116 = pnx_gcall_at(pnx_esp, 0x102c63eeu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t115), 0xffu);
        t117 = (*out_ecx);
        t118 = (*out_edx);
        eax = t116;
        ecx = t117;
        edx = t118;
E_102bd8df: ;
    }
E_102bd8e2:
    t119 = arg_0xc;
    if (t119 == 0u) goto L_102bd8f4;
E_102bd8e7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffu));
    t120 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t120));
    loc_14 = 0xffu;
    loc_18 = t120;
    goto L_102bd8eb;
}
