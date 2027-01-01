/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a7880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntIPtryDHCP_102a7880.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "sqMemFree_10276110.h"

void ntIPtryDHCP(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
    uint32_t loc_34;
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
    switch (pnx_entry)
    {
    case 0x102a789au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102a789a;
    case 0x102a78a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78a9;
    case 0x102a78b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78b8;
    case 0x102a78e1u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78e1;
    case 0x102a78eau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a78ea;
    case 0x102a78f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78f1;
    case 0x102a78f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78f5;
    case 0x102a78fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a78fa;
    case 0x102a7909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7909;
    case 0x102a7919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7919;
    case 0x102a792du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a792d;
    case 0x102a793eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a793e;
    case 0x102a7952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7952;
    case 0x102a795cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a795c;
    case 0x102a795fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a795f;
    case 0x102a7981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7981;
    case 0x102a7990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7990;
    case 0x102a79a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79a2;
    case 0x102a79b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79b4;
    case 0x102a79c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79c6;
    case 0x102a79d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79d8;
    case 0x102a79eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79ea;
    case 0x102a79fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a79fc;
    case 0x102a7a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a0e;
    case 0x102a7a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a20;
    case 0x102a7a32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a32;
    case 0x102a7a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a44;
    case 0x102a7a56u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a56;
    case 0x102a7a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7a65;
    case 0x102a7a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7a8b;
    case 0x102a7a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7a90;
    case 0x102a7a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7a99;
    case 0x102a7aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7aa1;
    case 0x102a7aa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7aa8;
    case 0x102a7ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7ab8;
    case 0x102a7abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7abe;
    case 0x102a7acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7acf;
    case 0x102a7adfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7adf;
    case 0x102a7ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7ae3;
    case 0x102a7af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7af6;
    case 0x102a7b20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7b20;
    case 0x102a7b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7b22;
    case 0x102a7b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7b26;
    case 0x102a7b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7b3a;
    case 0x102a7b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7b5e;
    case 0x102a7b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7b62;
    case 0x102a7b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7b74;
    case 0x102a7b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a7b89;
    case 0x102a7b8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7b8d;
    case 0x102a7ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7ba1;
    case 0x102a7bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7bb7;
    case 0x102a7bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7bcd;
    case 0x102a7be3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7be3;
    case 0x102a7bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a7bf5;
    case 0x102a7bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7bf9;
    case 0x102a7c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7c0b;
    case 0x102a7c1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7c1d;
    case 0x102a7c30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7c30;
    case 0x102a7c45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7c45;
    case 0x102a7c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102a7c56;
    case 0x102a7c5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7c5b;
    case 0x102a7c7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7c7d;
    case 0x102a7ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7ca0;
    case 0x102a7cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7cb3;
    case 0x102a7cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7cce;
    case 0x102a7ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102a7cee;
    case 0x102a7d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102a7d05;
    case 0x102a7d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7d19;
    case 0x102a7d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7d29;
    case 0x102a7d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7d3a;
    case 0x102a7d55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7d55;
    case 0x102a7d75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102a7d75;
    case 0x102a7d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102a7d88;
    case 0x102a7d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a7d9d;
    case 0x102a7dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7dad;
    case 0x102a7db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102a7db6;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp)); t2 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t1, 2u, 3u, 0u, (*out_edi), in_edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    esi = t1;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    E_102a789a: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c)); xi_st32(pnx_sp0 + (-40), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(3u)); t4 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    eax = t4;
    ecx = t5;
    E_102a78a9: ;
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(2u)); xi_st32(pnx_sp0 + (-52), (uint32_t)(3u)); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, 4u, 4u, 0u, (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102a78b8: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x103be2dcu + (uint32_t)(int16_t)(uint16_t)arg_0x4 * 0xcu)) * xi_ld32(pnx_sp0 + (-8)) > 4u)
    {
        ecx = (uint32_t)(int16_t)(uint16_t)arg_0x4;
        ebp = (in_ebp & 0xffff0000u) | (uint16_t)arg_0x4;
        edi = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7a56;
    }
    ecx = (uint32_t)(int16_t)(uint16_t)arg_0x4;
    ebx = (uint32_t)(int16_t)(uint16_t)arg_0x4 * 0xcu;
    edi = xi_ld32(pnx_sp0 + (-8));
    E_102a78e1: ;
    if (edi == 0u)
    {
        eax = 0u;
        ebp = 4u;
        goto L_102a795f;
    }
    E_102a78ea: ;
    arg_0x4 = ecx - 1u;
    eax = 0u;
    ecx = ecx - 1u;
    ebp = 4u;
