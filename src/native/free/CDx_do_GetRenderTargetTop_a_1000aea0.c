/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000aea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_do_GetRenderTargetTop_a_1000aea0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CDx_do_GetRenderTargetTop_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d1;
    double d10;
    double d18;
    double d19;
    double d20;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_10_f;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t loc_24;
    double loc_c_f;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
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
    switch (pnx_entry)
    {
    case 0x1000aeb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000aeb2;
    case 0x1000aebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000aebf;
    case 0x1000aeceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000aece;
    case 0x1000aef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000aef8;
    case 0x1000af11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000af11;
    case 0x1000af15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000af15;
    case 0x1000af20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000af20;
    case 0x1000af22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000af22;
    case 0x1000af30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1000af30;
    case 0x1000af5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000af5c;
    case 0x1000af76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000af76;
    case 0x1000af89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000af89;
    case 0x1000af98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000af98;
    case 0x1000afa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000afa4;
    case 0x1000afabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000afab;
    case 0x1000afc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000afc6;
    case 0x1000afe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000afe1;
    case 0x1000affbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000affb;
    case 0x1000b015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b015;
    case 0x1000b031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b031;
    case 0x1000b04bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b04b;
    case 0x1000b065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b065;
    case 0x1000b089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b089;
    case 0x1000b098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b098;
    case 0x1000b0aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0aa;
    case 0x1000b0b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0b9;
    case 0x1000b0c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0c9;
    case 0x1000b0dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0da;
    case 0x1000b0ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0eb;
    case 0x1000b0fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b0fc;
    case 0x1000b10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b10d;
    case 0x1000b11fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b11f;
    case 0x1000b131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b131;
    case 0x1000b13fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b13f;
    case 0x1000b151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b151;
    case 0x1000b161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b161;
    case 0x1000b171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b171;
    case 0x1000b184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b184;
    case 0x1000b193u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b193;
    case 0x1000b1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1000b1a2;
    default: break;
    }
E_1000aea0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = (double)xi_ldf32(self + (376));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));

    t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1000aeb2:
    *out_edx = edx;
    d5 = (double)xi_ldf32(self + (372));
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    edx = t7;
    edi = (uint32_t)(uintptr_t)(eax);
    eax = t6;
E_1000aebf:
    if (edi * eax == 0x4000u)
    {
        loc_1c = in_esi;
    }
    else
    {
E_1000aece:
        d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (376)) * (double)xi_ldf32(self + (372))) * (double)(XI_GLOBAL(float, 0x10329a1cu)));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (376)) * (double)xi_ldf32(self + (372))) * (double)(XI_GLOBAL(float, 0x10329a1cu)));
        if ((xi_fsw(d9, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_ld32(self + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
E_1000af15:
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x13u, 1u);
            t12 = (*out_ecx);
            ecx = t12;
E_1000af20:
            loc_24 = 3u;
        }
        else
        {
            eax = xi_ld32(self + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
            loc_18_f = d8;
E_1000aef8:
            d10 = (double)(float)xi_fr(pnx_fcw, loc_18_f - (double)(XI_GLOBAL(float, 0x1032961cu)));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x13u, 3u);
            t11 = (*out_ecx);
            ecx = t11;
E_1000af11:
            loc_24 = 2u;
        }
E_1000af22:
        t13 = xi_ld32(self + (12));
        *out_eax = t13;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));

        t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13), 0x14u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
E_1000af30:
        d18 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(in_esi) * (double)xi_ldf32(self + (384)));
        d19 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(in_esi) * (double)xi_ldf32(self + (388)));
        *out_ecx = ecx;
        *out_edx = edx;
        d20 = xi_fr(pnx_fcw, cow_bits2f(in_esi) * (double)xi_ldf32(self + (380)));
        xi_fpush(pnx_st, pnx_top, d20);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));

        t21 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
        loc_10_f = d18;
        loc_c_f = d19;
