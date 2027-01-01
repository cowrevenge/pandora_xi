/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101959a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig__loadCharacterConfig_101959a0.h"
#include "FsConfig_fn_10196040_10196040.h"
#include "SetChatFilterValue_10193bc0.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "config_get_value_10193850.h"

uint32_t FsConfig__loadCharacterConfig(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_cf4;
    uint32_t loc_cf8;
    uint32_t loc_cfc;
    uint32_t loc_d00;
    uint32_t loc_d04;
    uint32_t loc_d08;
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
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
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
    case 0x101959d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_101959d0;
    case 0x101959d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_101959d9;
    case 0x101959e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_101959e0;
    case 0x101959f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_101959f3;
    case 0x10195a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a01;
    case 0x10195a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a0e;
    case 0x10195a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a1c;
    case 0x10195a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a23;
    case 0x10195a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a30;
    case 0x10195a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a3e;
    case 0x10195a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a41;
    case 0x10195a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a44;
    case 0x10195a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a50;
    case 0x10195a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a54;
    case 0x10195a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a62;
    case 0x10195a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a74;
    case 0x10195a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a7f;
    case 0x10195a8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a8a;
    case 0x10195a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a8f;
    case 0x10195a9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195a9e;
    case 0x10195ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ab0;
    case 0x10195abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195abc;
    case 0x10195acbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195acb;
    case 0x10195ad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ad7;
    case 0x10195adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195adb;
    case 0x10195ae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ae5;
    case 0x10195af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195af7;
    case 0x10195b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b02;
    case 0x10195b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b07;
    case 0x10195b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b0d;
    case 0x10195b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b18;
    case 0x10195b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b2a;
    case 0x10195b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b30;
    case 0x10195b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b37;
    case 0x10195b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b44;
    case 0x10195b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195b4f;
    case 0x10195b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195b79;
    case 0x10195b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195b8b;
    case 0x10195b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195b91;
    case 0x10195b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195b98;
    case 0x10195ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195ba5;
    case 0x10195bb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bb3;
    case 0x10195bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bc2;
    case 0x10195bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bc5;
    case 0x10195bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bcf;
    case 0x10195bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bdb;
    case 0x10195be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195be9;
    case 0x10195bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195bfb;
    case 0x10195c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c01;
    case 0x10195c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c08;
    case 0x10195c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c15;
    case 0x10195c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c3a;
    case 0x10195c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c4c;
    case 0x10195c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c52;
    case 0x10195c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c59;
    case 0x10195c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c66;
    case 0x10195c70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c70;
    case 0x10195c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c76;
    case 0x10195c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c80;
    case 0x10195c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c8e;
    case 0x10195c99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c99;
    case 0x10195c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195c9e;
    case 0x10195ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195ca4;
    case 0x10195cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195caf;
    case 0x10195cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cc1;
    case 0x10195cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cc7;
    case 0x10195cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cce;
    case 0x10195cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cdb;
    case 0x10195ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195ce7;
    case 0x10195cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cec;
    case 0x10195cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195cf2;
    case 0x10195d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d01;
    case 0x10195d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d0f;
    case 0x10195d1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d1a;
    case 0x10195d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d36;
    case 0x10195d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d40;
    case 0x10195d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d4b;
    case 0x10195d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d59;
    case 0x10195d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10195d64;
    case 0x10195d69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195d69;
    case 0x10195d6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195d6c;
    case 0x10195d76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195d76;
    case 0x10195d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195d82;
    case 0x10195d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195d91;
    case 0x10195da4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195da4;
    case 0x10195db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195db6;
    case 0x10195dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195dbc;
    case 0x10195dc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195dc3;
    case 0x10195dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195dd0;
    case 0x10195ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195dde;
    case 0x10195df0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195df0;
    case 0x10195df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195df6;
    case 0x10195dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195dfd;
    case 0x10195e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e0a;
    case 0x10195e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e18;
    case 0x10195e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e2a;
    case 0x10195e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e30;
    case 0x10195e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e37;
    case 0x10195e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e44;
    case 0x10195e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e52;
    case 0x10195e64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e64;
    case 0x10195e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e6a;
    case 0x10195e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e71;
    case 0x10195e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e7e;
    case 0x10195e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e8c;
    case 0x10195e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195e9e;
    case 0x10195ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ea4;
    case 0x10195eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195eab;
    case 0x10195eb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195eb8;
    case 0x10195ec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ec6;
    case 0x10195ed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ed8;
    case 0x10195edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ede;
    case 0x10195ee5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-3336)); in_esi = xi_ld32(pnx_sp0 + (-3332)); in_ebp = xi_ld32(pnx_sp0 + (-3328)); in_ebx = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); *out_ebp = xi_ld32(pnx_sp0 + (-3328)); *out_ebx = xi_ld32(pnx_sp0 + (-3324)); *out_edi = xi_ld32(pnx_sp0 + (-3336)); *out_esi = xi_ld32(pnx_sp0 + (-3332)); goto E_10195ee5;
    case 0x10195ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); goto E_10195ef2;
    case 0x10195f09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f09;
    case 0x10195f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f0f;
    case 0x10195f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f1d;
    case 0x10195f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f2b;
    case 0x10195f3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f3f;
    case 0x10195f4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f4f;
    case 0x10195f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f5d;
    case 0x10195f6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f6f;
    case 0x10195f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f75;
    case 0x10195f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f7c;
    case 0x10195f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f89;
    case 0x10195f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195f93;
    case 0x10195fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fa1;
    case 0x10195fb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fb0;
    case 0x10195fb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fb3;
    case 0x10195fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fbd;
    case 0x10195fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fc9;
    case 0x10195fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fd3;
    case 0x10195fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195fe1;
    case 0x10195ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195ff3;
    case 0x10195ff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10195ff9;
    case 0x10196000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_10196000;
    case 0x1019600du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_d08 = xi_ld32(pnx_sp0 + (-3336)); loc_d04 = xi_ld32(pnx_sp0 + (-3332)); loc_d00 = xi_ld32(pnx_sp0 + (-3328)); loc_cfc = xi_ld32(pnx_sp0 + (-3324)); loc_cf8 = xi_ld32(pnx_sp0 + (-3320)); loc_cf4 = xi_ld32(pnx_sp0 + (-3316)); goto E_1019600d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-3324), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-3328), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-3336), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3348), (uint32_t)(0x33cu));
    xi_st32(pnx_sp0 + (-3352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-3312))));
    xi_st32(pnx_sp0 + (-3356), (uint32_t)(0x10379a08u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-3312));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-3344), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-3340), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0xd20u), 0x10379a08u, (uint32_t)(pnx_sp0_src + (uint32_t)(-3312)), 0x33cu, out_ecx, out_edx); t1 = 0u; }
    t2 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        goto L_10195a0e;
    }
    ecx = t1;
    edx = t2;
    E_101959d0: ;
    if (xi_ld32(pnx_sp0 + (-3312)) == 5u) goto L_101959e0;
    eax = xi_ld32(pnx_sp0 + (-3312));
    E_101959d9: ;
    if (eax != 0x5000000u) goto L_10195a0e;
