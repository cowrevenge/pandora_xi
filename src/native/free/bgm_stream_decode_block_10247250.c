/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10247250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_decode_block_10247250.h"
#include "Allocator_Generic_10311bfb.h"
#include "atrac3_dec_decode_frame_102ca210.h"
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"
#include "operator_delete_10311bf0.h"

uint32_t bgm_stream_decode_block(uint32_t pnx_entry, uint32_t arg4, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_c;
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
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    ;
;
    switch (pnx_entry)
    {
    case 0x10247266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247266;
    case 0x1024727du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024727d;
    case 0x10247282u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247282;
    case 0x102472a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472a0;
    case 0x102472a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472a2;
    case 0x102472c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472c7;
    case 0x102472ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472ce;
    case 0x102472d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472d6;
    case 0x102472dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102472db;
    case 0x10247315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247315;
    case 0x1024731au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024731a;
    case 0x10247324u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247324;
    case 0x1024732cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024732c;
    case 0x1024734au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024734a;
    case 0x10247351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247351;
    case 0x10247359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247359;
    case 0x10247365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247365;
    case 0x10247370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247370;
    case 0x10247374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247374;
    case 0x1024739bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024739b;
    case 0x102473a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473a2;
    case 0x102473b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473b3;
    case 0x102473bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473bb;
    case 0x102473cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473cb;
    case 0x102473d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473d0;
    case 0x102473eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473ee;
    case 0x102473f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102473f3;
    case 0x10247400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247400;
    case 0x1024740au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024740a;
    case 0x10247411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247411;
    case 0x10247438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247438;
    case 0x10247440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247440;
    case 0x10247449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247449;
    case 0x1024745au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1024745a;
    case 0x10247480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247480;
    case 0x1024749au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1024749a;
    case 0x102474abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102474ab;
    case 0x102474c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102474c9;
    case 0x102474d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102474d0;
    case 0x102474d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102474d6;
    case 0x1024754du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024754d;
    case 0x10247554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247554;
    case 0x1024755au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024755a;
    case 0x1024756bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024756b;
    case 0x10247592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247592;
    case 0x10247594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247594;
    case 0x102475c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102475c7;
    case 0x102475e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102475e5;
    case 0x102475eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102475ea;
    case 0x10247608u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10247608;
    case 0x10247613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247613;
    case 0x10247619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247619;
    case 0x10247625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247625;
    case 0x1024762au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024762a;
    case 0x10247642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247642;
    case 0x1024764au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024764a;
    case 0x10247657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247657;
    case 0x10247667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247667;
    case 0x10247669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247669;
    case 0x1024769bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024769b;
    case 0x102476a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102476a8;
    case 0x102476aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102476aa;
    case 0x102476c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102476c1;
    case 0x102476d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102476d2;
    case 0x102476d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102476d9;
    case 0x1024771bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024771b;
    case 0x10247726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247726;
    case 0x10247738u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247738;
    case 0x10247741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247741;
    case 0x1024776eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024776e;
    case 0x10247774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247774;
    case 0x102477adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102477ad;
    case 0x102477cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102477cb;
    case 0x102477d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102477d0;
    case 0x102477eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102477ee;
    case 0x102477f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102477f9;
    case 0x102477ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102477ff;
    case 0x1024780au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024780a;
    case 0x1024780fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024780f;
    case 0x1024781du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024781d;
    case 0x10247825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247825;
    case 0x10247831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247831;
    case 0x10247835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247835;
    case 0x1024783fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024783f;
    case 0x1024784au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024784a;
    case 0x10247889u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_10247889;
    case 0x102478a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102478a9;
    case 0x102478b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102478b4;
    case 0x102478c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102478c1;
    case 0x102478e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102478e5;
    case 0x102478ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102478ec;
    case 0x102478f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102478f8;
    case 0x102478fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102478fd;
    case 0x1024790du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1024790d;
    case 0x10247917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10247917;
    case 0x1024791bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1024791b;
    case 0x1024793bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1024793b;
    case 0x10247942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10247942;
    case 0x1024794cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1024794c;
    case 0x10247952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10247952;
    default: break;
    }
E_10247250:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
        ebp = arg_0x4;
E_1024727d:
        if (eax != 3u)
        {
E_102472a0:
            esi = arg4;
        }
        else
        {
E_10247282:
            t3 = xi_divu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp) + (54)));
            t4 = xi_modu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp) + (54)));
            esi = ((t3 >> 0xau) + 4u) * xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
        }
    }
    else
    {
        ebp = arg_0x4;
E_10247266:
        t1 = xi_divu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp) + (56)));
        t2 = xi_modu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp) + (56)));
        esi = t1 * ((xi_ld8(XI_PTR(unsigned char *, ebp) + (56)) >> 1u) + 1u);
    }
