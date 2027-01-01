/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_read_and_decode_10246d50.h"
#include "bgm_stream_decode_block_shared_step_10246ad0.h"
#include "atrac3_dec_decode_frame_102ca210.h"
#include "bgm_stream_decode_block_shared_step_a_10246a90.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"

uint32_t bgm_stream_read_and_decode(uint32_t pnx_entry, uint32_t arg4, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t loc_8;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10246d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246d73;
    case 0x10246d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246d8e;
    case 0x10246d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246d93;
    case 0x10246db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246db2;
    case 0x10246dbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246dba;
    case 0x10246dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246dd6;
    case 0x10246de6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246de6;
    case 0x10246debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246deb;
    case 0x10246e0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246e0d;
    case 0x10246e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246e1d;
    case 0x10246e33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246e33;
    case 0x10246e42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246e42;
    case 0x10246e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10246e4a;
    case 0x10246e5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246e5b;
    case 0x10246e6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246e6a;
    case 0x10246e75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246e75;
    case 0x10246e79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246e79;
    case 0x10246e86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246e86;
    case 0x10246e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246e98;
    case 0x10246ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246ea9;
    case 0x10246eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246eb0;
    case 0x10246ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246ec1;
    case 0x10246ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246ecb;
    case 0x10246edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246edb;
    case 0x10246ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246ee0;
    case 0x10246effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246eff;
    case 0x10246f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10246f0b;
    case 0x10246f11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246f11;
    case 0x10246f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246f14;
    case 0x10246f25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246f25;
    case 0x10246f56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246f56;
    case 0x10246f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246f5e;
    case 0x10246f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10246f67;
    case 0x10246f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10246f86;
    case 0x10246f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246f90;
    case 0x10246fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246fa8;
    case 0x10246fafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246faf;
    case 0x10246fb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10246fb6;
    case 0x10247023u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247023;
    case 0x1024702au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024702a;
    case 0x10247030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247030;
    case 0x10247034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10247034;
    case 0x1024703eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024703e;
    case 0x10247056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247056;
    case 0x10247061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247061;
    case 0x10247068u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247068;
    case 0x1024707fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024707f;
    case 0x10247086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247086;
    case 0x10247094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247094;
    case 0x10247096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247096;
    case 0x102470e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102470e8;
    case 0x102470efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102470ef;
    case 0x102470fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102470fd;
    case 0x1024710fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024710f;
    case 0x10247127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247127;
    case 0x1024712eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1024712e;
    case 0x10247135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10247135;
    case 0x1024713du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024713d;
    case 0x10247149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247149;
    case 0x1024714du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024714d;
    case 0x10247159u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10247159;
    case 0x1024715du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024715d;
    case 0x1024718du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024718d;
    case 0x102471afu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471af;
    case 0x102471b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471b6;
    case 0x102471ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471cc;
    case 0x102471d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471d4;
    case 0x102471e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471e0;
    case 0x102471e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471e5;
    case 0x102471f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471f5;
    case 0x102471ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102471ff;
    case 0x10247203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247203;
    case 0x10247223u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247223;
    case 0x1024722au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024722a;
    case 0x10247234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10247234;
    case 0x1024723au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1024723a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    t1 = arg_0x4;
    XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xau);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, t1 + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1 + 0x14u));
        ebp = t1;
        edi = t2;
        loc_14 = t2;
    E_10246d8e: ;
        if (eax != 3u)
        {
    E_10246db2: ;
            arg_0x4 = arg4;
        }
        else
        {
    E_10246d93: ;
            t6 = xi_divu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)));
            t7 = xi_modu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)));
            t8 = ((t6 >> 0xau) + 4u) * xi_ld32(XI_PTR(unsigned char *, ebp + 0x7cu));
            arg_0x4 = t8;
        }
    }
    else
    {
        ebp = t1;
        edi = t2;
        loc_14 = t2;
    E_10246d73: ;
        t3 = xi_divu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u)));
        t4 = xi_modu(arg4 >> 1u, xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u)));
        t5 = t3 * ((xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u)) >> 1u) + 1u);
        arg_0x4 = t5;
    }
    E_10246dba: ;
    t9 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    eax = 0u;
    ecx = t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u));
        goto L_10246de6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u));
    edx = t9;
    E_10246dd6: ;
    eax = ((((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u))) >> 1u) + 1u) * xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