L_101959e0: ;
    E_101959e0: ;
    xi_st32(pnx_sp0 + (-3320), (uint32_t)((uint32_t)((int32_t)ecx >> 2u)));
    if ((int32_t)(uint32_t)((int32_t)ecx >> 2u) < 146)
    {
        loc_cf8 = (uint32_t)((int32_t)ecx >> 2u);
        ecx = (uint32_t)((int32_t)ecx >> 2u);
        goto L_10195ab0;
    }
    loc_cf8 = (uint32_t)((int32_t)ecx >> 2u);
    ecx = (uint32_t)((int32_t)ecx >> 2u);
    E_101959f3: ;
    if (xi_ld32(pnx_sp0 + (-2732)) != 0x6b617473u)
    {
        eax = xi_ld32(pnx_sp0 + (-2732));
        goto L_10195a1c;
    }
    eax = xi_ld32(pnx_sp0 + (-2732));
    E_10195a01: ;
    if (xi_ld32(pnx_sp0 + (-2724)) == 0x7368696eu) goto L_10195a30;
L_10195a0e: ;
    E_10195a0e: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_10195a1c: ;
    E_10195a1c: ;
    if (eax != 0x1234567u) goto L_10195a0e;
    E_10195a23: ;
    if (xi_ld32(pnx_sp0 + (-2724)) != 0x89abcdefu) goto L_10195a0e;