E_102472a2:
    t5 = arg_0x8;
    edi = t5;
    eax = 0u;
    ecx = esi >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    ecx = esi & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
        ebx = arg4;
        loc_14 = esi;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        loc_14 = esi;
E_102472c7:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (24)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
            goto L_102472d6;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
E_102472ce:
        eax = (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (56))) >> 1u) + 1u;
L_1024732c: ;
E_1024732c:
        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (48)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (240)) * eax * xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (48)) + xi_ld32(XI_PTR(unsigned char *, ebp) + (32)) * eax * xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
L_1024734a: ;
E_1024734a:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) >= 0) goto L_10247359;
E_10247351:
        if ((int32_t)edx >= (int32_t)ebx)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1024740a;
        }
L_10247359: ;
E_10247359:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        t9 = arg_0x8;
        arg_0x4 = (uint32_t)(t9);
        loc_10 = esi;
L_10247365: ;
E_10247365:
        if ((int32_t)ebx >= (int32_t)(edx + loc_10))
        {
            eax = loc_10;
        }
        else
        {
E_10247370:
            eax = ebx - edx;
        }
E_10247374:
        t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        t11 = arg_0x4;
        esi = edx + t10;
        edi = t11;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - eax));
        if ((int32_t)(loc_10 - eax) <= 0)
        {
            loc_10 = loc_10 - eax;
            goto L_1024740a;
        }
        loc_10 = loc_10 - eax;
E_1024739b:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) < 0) goto L_1024740a;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
E_102473a2:
        t12 = eax + arg_0x4;
        t13 = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
        arg_0x4 = (uint32_t)(t12);
        if (t13 != 0u)
        {
            eax = t13;
            goto L_102473cb;
        }
E_102473b3:
        edx = (xi_ld8(XI_PTR(unsigned char *, ebp) + (56)) >> 1u) + 1u;
L_102473bb: ;
E_102473bb:
        edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (48)) + edx * xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) * ecx;
        goto L_10247365;
    }
L_1024740a: ;
E_1024740a:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
E_10247440:
        if (eax != 3u)
        {
E_10247889:
            t78 = arg_0x8;
            t79 = arg_0xc;
            esi = t78;
            edi = t79;
            ecx = arg4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = arg4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (24)) != 2u)
            {
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
                loc_24 = in_edi;
            }
            else
            {
E_102478a9:
                if ((xi_ld8(XI_PTR(unsigned char *, ebp) + (55)) & 0xf8u) != 0x10u)
                {
                    loc_18 = in_ebx;
                    loc_1c = in_ebp;
                    loc_20 = in_esi;
                    loc_24 = in_edi;
                }
                else
                {
                    ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ebp) + (55)) & 0xf8u);
E_102478b4:
                    eax = arg_0xc;
                    edx = (arg4 >> 1u) * 2u + arg_0xc;