L_102a78f5: ;
    E_102a78f5: ;
    if (ecx > 8u) goto L_102a795c;
    E_102a78fa: ;
    switch (ecx)
    {
    case 0: case 1: case 5: case 6: goto L_102a7909;
    case 2: case 7: edx = 1u; goto L_102a7919;
    case 3: case 8: goto L_102a793e;
    case 4: goto L_102a795c;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_102a78f1: ;
    E_102a78f1: ;
    ecx = arg_0x4;
    goto L_102a78f5;
L_102a7909: ;
    E_102a7909: ;
    t9 = (XI_GLOBAL(uint32_t, 0x109a286cu)) + 1u;
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t9);
    ebp = ebp - 1u;
L_102a795c: ;
    E_102a795c: ;
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_102a78f1;
    }
L_102a795f: ;
    E_102a795f: ;
    t10 = ebp + (XI_GLOBAL(uint32_t, 0x109a286cu));
    t11 = xi_ld16(pnx_sp0 + (-12));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t10);
    if ((uint32_t)(int16_t)t11 - 0x100u > 0x3du) goto L_102a7db6;
    ecx = (uint32_t)(int16_t)t11 - 0x100u;
    E_102a7981: ;
    switch (ecx)
    {
    case 0: goto L_102a79c6;
    case 1: goto L_102a79d8;
    case 2: goto L_102a79a2;
    case 3: goto L_102a7a0e;
    case 6: goto L_102a79b4;
    case 17: goto L_102a7a32;
    case 21: goto L_102a7990;
    case 22: goto L_102a7a44;
    case 23: goto L_102a7a20;
    case 28: goto L_102a79ea;
    case 61: goto L_102a79fc;
    case 4: case 5: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 18: case 19: case 20: case 24: case 25: case 26: case 27: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: goto L_102a7db6;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_102a7919: ;
    E_102a7919: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x103be2d8u + ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, 2u, t8, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102a792d: ;
    eax = (uint16_t)xi_ld32(pnx_sp0 + (-8));
    ebp = ebp - 2u;
    goto L_102a795c;
L_102a793e: ;
    E_102a793e: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x103be2d8u + ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), esi, 4u, t7, 0u, (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102a7952: ;
    eax = xi_ld32(pnx_sp0 + (-4));
    ebp = ebp - 4u;
    goto L_102a795c;
L_102a7990: ;
    E_102a7990: ;
    t43 = xi_ld32(pnx_sp0 + (-20));
    t44 = xi_ld32(pnx_sp0 + (-24));
    t45 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x624u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t44;
    *out_edi = t45;
    *out_ebp = t43;
    return;
L_102a79a2: ;
    E_102a79a2: ;
    t40 = xi_ld32(pnx_sp0 + (-20));
    t41 = xi_ld32(pnx_sp0 + (-24));
    t42 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x628u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t41;
    *out_edi = t42;
    *out_ebp = t40;
    return;
L_102a79b4: ;
    E_102a79b4: ;
    t37 = xi_ld32(pnx_sp0 + (-20));
    t38 = xi_ld32(pnx_sp0 + (-24));
    t39 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x614u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t38;
    *out_edi = t39;
    *out_ebp = t37;
    return;
L_102a79c6: ;
    E_102a79c6: ;
    t34 = xi_ld32(pnx_sp0 + (-20));
    t35 = xi_ld32(pnx_sp0 + (-24));
    t36 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x60cu), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return;
L_102a79d8: ;
    E_102a79d8: ;
    t31 = xi_ld32(pnx_sp0 + (-20));
    t32 = xi_ld32(pnx_sp0 + (-24));
    t33 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x610u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    return;
L_102a79ea: ;
    E_102a79ea: ;
    t28 = xi_ld32(pnx_sp0 + (-20));
    t29 = xi_ld32(pnx_sp0 + (-24));
    t30 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x61cu), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t29;
    *out_edi = t30;
    *out_ebp = t28;
    return;
L_102a79fc: ;
    E_102a79fc: ;
    t25 = xi_ld32(pnx_sp0 + (-20));
    t26 = xi_ld32(pnx_sp0 + (-24));
    t27 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x620u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    return;