L_10195a30: ;
    E_10195a30: ;
    if (xi_ld32(pnx_sp0 + (-2728)) == 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-2728)) - 1u;
        goto L_10195acb;
    }
    eax = xi_ld32(pnx_sp0 + (-2728)) - 1u;
    E_10195a3e: ;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10195a44;
    }
    eax = eax - 1u;
    E_10195a41: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_10195a0e;
    }
    eax = eax - 1u;
L_10195a44: ;
    E_10195a44: ;
    ebx = 0u;
    edi = 1u;
L_10195a50: ;
    E_10195a50: ;
    if ((int32_t)edi >= (int32_t)ecx) goto L_10195a7f;
    E_10195a54: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) != 4u)
    {
        eax = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu));
    }
    else
    {
        eax = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu));
    E_10195a62: ;
        t75 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t75));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t76 = (FsConfig_fn_10196040(eax, t75, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t77 = (*out_edx);
        eax = t76;
        ecx = xi_ld32(pnx_sp0 + (-3320));
        edx = t77;
        edi = edi + 1u;
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
    }
    E_10195a74: ;
    if ((int32_t)(ebx + 0x2cu) < 6996)
    {
        ebx = ebx + 0x2cu;
        goto L_10195a50;
    }
L_10195a7f: ;
    E_10195a7f: ;
    if (xi_ld32(pnx_sp0 + (-3312)) == 5u)
    {
        loc_cfc = in_ebx;
        loc_d00 = in_ebp;
        loc_d04 = in_esi;
        loc_d08 = in_edi;
    }
    else
    {
    E_10195a8a: ;
        ebx = 0xcb8u;
L_10195a8f: ;
    E_10195a8f: ;
        if (xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u)) != 0x43u)
        {
            edi = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195d69: ;
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        }
        else
        {
            edi = ebx + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195a9e: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t78 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t79 = (*out_edx);
            eax = t78;
            edx = t79;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195d6c: ;
        t80 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(eax));
        if (t80 == 0u)
        {
            ecx = t80;
        }
        else
        {
            ecx = t80;
    E_10195d76: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(eax));
            t81 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t81));
            *out_eax = t81;
            t82 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t81, eax, (*out_ebx), (*out_edi), eax, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t83 = (*out_ecx);
            t84 = (*out_edx);
            eax = t82;
            ecx = t83;
            edx = t84;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195d82: ;
        if ((int32_t)(ebx + 0x2cu) <= 6028)
        {
            ebx = ebx + 0x2cu;
            goto L_10195a8f;
        }
    E_10195d91: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x9fcu)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x9f8u;
    E_10195db6: ;
            t87 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t87));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x9f8u;
    E_10195da4: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t85 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t86 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t85));
            eax = t85;
            edx = t86;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195dbc: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195dc3: ;
            t88 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t88));
            t89 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t89));
            *out_eax = t89;
            t90 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t89, t88, (*out_ebx), (*out_edi), t88, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t91 = (*out_ecx);
            t92 = (*out_edx);
            eax = t90;
            ecx = t91;
            edx = t92;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195dd0: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa28u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa24u;
    E_10195df0: ;
            t95 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t95));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa24u;
    E_10195dde: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t93 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t94 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t93));
            eax = t93;
            edx = t94;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195df6: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195dfd: ;
            t96 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t96));
            t97 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t97));
            *out_eax = t97;
            t98 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t97, t96, (*out_ebx), (*out_edi), t96, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t99 = (*out_ecx);
            t100 = (*out_edx);
            eax = t98;
            ecx = t99;
            edx = t100;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195e0a: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb04u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb00u;
    E_10195e2a: ;
            t103 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t103));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb00u;
    E_10195e18: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t101 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t102 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t101));
            eax = t101;
            edx = t102;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195e30: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195e37: ;
            t104 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t104));
            t105 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t105));
            *out_eax = t105;
            t106 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t105, t104, (*out_ebx), (*out_edi), t104, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t107 = (*out_ecx);
            t108 = (*out_edx);
            eax = t106;
            ecx = t107;
            edx = t108;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195e44: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaacu)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaa8u;
    E_10195e64: ;
            t111 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t111));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaa8u;
    E_10195e52: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t109 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t110 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t109));
            eax = t109;
            edx = t110;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195e6a: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195e71: ;
            t112 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t112));
            t113 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t113));
            *out_eax = t113;
            t114 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t113, t112, (*out_ebx), (*out_edi), t112, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t115 = (*out_ecx);
            t116 = (*out_edx);
            eax = t114;
            ecx = t115;
            edx = t116;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195e7e: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad8u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad4u;
    E_10195e9e: ;
            t119 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t119));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad4u;
    E_10195e8c: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t117 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t118 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t117));
            eax = t117;
            edx = t118;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195ea4: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195eab: ;
            t120 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t120));
            t121 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t121));
            *out_eax = t121;
            t122 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t121, t120, (*out_ebx), (*out_edi), t120, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t123 = (*out_ecx);
            t124 = (*out_edx);
            eax = t122;
            ecx = t123;
            edx = t124;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195eb8: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb88u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb84u;
    E_10195ed8: ;
            t127 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t127));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb84u;
    E_10195ec6: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t125 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t126 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t125));
            edx = t126;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    E_10195ede: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
            loc_cfc = in_ebx;
            loc_d00 = in_ebp;
            loc_d04 = in_esi;
            loc_d08 = in_edi;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195ee5: ;
            t128 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t128));
            t129 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t129));
            SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t129, t128, (*out_ebx), (*out_edi), t128, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t130 = (*out_ecx);
            t131 = (*out_edx);
            ecx = t130;
            edx = t131;
            loc_cfc = in_ebx;
            loc_d00 = in_ebp;
            loc_d04 = in_esi;
            loc_d08 = in_edi;
            loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        }
    }