L_102478c1: ;
E_102478c1:
                    t80 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    t81 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t81 ^ t80)));
                    t82 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)(t82 ^ t81 ^ t80)));
                    t83 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)(t83 ^ t82 ^ t81 ^ t80)));
                    if (eax + 2u < edx)
                    {
                        eax = eax + 2u;
                        ecx = ((ecx | t80) & 0xffffff00u) | (uint8_t)(t82 ^ t81 ^ t80);
                        ebx = ((ebx | (t81 ^ t80)) & 0xffffff00u) | (uint8_t)(t83 ^ t82 ^ t81 ^ t80);
                        goto L_102478c1;
                    }
                    loc_18 = in_ebx;
                    loc_1c = in_ebp;
                    loc_20 = in_esi;
                    loc_24 = in_edi;
                }
            }
        }
        else
        {
E_10247449:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (32)))
            {
                loc_18 = in_ebx;
                loc_1c = in_ebp;
                loc_20 = in_esi;
                loc_24 = in_edi;
            }
            else
            {
E_1024745a:
                t20 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
                t21 = xi_ld32(XI_PTR(unsigned char *, ebp) + (164));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(t21));
                t22 = arg_0x8;
                arg_0x4 = (uint32_t)(t22);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
                *out_eax = arg4;
                xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
                t23 = Allocator_Generic(t20, (*out_eax), t21, (uint32_t *)(uintptr_t)(out_edx));
                eax = t23;
                esi = t22;
E_10247480:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (188)) <= 0)
                {
                    loc_14 = arg4;
                    loc_10 = eax;
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (188));
                }
                else
                {
                    loc_10 = eax;
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (188));
E_1024749a:
                    t24 = xi_ld32(pnx_sp0 + (-8));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
                    (bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x88u), esi, t24), 0u);
L_102474ab: ;
E_102474ab:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    t25 = xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
                    t26 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t26));
                    *out_eax = t26;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                    t27 = atrac3_dec_decode_frame(t26, esi, t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t *)(uintptr_t)(out_eax));
                    eax = t27;
E_102474c9:
                    if (eax != 0u) goto L_102474d6;
E_102474d0:
                    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_102474ab;
L_102474d6: ;
E_102474d6:
                    t28 = arg_0xc;
                    t29 = xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) * xi_ld32(XI_PTR(unsigned char *, ebp) + (188)) * 2u;
                    t30 = xi_ld32(XI_PTR(unsigned char *, ebp) + (148));
                    esi = t30;
                    edi = t28;
                    ecx = t29 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t29 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t31 = xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
                    t32 = xi_ld32(XI_PTR(unsigned char *, ebp) + (188));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (188), (uint32_t)(0u));
                    t33 = t28 + t31 * t32 * 2u;
                    arg_0xc = (uint32_t)(t33);
                    t34 = arg4 - t31 * t32 * 2u;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t34));
                    t35 = arg_0x8 + xi_ld32(pnx_sp0 + (-8));
                    t36 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
                    arg_0x4 = (uint32_t)(t35);
                    t37 = t32 + xi_ld32(XI_PTR(unsigned char *, ebp) + (184));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(t37));
                    if ((int32_t)t37 < (int32_t)t36)
                    {
                        eax = t36;
                        loc_14 = t34;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                    }
                    else
                    {
                        loc_14 = t34;
E_1024754d:
                        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) < 0)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
E_10247554:
                            xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(eax));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                        }
                    }
                }
L_1024755a: ;
E_1024755a:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) != 2u)
                {
                    ebx = loc_10;
                    esi = arg_0x4;
                    edi = loc_10;
E_10247594:
                    t40 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu);
                    ecx = (uint32_t)((int32_t)t40 >> 1u) >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = (uint32_t)((int32_t)t40 >> 1u) & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t41 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu)) >> 1u);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                    (bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x88u), ebx, t41), 0u);