L_102a7a0e: ;
    E_102a7a0e: ;
    t22 = xi_ld32(pnx_sp0 + (-20));
    t23 = xi_ld32(pnx_sp0 + (-24));
    t24 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x618u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t23;
    *out_edi = t24;
    *out_ebp = t22;
    return;
L_102a7a20: ;
    E_102a7a20: ;
    t19 = xi_ld32(pnx_sp0 + (-20));
    t20 = xi_ld32(pnx_sp0 + (-24));
    t21 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x630u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return;
L_102a7a32: ;
    E_102a7a32: ;
    t16 = xi_ld32(pnx_sp0 + (-20));
    t17 = xi_ld32(pnx_sp0 + (-24));
    t18 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x634u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    return;
L_102a7a44: ;
    E_102a7a44: ;
    t13 = xi_ld32(pnx_sp0 + (-20));
    t14 = xi_ld32(pnx_sp0 + (-24));
    t15 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x638u), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t14;
    *out_edi = t15;
    *out_ebp = t13;
    return;
L_102a7a56: ;
    E_102a7a56: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), esi, 4u, 4u, 0u, (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t46 = (*out_edx);
    edx = t46;
    E_102a7a65: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a286cu))));
    t47 = xi_ld32(pnx_sp0 + (-4));
    t48 = xi_ld16(pnx_sp0 + (-12));
    t49 = (XI_GLOBAL(uint32_t, 0x109a286cu));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t47);
    if ((uint32_t)(int16_t)t48 == 0x111u)
    {
        eax = (uint32_t)(int16_t)t48 - 0x111u;
        ecx = t47;
        loc_8 = t49;
        goto L_102a7c7d;
    }
    eax = (uint32_t)(int16_t)t48 - 0x111u;
    ecx = t47;
    loc_8 = t49;
    E_102a7a8b: ;
    if (eax == 6u)
    {
        eax = eax - 6u;
        goto L_102a7acf;
    }
    eax = eax - 6u;
    E_102a7a90: ;
    if (eax != 0x29u) goto L_102a7dad;
    E_102a7a99: ;
    if (edi == 0u) goto L_102a7dad;
    E_102a7aa1: ;
    edx = arg_0x8;
    ebx = arg_0x8 + 4u;
L_102a7aa8: ;
    E_102a7aa8: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), ebx, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
    ebx = ebx + 2u;
    E_102a7ab8: ;
    if (edi != 1u)
    {
        edi = edi - 1u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7aa8;
    }
    E_102a7abe: ;
    t52 = xi_ld32(pnx_sp0 + (-8));
    t53 = xi_ld32(pnx_sp0 + (-20));
    t54 = xi_ld32(pnx_sp0 + (-24));
    t55 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t52);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    return;
L_102a7acf: ;
    E_102a7acf: ;
    t56 = (uint16_t)arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((uint16_t)t56 != 3u) goto L_102a7b22;
    E_102a7adf: ;
    if (edi == 0u)
    {
        ebp = 0u;
        loc_c = 0u;
        goto L_102a7b62;
    }
    ebx = 0u;
    ebp = 0u;
L_102a7ae3: ;
    E_102a7ae3: ;
    t57 = ebx * 2u + (XI_GLOBAL(uint32_t, 0x109a2884u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t57));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = (XI_GLOBAL(uint32_t, 0x109a2884u));
    t58 = (XI_GLOBAL(uint32_t, 0x109a2884u));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); t59 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), t57, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t59;
    E_102a7af6: ;
    t60 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x109a2884u))));
    t61 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0x608u));
    t62 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, ebx * 2u + t61), (uint16_t)((uint16_t)t60));
    if (ebx + 1u < edi)
    {
        edx = t62;
        ebx = ebx + 1u;
        ebp = ebp + (uint16_t)t60;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7ae3;
    }
    eax = t60;
    ecx = t61;
    edx = t62;
    ebp = ebp + (uint16_t)t60;
    E_102a7b20: ;
L_102a7b5e: ;
    E_102a7b5e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebp));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = ebp;