L_10195ef2: ;
    E_10195ef2: ;
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(0xa4u));
    ebx = 0x94u;
    edi = 0x1c30u;
    loc_cf4 = 0xa4u;
L_10195f09: ;
    E_10195f09: ;
    if ((int32_t)ebx >= (int32_t)loc_cf8) goto L_10195f3f;
    E_10195f0f: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) != 4u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu));
    }
    else
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195f1d: ;
        t132 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t132));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        { pnx_callee_eax = (*out_eax); (FsConfig_fn_10196040(eax, t132, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t133 = (*out_ecx);
        ecx = t133;
        ebx = ebx + 1u;
        loc_cfc = xi_ld32(pnx_sp0 + (-3324));
        loc_d00 = xi_ld32(pnx_sp0 + (-3328));
        loc_d04 = xi_ld32(pnx_sp0 + (-3332));
        loc_d08 = xi_ld32(pnx_sp0 + (-3336));
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        loc_cf4 = xi_ld32(pnx_sp0 + (-3316));
    }
    E_10195f2b: ;
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(loc_cf4 + 1u));
    if ((int32_t)(edi + 0x2cu) < 9108)
    {
        edx = loc_cf4 + 1u;
        edi = edi + 0x2cu;
        loc_cf4 = loc_cf4 + 1u;
        goto L_10195f09;
    }
    edx = loc_cf4 + 1u;
    loc_cf4 = loc_cf4 + 1u;
L_10195f3f: ;
    E_10195f3f: ;
    if ((int32_t)loc_cf4 >= 177)
    {
        eax = loc_cf4;
    }
    else
    {
        eax = loc_cf4;
    E_10195f4f: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16b4u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16b0u;
    E_10195f6f: ;
            t136 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t136));
            edx = t136;
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16b0u;
    E_10195f5d: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t134 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t135 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t134));
            eax = t134;
            edx = t135;
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
            loc_cf4 = xi_ld32(pnx_sp0 + (-3316));
        }
    E_10195f75: ;
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195f7c: ;
            t137 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t137));
            t138 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t138));
            *out_eax = t137;
            t139 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t138, t137, (*out_ebx), (*out_edi), t138, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t140 = (*out_ecx);
            t141 = (*out_edx);
            eax = t139;
            ecx = t140;
            edx = t141;
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
            loc_cf4 = xi_ld32(pnx_sp0 + (-3316));
        }
    }
    E_10195f89: ;
    if ((int32_t)loc_cf4 < 189)
    {
    E_10195f93: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16e0u)) != 0x43u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16dcu;
    E_10195fb0: ;
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        }
        else
        {
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x16dcu;
    E_10195fa1: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            *out_edx = edx;
            { pnx_callee_eax = eax; t142 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t143 = (*out_edx);
            eax = t142;
            edx = t143;
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
            loc_cf4 = xi_ld32(pnx_sp0 + (-3316));
        }
    E_10195fb3: ;
        t144 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(eax));
        if (t144 == 0u)
        {
            ecx = t144;
        }
        else
        {
            ecx = t144;
    E_10195fbd: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(eax));
            t145 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t145));
            *out_eax = t145;
            t146 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t145, eax, (*out_ebx), (*out_edi), eax, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t147 = (*out_ecx);
            t148 = (*out_edx);
            eax = t146;
            ecx = t147;
            edx = t148;
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
            loc_cf4 = xi_ld32(pnx_sp0 + (-3316));
        }
    }
    E_10195fc9: ;
    if ((int32_t)loc_cf4 < 205)
    {
    E_10195fd3: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x170cu)) != 0x43u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1708u;
    E_10195ff3: ;
            t150 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t150));
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1708u;
    E_10195fe1: ;
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
            { pnx_callee_eax = eax; t149 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t149));
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
        }
    E_10195ff9: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi + 0x24u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    E_10196000: ;
            t151 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            xi_st32(pnx_sp0 + (-3340), (uint32_t)(t151));
            t152 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
            xi_st32(pnx_sp0 + (-3344), (uint32_t)(t152));
            SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t152, t151, (*out_ebx), (*out_edi), t151, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            loc_cfc = xi_ld32(pnx_sp0 + (-3324));
            loc_d00 = xi_ld32(pnx_sp0 + (-3328));
            loc_d04 = xi_ld32(pnx_sp0 + (-3332));
            loc_d08 = xi_ld32(pnx_sp0 + (-3336));
        }
    }
    E_1019600d: ;
    *out_ebx = loc_cfc;
    *out_esi = loc_d04;
    *out_edi = loc_d08;
    *out_ebp = loc_d00;
    return 1u;