E_102475c7:
                    t42 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu)) >> 1u);
                    esi = ebx;
                    edi = ebx + t42;
                    ecx = t42 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t42 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                }
                else
                {
                    ebx = loc_10;
                    esi = arg_0x4;
                    edi = loc_10;
E_1024756b:
                    t38 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
                    ecx = t38 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t38 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t39 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t39));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                    (bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x88u), ebx, t39), 0u);
E_10247592: ;
                }
E_102475e5:
L_102475ea: ;
E_102475ea:
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                t43 = xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t43));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                t44 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t44));
                *out_eax = t43;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                t45 = atrac3_dec_decode_frame(t44, ebx, t43, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t *)(uintptr_t)(out_eax));
                eax = t45;
E_10247608:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                if (eax != 0u)
                {
                    loc_c = eax;
                    goto L_10247619;
                }
                loc_c = eax;
E_10247613:
                if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_102475ea;
L_10247619: ;
E_10247619:
                if (xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) == 2u)
                {
                    eax = xi_ld32(pnx_sp0 + (-8));
                    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
                }
                else
                {
                    eax = xi_ld32(pnx_sp0 + (-8));
                    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
E_10247625:
                    eax = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
                }
E_1024762a:
                t46 = eax + arg_0x4;
                arg_0x4 = (uint32_t)(t46);
                if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) & 0x800003ffu) >= 0)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) & 0x800003ffu;
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) & 0x800003ffu;
E_10247642:
                    ecx = (ecx - 1u | 0xfffffc00u) + 1u;
                }
E_1024764a:
                t47 = xi_ld32(pnx_sp0 + (-20));
                arg_0x8 = (uint32_t)(ecx);
                if ((uint8_t)ebx != 2u)
                {
                    eax = t47;
E_1024769b:
                    if ((int32_t)eax >= (int32_t)(-(ecx * 2u) + 0x800u))
                    {
                        edx = -(ecx * 2u) + 0x800u;
                    }
                    else
                    {
E_102476a8:
                        edx = eax;
                    }
E_102476aa:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax - edx));
                    ecx = ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                    esi = arg_0xc;
                    loc_14 = eax - edx;
                    eax = edx >> 1u;
L_102476c1: ;
E_102476c1:
                    t51 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t51));
                    if ((int32_t)(eax - 1u) > 0)
                    {
                        eax = eax - 1u;
                        ecx = ecx + 4u;
                        esi = esi + 2u;
                        edi = (edi & 0xffff0000u) | t51;
                        goto L_102476c1;
                    }
                    ecx = ecx + 4u;
                    esi = esi + 2u;
E_102476d2:
                    arg_0xc = (uint32_t)(esi);
                    ebx = edx * 2u;
                }
                else
                {
                    eax = t47;
E_10247657:
                    if ((int32_t)eax >= (int32_t)(-(ecx * 4u) + 0x1000u))
                    {
                        edx = ecx;
                        ebx = -(ecx * 4u) + 0x1000u;
                    }
                    else
                    {
                        edx = ecx;
E_10247667:
                        ebx = eax;
                    }
E_10247669:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax - ebx));
                    t48 = arg_0xc;
                    t49 = xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                    esi = edx * 4u + t49;
                    edi = t48;
                    ecx = ebx >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ebx & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    t50 = t48 + (ebx >> 1u) * 2u;
                    arg_0xc = (uint32_t)(t50);
                    ecx = ebx >> 1u;
                    loc_14 = eax - ebx;
                }
E_102476d9:
                t52 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
                t53 = xi_divu(ebx, (uint8_t)t52 * 2u);
                t54 = xi_modu(ebx, (uint8_t)t52 * 2u);
                t55 = (ebx >> 2u) + xi_ld32(XI_PTR(unsigned char *, ebp) + (184));
                t56 = arg_0x8;
                xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(t55));
                t57 = 0x400u - t53 - t56;
                t58 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
                arg_0x8 = (uint32_t)(t57);
                if ((int32_t)t55 < (int32_t)t58)
                {
                    ecx = t52;
                    esi = t57;
                    goto L_1024781d;
                }
                ecx = t52;
                esi = t57;