L_102a7b62: ;
    E_102a7b62: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2a2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t69 = (SqMem_AllocZeroed(ebp, 1u, 0x103be434u, 0x2a2u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
    E_102a7b74: ;
    t71 = (uint16_t)arg_0x4;
    t72 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t72), (uint32_t)(eax));
    if ((uint16_t)t71 != 3u)
    {
        ecx = t72;
        ebx = eax;
    E_102a7bf5: ;
        if (edi == 0u) goto L_102a7c30;
        ebp = 0u;
L_102a7bf9: ;
    E_102a7bf9: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t80 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109a2874u))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t80));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        { pnx_callee_eax = (*out_eax); *out_edx = t80; (fn_10313d30(esi, t80, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t81 = (*out_edx);
        edx = t81;
    E_102a7c0b: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        t82 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        *out_ecx = t82;
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); *out_edx = edx; (fn_103121bf(ebx, t82, 1u, esi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t83 = (*out_ecx);
        ecx = t83;
    E_102a7c1d: ;
        if (ebp + 1u < edi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u))));
            ebx = ebx + xi_ld32(XI_PTR(unsigned char *, ebp * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u))));
            ebp = ebp + 1u;
            goto L_102a7bf9;
        }
        edx = (XI_GLOBAL(uint32_t, 0x109aa8a4u));
L_102a7c30: ;
    E_102a7c30: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2b2u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2874u))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x109a2874u));
        *out_edx = edx;
        t84 = (XI_GLOBAL(uint32_t, 0x109a2874u));
        t85 = sqMemFree(t84, 0x103be434u, 0x2b2u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
        t86 = (*out_edx);
        eax = t85;
        edx = t86;
    E_102a7c45: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x2b3u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aa8a4u))));
        ecx = (XI_GLOBAL(uint32_t, 0x109aa8a4u));
        loc_2c = 0x2b3u;
        loc_34 = (XI_GLOBAL(uint32_t, 0x109aa8a4u));
    }
    else
    {
        ecx = t72;
        ebx = eax;
    E_102a7b89: ;
        if (edi == 0u) goto L_102a7bcd;
        ebp = 0u;
L_102a7b8d: ;
    E_102a7b8d: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t73 = xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (XI_GLOBAL(uint32_t, 0x109aa898u))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t73));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        *out_eax = (XI_GLOBAL(uint32_t, 0x109aa898u));
        t74 = (XI_GLOBAL(uint32_t, 0x109aa898u));
        { pnx_callee_eax = (*out_eax); *out_edx = t73; t75 = (fn_10313d30(esi, t73, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t75;
    E_102a7ba1: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        t76 = xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (XI_GLOBAL(uint32_t, 0x109a2884u))));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t76));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
        { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); *out_edx = (XI_GLOBAL(uint32_t, 0x109a2884u)); (fn_103121bf(ebx, t76, 1u, esi, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102a7bb7: ;
        if (ebp + 1u < edi)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x109a2884u));
            ebx = ebx + xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (XI_GLOBAL(uint32_t, 0x109a2884u))));
            ebp = ebp + 1u;
            goto L_102a7b8d;
        }
        eax = xi_ld16(XI_PTR(unsigned char *, ebp * 2u + (XI_GLOBAL(uint32_t, 0x109a2884u))));
        ecx = (XI_GLOBAL(uint32_t, 0x109a2884u));
L_102a7bcd: ;
    E_102a7bcd: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x2aau));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aa898u))));
        *out_ecx = ecx;
        *out_edx = (XI_GLOBAL(uint32_t, 0x109aa898u));
        t77 = (XI_GLOBAL(uint32_t, 0x109aa898u));
        sqMemFree(t77, 0x103be434u, 0x2aau, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx);
        t78 = (*out_ecx);
        t79 = (*out_edx);
        ecx = t78;
        edx = t79;
    E_102a7be3: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x2abu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((XI_GLOBAL(uint32_t, 0x109a2884u))));
        eax = (XI_GLOBAL(uint32_t, 0x109a2884u));
        loc_2c = 0x2abu;
        loc_34 = (XI_GLOBAL(uint32_t, 0x109a2884u));
    }
    E_102a7c56: ;
    sqMemFree(loc_34, 0x103be434u, loc_2c, 0u, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx);
    E_102a7c5b: ;
    t87 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg_0x8 + 0x630u), (uint32_t)(t87));
    t88 = xi_ld32(pnx_sp0 + (-8));
    t89 = xi_ld32(pnx_sp0 + (-20));
    t90 = xi_ld32(pnx_sp0 + (-24));
    t91 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t88);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t90;
    *out_edi = t91;
    *out_ebp = t89;
    return;
L_102a7b22: ;
    E_102a7b22: ;
    if (edi == 0u)
    {
        ebp = 0u;
        loc_c = 0u;
        goto L_102a7b62;
    }
    ebx = 0u;
    ebp = 0u;