L_10246e1d: ;
    E_10246e1d: ;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebp + 0x30u)) + xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u)) * eax;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x30u)) + xi_ld32(XI_PTR(unsigned char *, ebp + 0xb0u)) * eax;
L_10246e33: ;
    E_10246e33: ;
    t11 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
        loc_10 = t11;
        goto L_10246e4a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    loc_10 = t11;
    E_10246e42: ;
    if ((int32_t)esi >= (int32_t)ebx)
    {
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_24 = in_ebx;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10246f14;
    }
L_10246e4a: ;
    E_10246e4a: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1034f2d0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0xbcu));
    *out_eax = eax;
    *out_ecx = ebp + 0xbcu;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t12 = (fn_1031201e(ebp + 0xbcu, 0x1034f2d0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_ecx);
    eax = t12;
    ecx = t13;
    E_10246e5b: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c = eax;
        goto L_10246f14;
    }
    loc_c = eax;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10246e6a: ;
    E_10246e6a: ;
    if ((int32_t)ebx >= (int32_t)(esi + loc_10))
    {
        edx = esi + loc_10;
        edi = loc_10;
    }
    else
    {
        edx = esi + loc_10;
    E_10246e75: ;
        edi = ebx - esi;
    }
    E_10246e79: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_c));
    *out_eax = loc_c;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t14 = (fn_10313d30(loc_c, esi, 0u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_10246e86: ;
    t16 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    t17 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t17));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t18 = (fn_103121bf(t17, 1u, edi, t16, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    esi = t16;
    E_10246e98: ;
    t20 = xi_ld32(pnx_sp0 + (-16)) - eax;
    t21 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t20));
    if ((int32_t)(t21 - eax) <= 0)
    {
        ecx = t20;
        loc_10 = t20;
        goto L_10246f0b;
    }
    loc_10 = t20;
    E_10246ea9: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) < 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
        goto L_10246f0b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    E_10246eb0: ;
    t22 = eax + xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u));
        loc_14 = t22;
        goto L_10246edb;
    }
    loc_14 = t22;
    E_10246ec1: ;
    t23 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u));
    esi = (t23 >> 1u) + 1u;
L_10246ecb: ;
    E_10246ecb: ;
    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x30u)) + esi * xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)) * ecx;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10246e6a;
L_10246de6: ;
    E_10246de6: ;
    if (eax != 3u) goto L_10246e0d;
    E_10246deb: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) + ((uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) >> 0x1fu) & 0x3ffu);
    edx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) >> 0x1fu) & 0x3ffu;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebp + 0x18u));
    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x30u)) + (uint32_t)((int32_t)t10 >> 0xau) * xi_ld32(XI_PTR(unsigned char *, ebp + 0x7cu));
    goto L_10246e33;
L_10246e0d: ;
    E_10246e0d: ;
    eax = (xi_ld8(XI_PTR(unsigned char *, ebp + 0x35u)) >> 3u) * xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
    edx = xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
    goto L_10246e1d;
L_10246edb: ;
    E_10246edb: ;
    if (eax != 3u) goto L_10246eff;
    E_10246ee0: ;
    t24 = ecx + ((uint32_t)((int32_t)ecx >> 0x1fu) & 0x3ffu);
    esi = xi_ld32(XI_PTR(unsigned char *, ebp + 0x30u)) + ((uint32_t)((int32_t)t24 >> 0xau) - 1u) * xi_ld32(XI_PTR(unsigned char *, ebp + 0x7cu));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10246e6a;
L_10246eff: ;
    E_10246eff: ;
    t25 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x35u));
    esi = t25 >> 3u;
    goto L_10246ecb;
L_10246f0b: ;
    E_10246f0b: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_edi = edi;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edi), edx, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
    E_10246f11: ;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10246f14: ;
    E_10246f14: ;
    XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xbu);
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u));
    E_10246f5e: ;
        if (eax != 3u)
        {
    E_1024718d: ;
            t63 = arg_0xc;
            t64 = arg_0x8;
            esi = t64;
            edi = t63;
            ecx = arg4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = arg4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u)) == 2u)
            {
                eax = t63;
    E_102471af: ;
                edx = eax + (arg4 >> 1u) * 2u;
L_102471b6: ;
    E_102471b6: ;
                t65 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
                t66 = xi_ld8(XI_PTR(unsigned char *, eax));
                xi_st16(XI_PTR(unsigned char *, eax), (uint16_t)((uint16_t)(t65 | t66 << 8u)));
                if (eax + 2u < edx)
                {
                    eax = eax + 2u;
                    esi = (esi & 0xffff0000u) | t65 | t66 << 8u;
                    goto L_102471b6;
                }
            }
        }
        else
        {
    E_10246f67: ;
            t30 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x74u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t30));
            t31 = arg_0x8;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu));
                edx = t30;
                esi = t31;
                edi = arg4;
                loc_8 = t30;
                goto L_10247034;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu));
            edx = t30;
            ebx = t31;
            loc_8 = t30;
    E_10246f86: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
            bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x58u), edx, edx);