E_1024771b:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) < 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
                    goto L_10247835;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
E_10247726:
                xi_st32(XI_PTR(unsigned char *, ebp) + (184), (uint32_t)(eax));
                if ((int32_t)loc_14 > 0)
                {
E_10247738:
                    if ((uint8_t)ecx != 2u)
                    {
                        esi = arg_0x4;
E_10247774:
                        t62 = xi_ld32(pnx_sp0 + (-16));
                        t63 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu);
                        edi = t62;
                        ecx = (uint32_t)((int32_t)t63 >> 1u) >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        ecx = (uint32_t)((int32_t)t63 >> 1u) & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        t64 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu)) >> 1u);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t64));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t62));
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                        (bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x88u), t62, t64), 0u);
                        ebx = t62;
E_102477ad:
                        t65 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (172)) >> 0x1fu)) >> 1u);
                        esi = ebx;
                        edi = ebx + t65;
                        ecx = t65 >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        ecx = t65 & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    }
                    else
                    {
                        esi = arg_0x4;
E_10247741:
                        t59 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
                        t60 = xi_ld32(pnx_sp0 + (-16));
                        edi = t60;
                        ecx = t59 >> 2u;
                        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                        ecx = t59 & 3u;
                        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                        t61 = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t61));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t60));
                        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                        (bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x88u), t60, t61), 0u);
E_1024776e:
                        ebx = xi_ld32(pnx_sp0 + (-16));
                    }
E_102477cb:
L_102477d0: ;
E_102477d0:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    t66 = xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t66));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
                    t67 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t67));
                    *out_eax = t66;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                    t68 = atrac3_dec_decode_frame(t67, ebx, t66, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t *)(uintptr_t)(out_eax));
                    eax = t68;
E_102477ee:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
                    if (eax != 0u)
                    {
                        loc_c = eax;
                        goto L_102477ff;
                    }
                    loc_c = eax;
E_102477f9:
                    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_102477d0;
L_102477ff: ;
E_102477ff:
                    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) == 2u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-8));
                    }
                    else
                    {
                        eax = xi_ld32(pnx_sp0 + (-8));
E_1024780a:
                        eax = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
                    }
E_1024780f:
                    t69 = eax + arg_0x4;
                    t70 = arg_0x8;
                    arg_0x4 = (uint32_t)(t69);
                    ecx = t69;
                    esi = t70;
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
L_1024781d: ;
E_1024781d:
                if (loc_c != 0u)
                {
                    eax = loc_c;
                    goto L_10247835;
                }
E_10247825:
                if ((int32_t)loc_14 > 0)
                {
                    eax = loc_14;
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    goto L_1024755a;
                }
                eax = loc_14;
E_10247831:
                esi = arg_0x8;
L_10247835: ;
E_10247835:
                t71 = xi_ld32(pnx_sp0 + (-16));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t71));
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                operator_delete(t71, (*out_eax));
E_1024783f:
                if ((int32_t)esi <= 0)
                {
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
E_1024784a:
                    t72 = xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
                    t73 = arg_0x8;
                    t74 = arg_0x8;
                    t75 = xi_ld32(XI_PTR(unsigned char *, ebp) + (148));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (188), (uint32_t)(t73));
                    t76 = t72 * t74 * 2u;
                    t77 = xi_ld32(XI_PTR(unsigned char *, ebp) + (140));
                    esi = t77 + (0x400u - t74) * t72 * 2u;
                    edi = t75;
                    ecx = t76 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t76 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
            }
        }
    }
    else
    {
E_10247411:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0xdcu));
        t16 = arg_0xc;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
        t17 = arg_0x8;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
        t18 = xi_ld8(XI_PTR(unsigned char *, ebp) + (56));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
        t19 = xi_ld8(XI_PTR(unsigned char *, ebp) + (54));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall(0x10246ad0u, 0x0u, 0u, 0u, 0u, 15u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(ebp + 0xdcu), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-4))));