L_102a7b26: ;
    E_102a7b26: ;
    t63 = ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), t63, esi, 4u, 4u, 0u, (*out_edi), (XI_GLOBAL(uint32_t, 0x109aa8a4u)), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_102a7b3a: ;
    t64 = (XI_GLOBAL(uint32_t, 0x109aa8a4u));
    t65 = xi_ld16(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u))));
    t66 = arg_0x8;
    t67 = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 0x608u));
    t68 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aa8a4u))));
    xi_st16(XI_PTR(unsigned char *, ebx * 2u + t67), (uint16_t)((uint16_t)t65));
    if (ebx + 1u < edi)
    {
        ecx = t66;
        ebx = ebx + 1u;
        ebp = ebp + t68;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7b26;
    }
    eax = (t64 & 0xffff0000u) | t65;
    ecx = t66;
    edx = t67;
    ebp = ebp + t68;
    goto L_102a7b5e;
L_102a7c7d: ;
    E_102a7c7d: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x287u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t92 = arg_0x8;
    xi_st16(XI_PTR(unsigned char *, t92 + 0x604u), (uint16_t)((uint16_t)edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint16_t)edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t93 = (SqMem_AllocZeroed((uint16_t)edi, xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t94 = (*out_ecx);
    t95 = (*out_edx);
    eax = t93;
    ecx = t94;
    edx = t95;
    ebx = t92;
    E_102a7ca0: ;
    xi_st32(XI_PTR(unsigned char *, ebx + 0x608u), (uint32_t)(eax));
    if ((uint16_t)ebp != 3u) goto L_102a7d3a;
    E_102a7cb3: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x289u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t96 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t96));
    *out_eax = eax;
    *out_ecx = t96;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t97 = (SqMem_AllocZeroed(t96, 2u, 0x103be434u, 0x289u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t98 = (*out_ecx);
    eax = t97;
    ecx = t98;
    E_102a7cce: ;
    XI_GLOBAL(uint32_t, 0x109aa898u) = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x28au));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    t99 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t99));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t99;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t100 = (SqMem_AllocZeroed(t99, 2u, 0x103be434u, 0x28au, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    eax = t100;
    ecx = t101;
    edx = t102;
    E_102a7cee: ;
    XI_GLOBAL(uint32_t, 0x109a2884u) = (uint32_t)(eax);
    t103 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    if ((uint16_t)t103 == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7dad;
    }
    edi = 0u;
L_102a7d05: ;
    E_102a7d05: ;
    t104 = edi * 2u + (XI_GLOBAL(uint32_t, 0x109aa898u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t104));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), t104, esi, 2u, 3u, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t105 = (*out_edx);
    edx = t105;
    edi = edi + 1u;
    E_102a7d19: ;
    if (edi < xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u)))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
        goto L_102a7d05;
    }
    E_102a7d29: ;
    t106 = xi_ld32(pnx_sp0 + (-8));
    t107 = xi_ld32(pnx_sp0 + (-20));
    t108 = xi_ld32(pnx_sp0 + (-24));
    t109 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t106);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = t108;
    *out_edi = t109;
    *out_ebp = t107;
    return;
L_102a7d3a: ;
    E_102a7d3a: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x28du));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    t110 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t110));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t110;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); pnx_callee_eax = (*out_eax); t111 = (SqMem_AllocZeroed(t110, 4u, 0x103be434u, 0x28du, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
    E_102a7d55: ;
    XI_GLOBAL(uint32_t, 0x109a2874u) = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x28eu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    t114 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t114));
    *out_eax = t114;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t115 = (SqMem_AllocZeroed(t114, 4u, 0x103be434u, 0x28eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
    E_102a7d75: ;
    XI_GLOBAL(uint32_t, 0x109aa8a4u) = (uint32_t)(eax);
    t117 = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
    if ((uint16_t)t117 == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102a7dad;
    }
    edi = 0u;
L_102a7d88: ;
    E_102a7d88: ;
    t118 = edi * 4u + (XI_GLOBAL(uint32_t, 0x109a2874u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t118));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), t118, esi, 4u, 4u, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    edi = edi + 1u;
    E_102a7d9d: ;
    if (edi < xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, ebx + 0x604u));
        goto L_102a7d88;
    }
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102a7dad: ;
    E_102a7dad: ;
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(loc_8);
L_102a7db6: ;
    E_102a7db6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