L_10246f90: ;
    E_10246f90: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t32 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x5cu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
            t33 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x68u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t33));
            *out_eax = t32;
            t34 = atrac3_dec_decode_frame((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t33, ebx, t32, (pnx_sp0_src - 0x3cu), &pnx_callee_eax);
            eax = t34;
    E_10246fa8: ;
            if (eax != 0u) goto L_10246fb6;
    E_10246faf: ;
            if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_10246f90;
L_10246fb6: ;
    E_10246fb6: ;
            t35 = arg_0xc;
            t36 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)) * xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu)) * 2u;
            t37 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x64u));
            esi = t37;
            edi = t35;
            ecx = t36 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t36 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t38 = t35 + xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)) * xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu)) * 2u;
            t39 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
            t40 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x8cu));
            t41 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u));
            arg_0xc = t38;
            t42 = arg4 - t39 * t40 * 2u;
            t43 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
            arg_0x4 = t42;
            t44 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(XI_PTR(unsigned char *, ebp + 0x88u), (uint32_t)(t41 + t40));
            xi_st32(XI_PTR(unsigned char *, ebp + 0x8cu), (uint32_t)(0u));
            if ((int32_t)(t41 + t40) < (int32_t)t43)
            {
                eax = t43;
                edx = t44;
                esi = ebx + t44;
            }
            else
            {
                edx = t44;
                esi = ebx + t44;
    E_10247023: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) < 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    E_1024702a: ;
                    xi_st32(XI_PTR(unsigned char *, ebp + 0x88u), (uint32_t)(eax));
                }
            }
L_10247030: ;
    E_10247030: ;
            edi = arg_0x4;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10247034: ;
    E_10247034: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
            bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x58u), edx, edx);
L_1024703e: ;
    E_1024703e: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t45 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x5cu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
            t46 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x68u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t46));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
            t47 = atrac3_dec_decode_frame((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t46, esi, t45, (pnx_sp0_src - 0x3cu), &pnx_callee_eax);
            eax = t47;
    E_10247056: ;
            arg_0x8 = eax;
            if (eax != 0u) goto L_10247068;
    E_10247061: ;
            if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_1024703e;
L_10247068: ;
    E_10247068: ;
            t48 = esi + xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t48));
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) & 0x800003ffu) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) & 0x800003ffu;
                loc_14 = t48;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u)) & 0x800003ffu;
                loc_14 = t48;
    E_1024707f: ;
                eax = (eax - 1u | 0xfffffc00u) + 1u;
            }
    E_10247086: ;
            if ((int32_t)edi >= (int32_t)(-(eax * 4u) + 0x1000u))
            {
                edx = -(eax * 4u) + 0x1000u;
            }
            else
            {
    E_10247094: ;
                edx = edi;
            }
    E_10247096: ;
            t49 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x5cu));
            arg_0x4 = edi - edx;
            t50 = arg_0xc;
            esi = eax * 4u + t49;
            edi = t50;
            ecx = edx >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = edx & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t51 = (edx >> 1u) * 2u + arg_0xc;
            t52 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x88u));
            arg_0xc = t51;
            t53 = (edx >> 2u) + t52;
            t54 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
            xi_st32(XI_PTR(unsigned char *, ebp + 0x88u), (uint32_t)(t53));
            if ((int32_t)t53 < (int32_t)t54)
            {
                edi = 0x400u - (edx >> 2u) - eax;
                goto L_1024713d;
            }
            edi = 0x400u - (edx >> 2u) - eax;
    E_102470e8: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u)) < 0) goto L_10247159;
            eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    E_102470ef: ;
            xi_st32(XI_PTR(unsigned char *, ebp + 0x88u), (uint32_t)(eax));
            if ((int32_t)arg_0x4 <= 0) goto L_1024713d;
            eax = arg_0x4;
    E_102470fd: ;
            t55 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_14));
            bgm_stream_decode_block_shared_step_a(XI_CAST(uint32_t *, ebp + 0x58u), t55, t55);
            esi = loc_14;