E_10247438:
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_102478e5:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (24));
        goto L_102478f8;
    }
E_102478ec:
    t84 = xi_ld8(XI_PTR(unsigned char *, ebp) + (56));
    ecx = (t84 >> 1u) + 1u;
L_10247917: ;
E_10247917:
    eax = loc_14;
L_1024791b: ;
E_1024791b:
    t87 = xi_divs(eax, ecx * xi_ld8(XI_PTR(unsigned char *, ebp) + (54)));
    t88 = xi_mods(eax, ecx * xi_ld8(XI_PTR(unsigned char *, ebp) + (54)));
    t89 = t87 + xi_ld32(XI_PTR(unsigned char *, ebp) + (240));
    t90 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
    xi_st32(XI_PTR(unsigned char *, ebp) + (240), (uint32_t)(t89));
    if ((int32_t)t90 >= 0)
    {
        ecx = t89;
        edx = t90;
E_1024793b:
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (32))) goto L_10247952;
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
L_10247942: ;
E_10247942:
        if ((int32_t)(ecx + edx - eax) >= (int32_t)eax)
        {
            ecx = ecx + edx - eax;
            goto L_10247942;
        }
        ecx = ecx + edx - eax;
E_1024794c:
        xi_st32(XI_PTR(unsigned char *, ebp) + (240), (uint32_t)(ecx));
    }
L_10247952: ;
E_10247952:
    *out_ebx = loc_18;
    *out_esi = loc_20;
    *out_edi = loc_24;
    *out_ebp = loc_1c;
    return 0u;
L_102472d6: ;
E_102472d6:
    if (eax != 3u) goto L_10247324;
E_102472db:
    t6 = arg_0xc;
    edi = t6;
    eax = 0u;
    ecx = arg4 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg4 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (184)) >> 0x1fu) & 0x3ffu);
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
        ecx = (uint32_t)((int32_t)t7 >> 0xau);
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
        ecx = (uint32_t)((int32_t)t7 >> 0xau);
        ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
E_10247315:
        eax = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
    }
E_1024731a:
    t8 = eax * ecx + xi_ld32(XI_PTR(unsigned char *, ebp) + (48));
    edx = t8;
    goto L_1024734a;
L_10247324: ;
E_10247324:
    eax = xi_ld8(XI_PTR(unsigned char *, ebp) + (55)) >> 3u;
    goto L_1024732c;
L_102473cb: ;
E_102473cb:
    if (eax != 3u) goto L_10247400;
E_102473d0:
    t14 = ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 0x3ffu);
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (54)) == 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
        ecx = (uint32_t)((int32_t)t14 >> 0xau) - 1u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (172));
        ecx = (uint32_t)((int32_t)t14 >> 0xau) - 1u;
E_102473ee:
        eax = (uint32_t)((int32_t)(eax - (uint32_t)((int32_t)eax >> 0x1fu)) >> 1u);
    }
E_102473f3:
    t15 = eax * ecx + xi_ld32(XI_PTR(unsigned char *, ebp) + (48));
    edx = t15;
    goto L_10247365;
L_10247400: ;
E_10247400:
    edx = xi_ld8(XI_PTR(unsigned char *, ebp) + (55)) >> 3u;
    goto L_102473bb;
L_102478f8: ;
E_102478f8:
    if (eax != 3u) goto L_1024790d;
E_102478fd:
    t85 = xi_ld8(XI_PTR(unsigned char *, ebp) + (55));
    eax = arg4;
    ecx = t85 >> 3u;
    goto L_1024791b;
L_1024790d: ;
E_1024790d:
    t86 = xi_ld8(XI_PTR(unsigned char *, ebp) + (55));
    ecx = t86 >> 3u;
    goto L_10247917;
    return eax;
}