E_1000af5c:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, loc_10_f);
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));

        t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        ecx = t25;
        edx = t26;
        ebx = ((uint8_t)(uint32_t)(uintptr_t)(eax) | 0xffff8000u) << 8u;
        eax = t24;
E_1000af76:
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, loc_c_f);
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));

        t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_edx);
        edx = t28;
        ebx = (ebx | (uint8_t)(uint32_t)(uintptr_t)(eax)) << 8u;
        eax = t27;
E_1000af89:
        ecx = ebx | (uint8_t)(uint32_t)(uintptr_t)(eax);
        eax = 0x1034fe50u;
L_1000af98: ;
E_1000af98:
        xi_st32(XI_PTRP(unsigned char *, eax) + (0), (uint32_t)(ecx));
        if ((int32_t)(eax + 0x14u) < (int32_t)0x1034fea0u)
        {
            eax = eax + 0x14u;
            goto L_1000af98;
        }
        eax = eax + 0x14u;
E_1000afa4:
        *out_eax = (uint32_t)(uintptr_t)(eax);
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));

    t29 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
E_1000afab:
        t32 = xi_ld32(XI_PTRP(unsigned char *, eax) + (0));
        XI_GLOBAL(float, 0x1034fe40u) = (float)(double)(int64_t)cow_i64(t32, 0u);
;
        *out_eax = t32;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t33 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
E_1000afc6:
        t35 = xi_ld32(XI_PTRP(unsigned char *, eax) + (0));
        XI_GLOBAL(float, 0x1034fe68u) = (float)(double)(int64_t)cow_i64(t35, 0u);
;
        *out_eax = (uint32_t)(uintptr_t)(eax);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

    t36 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t37 = (*out_ecx);
        eax = t36;
        ecx = t37;
E_1000afe1:
        t38 = xi_ld32(XI_PTRP(unsigned char *, eax) + (8));
        XI_GLOBAL(float, 0x1034fe54u) = (float)(double)(int64_t)cow_i64(t38, 0u);
;
        *out_eax = (uint32_t)(uintptr_t)(eax);
        *out_edx = t38;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t39 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_1000affb:
        t42 = xi_ld32(XI_PTRP(unsigned char *, eax) + (8));
        XI_GLOBAL(float, 0x1034fe7cu) = (float)(double)(int64_t)cow_i64(t42, 0u);
;
        *out_eax = t42;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t43 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_1000b015:
        t45 = xi_ld32(XI_PTRP(unsigned char *, eax) + (4));
        XI_GLOBAL(float, 0x1034fe44u) = (float)(double)(int64_t)cow_i64(t45, 0u);
;
        *out_eax = (uint32_t)(uintptr_t)(eax);
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

    t46 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t47 = (*out_ecx);
        eax = t46;
        ecx = t47;
E_1000b031:
        t48 = xi_ld32(XI_PTRP(unsigned char *, eax) + (4));
        XI_GLOBAL(float, 0x1034fe58u) = (float)(double)(int64_t)cow_i64(t48, 0u);
;
        *out_eax = (uint32_t)(uintptr_t)(eax);
        *out_edx = t48;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t49 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t50 = (*out_ecx);
        t51 = (*out_edx);
        eax = t49;
        ecx = t50;
        edx = t51;
E_1000b04b:
        t52 = xi_ld32(XI_PTRP(unsigned char *, eax) + (12));
        XI_GLOBAL(float, 0x1034fe6cu) = (float)(double)(int64_t)cow_i64(t52, 0u);
;
        *out_eax = t52;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t53 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        eax = t53;
E_1000b065:
        t54 = xi_ld32(XI_PTRP(unsigned char *, eax) + (12));
        XI_GLOBAL(float, 0x1034fe80u) = (float)(double)(int64_t)cow_i64(t54, 0u);
;
        t55 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
        t56 = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t55), 7u, 0u);
        t57 = (*out_edx);
        edx = t57;
        loc_1c = t54;