L_10195ab0: ;
    E_10195ab0: ;
    if (ecx - 0x80u > 0xfu)
    {
        eax = ecx - 0x80u;
        goto L_10195a0e;
    }
    eax = ecx - 0x80u;
    E_10195abc: ;
    switch (eax)
    {
    case 0: case 1: case 2: case 3: case 4: case 5: case 6: edx = 0u; goto L_10195acb;
    case 9: case 10: case 11: case 12: case 13: case 14: case 15: edx = 1u; goto L_10195a44;
    case 7: case 8: goto L_10195a0e;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10195acb: ;
    E_10195acb: ;
    ebx = 1u;
    edi = 0u;
L_10195ad7: ;
    E_10195ad7: ;
    if ((int32_t)ebx >= (int32_t)ecx) goto L_10195b02;
    E_10195adb: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) != 4u)
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195ae5: ;
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t5 = (FsConfig_fn_10196040(eax, t4, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t6 = (*out_edx);
        eax = t5;
        ecx = xi_ld32(pnx_sp0 + (-3320));
        edx = t6;
        ebx = ebx + 1u;
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
    }
    E_10195af7: ;
    if ((int32_t)(edi + 0x2cu) <= 2376)
    {
        edi = edi + 0x2cu;
        goto L_10195ad7;
    }
L_10195b02: ;
    E_10195b02: ;
    ebp = 0x974u;
L_10195b07: ;
    E_10195b07: ;
    if ((int32_t)ebx >= (int32_t)loc_cf8) goto L_10195b4f;
    E_10195b0d: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u)) != 0x43u)
    {
        edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195b2a: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t9));
    }
    else
    {
        edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195b18: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t7 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t8 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t7));
        eax = t7;
        edx = t8;
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
    }
    E_10195b30: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195b37: ;
        t10 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t11));
        *out_eax = t11;
        t12 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t11, t10, (*out_ebx), (*out_edi), t10, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
    }
    E_10195b44: ;
    if ((int32_t)(ebp + 0x2cu) <= 2640)
    {
        ebp = ebp + 0x2cu;
        goto L_10195b07;
    }