L_1024710f: ;
    E_1024710f: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t56 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x5cu));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t56));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
            t57 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x68u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t57));
            *out_eax = t57;
            t58 = atrac3_dec_decode_frame((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t57, esi, t56, (pnx_sp0_src - 0x3cu), &pnx_callee_eax);
            eax = t58;
    E_10247127: ;
            if (eax != 0u) goto L_10247135;
    E_1024712e: ;
            if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 1) goto L_1024710f;
L_10247135: ;
    E_10247135: ;
            edx = xi_ld32(pnx_sp0 + (-8));
            esi = esi + xi_ld32(pnx_sp0 + (-8));
L_10247149: ;
    E_10247149: ;
            if (eax != 0u) goto L_10247159;
    E_1024714d: ;
            if ((int32_t)arg_0x4 > 0)
            {
                eax = arg_0x4;
                goto L_10247030;
            }
L_10247159: ;
    E_10247159: ;
            if ((int32_t)edi <= 0)
            {
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
    E_1024715d: ;
                t59 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x5cu));
                t60 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
                xi_st32(XI_PTR(unsigned char *, ebp + 0x8cu), (uint32_t)(edi));
                t61 = t60 * edi * 2u;
                t62 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x64u));
                esi = t59 - edi * 4u + 0x1000u;
                edi = t62;
                ecx = t61 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t61 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
            }
        }
    }
    else
    {
    E_10246f25: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0x9cu));
        t26 = arg_0xc;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t26));
        t27 = arg_0x8;
        XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xcu);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t27));
        t28 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
        t29 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t29));
        { xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); bgm_stream_decode_block_shared_step(t26, t27, (pnx_sp0_src - 0x40u), t29, t28, ebp + 0x9cu, arg4); }
    E_10246f56: ;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
    E_102471cc: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x14u));
        ebx = loc_24;
        goto L_102471e0;
    }
    ebx = loc_24;
    E_102471d4: ;
    t67 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x37u));
    ecx = (t67 >> 1u) + 1u;
L_102471ff: ;
    E_102471ff: ;
    eax = arg_0x4;
L_10247203: ;
    E_10247203: ;
    t70 = xi_divs(eax, ecx * xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)));
    t71 = xi_mods(eax, ecx * xi_ld8(XI_PTR(unsigned char *, ebp + 0x36u)));
    t72 = t70 + xi_ld32(XI_PTR(unsigned char *, ebp + 0xb0u));
    t73 = xi_ld32(XI_PTR(unsigned char *, ebp + 0x24u));
    xi_st32(XI_PTR(unsigned char *, ebp + 0xb0u), (uint32_t)(t72));
    if ((int32_t)t73 >= 0)
    {
        ecx = t72;
        edx = t73;
    E_10247223: ;
        if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u))) goto L_1024723a;
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + 0x20u));
L_1024722a: ;
    E_1024722a: ;
        if ((int32_t)(ecx + edx - eax) >= (int32_t)eax)
        {
            ecx = ecx + edx - eax;
            goto L_1024722a;
        }
        ecx = ecx + edx - eax;
    E_10247234: ;
        xi_st32(XI_PTR(unsigned char *, ebp + 0xb0u), (uint32_t)(ecx));
    }
L_1024723a: ;
    E_1024723a: ;
    XI_GLOBAL(uint32_t, 0x106690e4u) = (uint32_t)(0xdu);
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return 0u;
L_1024713d: ;
    E_1024713d: ;
    eax = arg_0x8;
    edx = xi_ld32(pnx_sp0 + (-8));
    esi = loc_14;
    goto L_10247149;
L_102471e0: ;
    E_102471e0: ;
    if (eax != 3u) goto L_102471f5;
    E_102471e5: ;
    t68 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x35u));
    eax = arg4;
    ecx = t68 >> 3u;
    goto L_10247203;
L_102471f5: ;
    E_102471f5: ;
    t69 = xi_ld8(XI_PTR(unsigned char *, ebp + 0x35u));
    ecx = t69 >> 3u;
    goto L_102471ff;
    return 0u;
}