E_1000b089:
        t58 = xi_ld32(self + (12));
        t59 = xi_ld32(XI_PTR(unsigned char *, t58) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t59), (uint32_t)(uintptr_t)(t58), 0xeu, 0u);
        t60 = (*out_ecx);
        ecx = t60;
E_1000b098:
        t61 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t61) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, t61) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t61), 0x89u, 0u);
        t63 = (*out_edx);
        edx = t63;
E_1000b0aa:
        t64 = xi_ld32(self + (12));
        t65 = xi_ld32(XI_PTR(unsigned char *, t64) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(t64), 0x1cu, 0u);
        t66 = (*out_ecx);
        ecx = t66;
E_1000b0b9:
        t67 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t67) + (0));
        t68 = xi_ld32(XI_PTR(unsigned char *, t67) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t67), 0x1bu, 1u);
        t69 = (*out_edx);
        edx = t69;
E_1000b0c9:
        t70 = xi_ld32(self + (12));
        t71 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t71) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t71), (uint32_t)(uintptr_t)(t70), 0u, 1u, 2u);
        t72 = (*out_ecx);
        ecx = t72;
E_1000b0da:
        t73 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        t74 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t73), 0u, 2u, 1u);
        t75 = (*out_edx);
        edx = t75;
E_1000b0eb:
        t76 = xi_ld32(self + (12));
        t77 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(t76), 0u, 4u, 2u);
        t78 = (*out_ecx);
        ecx = t78;
E_1000b0fc:
        t79 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        t80 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t79), 0u, 5u, 1u);
        t81 = (*out_edx);
        edx = t81;
E_1000b10d:
        t82 = xi_ld32(self + (12));
        t83 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t83), (uint32_t)(uintptr_t)(t82), 1u, 1u, 1u);
        t84 = (*out_ecx);
        ecx = t84;
E_1000b11f:
        t85 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        t86 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t85), 1u, 4u, 1u);
        t87 = (*out_edx);
        edx = t87;
E_1000b131:
        t88 = xi_ld32(self + (12));
        *out_eax = t88;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t89 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t88) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (0))), (uint32_t)(uintptr_t)(t88), 0x44u);
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
E_1000b13f:
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        KO_MapLocation_fn_1000cd00((struct KO_MapLocation *)(uintptr_t)(uintptr_t)(self), 5u, 2u, 0x1034fe40u, 0x14u, 0u, ebx, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t91 = (*out_ecx);
        ecx = t91;
E_1000b151:
        t92 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t92) + (0));
        t93 = xi_ld32(XI_PTR(unsigned char *, t92) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t92), 7u, 1u);
        t94 = (*out_edx);
        edx = t94;
E_1000b161:
        t95 = xi_ld32(self + (12));
        t96 = xi_ld32(XI_PTR(unsigned char *, t95) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t96), (uint32_t)(uintptr_t)(t95), 0xeu, 1u);
        t97 = (*out_ecx);
        ecx = t97;
E_1000b171:
        t98 = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t98) + (0));
        t99 = xi_ld32(XI_PTR(unsigned char *, t98) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t98), 0x89u, 1u);
        t100 = (*out_edx);
        edx = t100;
E_1000b184:
        t101 = xi_ld32(self + (12));
        *out_eax = t101;
        t102 = xi_ld32(XI_PTR(unsigned char *, t101) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));

        t103 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t102) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t102), (uint32_t)(uintptr_t)(t101), 0x1cu, 0u);
        t104 = (*out_ecx);
        eax = t103;
        ecx = t104;
E_1000b193:
        t105 = xi_ld32(self + (12));
        *out_eax = (uint32_t)(uintptr_t)(eax);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        t106 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-32)));

        t107 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t106) + (200))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t105), 0x1bu, 0u, (uint32_t)(uintptr_t)(loc_24));
        t108 = (*out_edx);
        eax = t107;
        edx = t108;
    }
E_1000b1a2:
    *out_ebx = in_ebx;
    *out_esi = loc_1c;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