L_10195b4f: ;
    E_10195b4f: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa7cu;
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(t16));
    *out_eax = t15;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t17 = (FsConfig_fn_10196040(t16, t15, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaacu)) != 0x43u)
    {
        eax = t17;
        ebx = ebx + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaa8u;
    E_10195b8b: ;
        t22 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t22));
        edx = t22;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        ebx = ebx + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xaa8u;
    E_10195b79: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t20 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t21 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t20));
        eax = t20;
        edx = t21;
    }
    E_10195b91: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195b98: ;
        t23 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t23));
        t24 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t24));
        *out_eax = t23;
        t25 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t24, t23, (*out_ebx), (*out_edi), t24, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    }
    E_10195ba5: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad8u)) != 0x43u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad4u;
    E_10195bc2: ;
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xad4u;
    E_10195bb3: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t28 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    }
    E_10195bc5: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(eax));
    if (t30 == 0u)
    {
        ecx = t30;
    }
    else
    {
        ecx = t30;
    E_10195bcf: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(eax));
        t31 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t31));
        *out_eax = t31;
        t32 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t31, eax, (*out_ebx), (*out_edi), eax, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
    E_10195bdb: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb04u)) != 0x43u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb00u;
    E_10195bfb: ;
        t37 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t37));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb00u;
    E_10195be9: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t35 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t36 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t35));
        edx = t36;
    }
    E_10195c01: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195c08: ;
        t38 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t39));
        SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t39, t38, (*out_ebx), (*out_edi), t38, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t40 = (*out_edx);
        edx = t40;
    }
    E_10195c15: ;
    t41 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb58u;
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(t42));
    *out_eax = t41;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t43 = (FsConfig_fn_10196040(t42, t41, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb88u)) != 0x43u)
    {
        eax = t43;
        ebx = ebx + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb84u;
    E_10195c4c: ;
        t48 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t48));
        edx = t48;
    }
    else
    {
        eax = t43;
        ecx = t44;
        edx = t45;
        ebx = ebx + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xb84u;
    E_10195c3a: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t46 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t47 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t46));
        eax = t46;
        edx = t47;
    }
    E_10195c52: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195c59: ;
        t49 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t49));
        t50 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t50));
        *out_eax = t49;
        t51 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t50, t49, (*out_ebx), (*out_edi), t50, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
    }
    E_10195c66: ;
    edi = 0xbb0u;
L_10195c70: ;
    E_10195c70: ;
    if ((int32_t)ebx >= (int32_t)xi_ld32(pnx_sp0 + (-3320))) goto L_10195c99;
    E_10195c76: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) != 4u)
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195c80: ;
        t54 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t55 = (FsConfig_fn_10196040(eax, t54, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t56 = (*out_ecx);
        t57 = (*out_edx);
        eax = t55;
        ecx = t56;
        edx = t57;
        ebx = ebx + 1u;
    }
    E_10195c8e: ;
    if ((int32_t)(edi + 0x2cu) <= 3212)
    {
        edi = edi + 0x2cu;
        goto L_10195c70;
    }
L_10195c99: ;
    E_10195c99: ;
    ebp = 0xcb8u;
L_10195c9e: ;
    E_10195c9e: ;
    if ((int32_t)ebx >= (int32_t)xi_ld32(pnx_sp0 + (-3320))) goto L_10195ce7;
    E_10195ca4: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 4u)) != 0x43u)
    {
        edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195cc1: ;
        t60 = xi_ld32(XI_PTR(unsigned char *, edi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t60));
    }
    else
    {
        edi = ebp + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195caf: ;
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(0xabu));
        *out_edx = edx;
        { pnx_callee_eax = eax; t58 = (config_get_value(0xabu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t59 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(t58));
        eax = t58;
        edx = t59;
    }
    E_10195cc7: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x24u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x24u));
    E_10195cce: ;
        t61 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t61));
        t62 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(t62));
        *out_eax = t62;
        t63 = SetChatFilterValue(0u, XI_CAST(unsigned char *, ecx), t62, t61, (*out_ebx), (*out_edi), t61, (*out_esi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    }
    E_10195cdb: ;
    if ((int32_t)(ebp + 0x2cu) <= 6028)
    {
        ebx = ebx + 1u;
        ebp = ebp + 0x2cu;
        goto L_10195c9e;
    }
    ebx = ebx + 1u;
L_10195ce7: ;
    E_10195ce7: ;
    edi = 0x17b8u;
L_10195cec: ;
    E_10195cec: ;
    if ((int32_t)ebx >= (int32_t)xi_ld32(pnx_sp0 + (-3320))) goto L_10195d1a;
    E_10195cf2: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) == 4u)
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195d01: ;
        t66 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t66));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (FsConfig_fn_10196040(eax, t66, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t67 = (*out_edx);
        edx = t67;
        ebx = ebx + 1u;
    }
    E_10195d0f: ;
    if ((int32_t)(edi + 0x2cu) <= 6512)
    {
        edi = edi + 0x2cu;
        goto L_10195cec;
    }
L_10195d1a: ;
    E_10195d1a: ;
    t68 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
    xi_st32(pnx_sp0 + (-3340), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xa50u;
    xi_st32(pnx_sp0 + (-3344), (uint32_t)(t69));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t69;
    { pnx_callee_eax = (*out_eax); (FsConfig_fn_10196040(t69, t68, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    ecx = t70;
    edx = t71;
    ebx = ebx + 1u;
    edi = 0x199cu;
L_10195d36: ;
    E_10195d36: ;
    if ((int32_t)ebx >= (int32_t)xi_ld32(pnx_sp0 + (-3320)))
    {
        loc_cfc = xi_ld32(pnx_sp0 + (-3324));
        loc_d00 = xi_ld32(pnx_sp0 + (-3328));
        loc_d04 = xi_ld32(pnx_sp0 + (-3332));
        loc_d08 = xi_ld32(pnx_sp0 + (-3336));
        loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
        goto L_10195ef2;
    }
    E_10195d40: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0xcu)) == 4u)
    {
        eax = edi + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10195d4b: ;
        t72 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + pnx_sp0_src - 0xcf0u));
        xi_st32(pnx_sp0 + (-3340), (uint32_t)(t72));
        xi_st32(pnx_sp0 + (-3344), (uint32_t)(eax));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (FsConfig_fn_10196040(eax, t72, (*out_edi), (*out_esi), (pnx_sp0_src - 0xd14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t73 = (*out_ecx);
        t74 = (*out_edx);
        ecx = t73;
        edx = t74;
        ebx = ebx + 1u;
    }
    E_10195d59: ;
    if ((int32_t)(edi + 0x2cu) < 6996)
    {
        edi = edi + 0x2cu;
        goto L_10195d36;
    }
    E_10195d64: ;
    loc_cfc = xi_ld32(pnx_sp0 + (-3324));
    loc_d00 = xi_ld32(pnx_sp0 + (-3328));
    loc_d04 = xi_ld32(pnx_sp0 + (-3332));
    loc_d08 = xi_ld32(pnx_sp0 + (-3336));
    loc_cf8 = xi_ld32(pnx_sp0 + (-3320));
    goto L_10195ef2;
    return 0u;
}
