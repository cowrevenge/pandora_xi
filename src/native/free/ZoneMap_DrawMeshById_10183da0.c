/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_DrawMeshById_10183da0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "VisibleCheck_10181bb0.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "XiZone_fn_10188ca0_10188ca0.h"
#include "XiZone_fn_10188e00_10188e00.h"
#include "XiZone_fn_10189120_10189120.h"

void ZoneMap_DrawMeshById(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_4;
    double loc_4_f;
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
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10183dbcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10183dbc;
    case 0x10183dfau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10183dfa;
    case 0x10183e13u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10183e13;
    case 0x10183e19u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10183e19;
    case 0x10183e2au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10183e2a;
    case 0x10183e3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e3f;
    case 0x10183e47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e47;
    case 0x10183e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e55;
    case 0x10183e63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e63;
    case 0x10183e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183e7e;
    case 0x10183e94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e94;
    case 0x10183e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183e96;
    case 0x10183eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183eb0;
    case 0x10183ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183eba;
    case 0x10183ec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183ec8;
    case 0x10183ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183ee2;
    case 0x10183ef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183ef8;
    case 0x10183efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183efa;
    case 0x10183f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f15;
    case 0x10183f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f1f;
    case 0x10183f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f2d;
    case 0x10183f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f48;
    case 0x10183f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183f5e;
    case 0x10183f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f60;
    case 0x10183f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f7a;
    case 0x10183f84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f84;
    case 0x10183f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183f92;
    case 0x10183facu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183fac;
    case 0x10183fc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10183fc2;
    case 0x10183fc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183fc4;
    case 0x10183fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183fdf;
    case 0x10183ff9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10183ff9;
    case 0x10184004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184004;
    case 0x1018400eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1018400e;
    case 0x10184019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184019;
    case 0x1018401du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1018401d;
    case 0x10184031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10184031;
    case 0x10184034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10184034;
    case 0x10184036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10184036;
    case 0x1018403fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1018403f;
    case 0x10184053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184053;
    case 0x10184066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184066;
    case 0x10184075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184075;
    case 0x10184077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184077;
    case 0x10184079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184079;
    case 0x1018408au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018408a;
    case 0x10184091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184091;
    case 0x1018409cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018409c;
    case 0x101840a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101840a7;
    case 0x101840b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101840b2;
    case 0x101840bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101840bc;
    case 0x101840cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101840cf;
    case 0x101840e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_101840e2;
    case 0x101840f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101840f5;
    case 0x101840fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101840fb;
    case 0x10184109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184109;
    case 0x1018411cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1018411c;
    case 0x1018412du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1018412d;
    case 0x10184147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184147;
    case 0x10184166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184166;
    case 0x1018417du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1018417d;
    case 0x10184197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184197;
    case 0x101841b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101841b1;
    case 0x101841bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101841bf;
    case 0x101841d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101841d7;
    case 0x101841e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101841e5;
    case 0x101841efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101841ef;
    case 0x10184202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10184202;
    case 0x10184215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10184215;
    case 0x1018421fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018421f;
    case 0x1018422du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1018422d;
    case 0x10184235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184235;
    case 0x10184240u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10184240;
    case 0x10184254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184254;
    case 0x1018426eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1018426e;
    case 0x10184290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10184290;
    case 0x101842a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101842a7;
    case 0x101842bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101842bd;
    case 0x101842d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101842d3;
    case 0x101842e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101842e0;
    case 0x101842f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101842f9;
    case 0x10184303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10184303;
    case 0x1018431cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1018431c;
    case 0x1018433au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1018433a;
    case 0x10184355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184355;
    case 0x1018436fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1018436f;
    case 0x10184389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184389;
    case 0x10184390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184390;
    case 0x10184397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10184397;
    case 0x1018439bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018439b;
    case 0x1018439eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018439e;
    case 0x101843b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101843b3;
    case 0x101843b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101843b5;
    case 0x101843cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101843ca;
    case 0x101843e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101843e3;
    case 0x101843edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101843ed;
    case 0x101843f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101843f5;
    case 0x10184401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10184401;
    case 0x10184412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10184412;
    case 0x10184416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10184416;
    case 0x10184418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10184418;
    case 0x10184423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10184423;
    case 0x1018443du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1018443d;
    case 0x10184458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10184458;
    case 0x1018446du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018446d;
    case 0x1018448au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1018448a;
    case 0x101844a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101844a9;
    default: break;
    }
E_10183da0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (24)) == 0u)
    {
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
    }
    else
    {
        eax = t1;
        loc_18 = t1;
E_10183dbc:
        d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36)) - (double)xi_ldf32(self + (233720)));
        d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) - (double)xi_ldf32(self + (233716)));
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28)) - (double)xi_ldf32(self + (233712)));
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (11));
            x1 = (double)xi_ldf32(self + (234532));
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (11));
            x1 = (double)xi_ldf32(self + (234532));
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * d2) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4));
E_10183dfa:
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234536)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (208)));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d5));
            if (!(d5 < x1))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, in_fswx);
                loc_4_f = (double)(float)d5;
E_10183e13:
                x1 = loc_4_f;
            }
        }
E_10183e19:
        if ((xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
            loc_1c = in_ebx;
            loc_20 = in_ebp;
            loc_24 = in_esi;
            loc_28 = in_edi;
        }
        else
        {
E_10183e2a:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2 + 0xf4u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t6 = (uint32_t)(uintptr_t)(VisibleCheck((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu), arg2 + 0xf4u, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            eax = t6;
E_10183e3f:
            if (eax != 0u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_10183e47:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (228)) == 0u)
                {
                    ebx = arg_0x4;
E_10183e96:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t11 = xi_ld32(self + (234672));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
                    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t12) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), 0u);
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (228));
                    ebx = arg_0x4;
E_10183e55:
                    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u)) != 0u)
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u));
E_10183e63:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t7 = xi_ld32(self + (234672));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
                        t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
                        *out_eax = t8;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7), 1u);
                        eax = t9;
E_10183e7e:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 8u));
                        t10 = xi_ld32(self + (234672));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t10));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t10, edi + 8u, 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_10183e94: ;
                    }
                }
E_10183eb0:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (232)) == 0u)
                {
E_10183efa:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t17 = xi_ld32(self + (234676));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
                    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)(t17), 0u);
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (232));
E_10183eba:
                    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u)) != 0u)
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u));
E_10183ec8:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t13 = xi_ld32(self + (234676));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
                        t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
                        *out_edx = t13;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 1u);
                        t15 = (*out_edx);
                        edx = t15;
E_10183ee2:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 8u));
                        t16 = xi_ld32(self + (234676));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t16, edi + 8u, 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_10183ef8: ;
                    }
                }
E_10183f15:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (236)) == 0u)
                {
E_10183f60:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t23 = xi_ld32(self + (234680));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t23));
                    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t24));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t23), 0u);
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (236));
E_10183f1f:
                    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u)) != 0u)
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u));
E_10183f2d:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t19 = xi_ld32(self + (234680));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t19));
                        t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
                        *out_eax = t20;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19), 1u);
                        eax = t21;
E_10183f48:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 8u));
                        t22 = xi_ld32(self + (234680));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t22));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t22, edi + 8u, 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_10183f5e: ;
                    }
                }
E_10183f7a:
                if (xi_ld32(XI_PTR(unsigned char *, arg2) + (240)) == 0u)
                {
E_10183fc4:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    t29 = xi_ld32(self + (234684));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t29));
                    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t30));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(t29), 0u);
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (240));
E_10183f84:
                    if (xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u)) != 0u)
                    {
                        edi = xi_ld32(XI_PTR(unsigned char *, eax * 0x4cu + ebx - 0x48u));
E_10183f92:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                        t25 = xi_ld32(self + (234684));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
                        t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
                        *out_edx = t25;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t25), 1u);
                        t27 = (*out_edx);
                        edx = t27;
E_10183fac:
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi + 8u));
                        t28 = xi_ld32(self + (234684));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t28));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t28, edi + 8u, 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_10183fc2: ;
                    }
                }
E_10183fdf:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                if (xi_ld16(XI_PTR(unsigned char *, arg2) + (212)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1018400e:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x16u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x16u, 3u);
E_10184019:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    loc_10 = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10183ff9:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x16u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x16u, 2u);
E_10184004:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                    loc_10 = 1u;
                }
E_1018401d:
                if (xi_ld16(XI_PTR(unsigned char *, arg2) + (214)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10184034:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                    loc_2c = 1u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
                    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10184031:
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                    loc_2c = 0u;
                }
E_10184036:
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0xfu));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0xfu, (uint32_t)(uintptr_t)(loc_2c));
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
E_1018403f:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2 + 0x40u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x100u));
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, arg2 + 0x40u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t33 = (*out_edx);
                edx = t33;
E_10184053:
                t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (96));
                t35 = xi_ld32(pnx_sp0 + (-24));
                t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (96));
                arg_0x4 = (uint32_t)(t34);
                if (t36 == 0u)
                {
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
                else
                {
                    eax = t35;
                    ebx = t34;
E_10184066:
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (68)) <= 0)
                    {
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                    else
                    {
E_10184075:
                        loc_4 = 0u;
L_10184079: ;
E_10184079:
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) > 0)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1018408a:
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + 4u));
                            ebp = eax + 4u;
                            loc_c = 0u;
                            loc_8 = eax + 4u;
L_10184091: ;
E_10184091:
                            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) != 0u)
                            {
E_1018409c:
                                if (xi_ld16(XI_PTR(unsigned char *, ebp) + (34)) == 0u) goto L_101841bf;
E_101840a7:
                                if (xi_ld32(self + (80)) == 0u) goto L_101841bf;
                                ecx = xi_ld32(self + (80));
E_101840b2:
                                if (xi_ld32(self + (234660)) == 0u)
                                {
                                    eax = xi_ld32(self + (234660));
E_101840fb:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u));
                                    *out_eax = eax;
                                    *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t43 = (uint32_t)(uintptr_t)((XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u), 0u, ebx, edi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                                    t44 = (*out_edx);
                                    eax = t43;
                                    edx = t44;
E_10184109:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u));
                                    t45 = xi_ld32(self + (234664));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t45));
                                    *out_eax = eax;
                                    *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t46 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t45, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx));
                                    t47 = (*out_edx);
                                    eax = t46;
                                    edx = t47;
                                }
                                else
                                {
                                    eax = xi_ld32(self + (234660));
E_101840bc:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x393a8u));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u));
                                    *out_eax = eax;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t37 = (uint32_t)(uintptr_t)((XiZone_fn_10188b70(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x393a8u), ebx, edi, edx, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                                    eax = t37;
E_101840cf:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u));
                                    t38 = xi_ld32(self + (234664));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t38));
                                    *out_edx = t38;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                    KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t38, (uint32_t)(uintptr_t)(self + 0x39340u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
                                    t39 = (*out_edx);
                                    edx = t39;
E_101840e2:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x393a8u));
                                    t40 = xi_ld32(self + (234668));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t40));
                                    *out_eax = t40;
                                    *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t41 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t40, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x393a8u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx));
                                    t42 = (*out_edx);
                                    eax = t41;
                                    edx = t42;
E_101840f5:
                                    ebx = arg_0x4;
                                }
E_1018411c:
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39410u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, xi_ld32(self + (80))), (uint32_t)(uintptr_t)(self + 0x39410u), 0u, in_fswx, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(self + 0x39410u), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1018412d:
                                t48 = xi_ld32(self + (234512));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t48));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8bu));
                                t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t49));
                                *out_edx = t48;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t49), 0x8bu, (uint32_t)(uintptr_t)(t48));
                                t50 = (*out_edx);
                                edx = t50;
E_10184147:
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3941cu));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39418u));
                                xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39414u));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                (XiZone_fn_10189120(XI_CAST(struct XiZone *, xi_ld32(self + (80))), (uint32_t)(uintptr_t)(self + 0x39414u), (uint32_t)(uintptr_t)(self + 0x39418u), (uint32_t)(uintptr_t)(self + 0x3941cu), 0u, (uint32_t)(uintptr_t)(self + 0x39418u), (uint32_t)(uintptr_t)(self + 0x3941cu), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10184166:
                                t51 = xi_ld32(self + (234516));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t51));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x22u));
                                t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t52));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t52), 0x22u, (uint32_t)(uintptr_t)(t51));
E_1018417d:
                                t53 = xi_ld32(self + (234076));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t53));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x24u));
                                t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t54));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (0))), (uint32_t)(uintptr_t)(t54), 0x24u, (uint32_t)(uintptr_t)(t53));
E_10184197:
                                t55 = xi_ld32(self + (234072));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t55));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x25u));
                                t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t56));
                                *out_edx = t55;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), (uint32_t)(uintptr_t)(t56), 0x25u, (uint32_t)(uintptr_t)(t55));
                                t57 = (*out_edx);
                                edx = t57;
E_101841b1:
                                t58 = xi_ld32(self + (80));
                                xi_st32(self + (233784), (uint32_t)(t58));
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
L_10184389: ;
E_10184389:
                                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
                                {
E_101843b5:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                    t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t91));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t91) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (0))), (uint32_t)(uintptr_t)(t91), 0u, 0u);
                                }
                                else
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_10184390:
                                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (64)) == 0u)
                                    {
E_1018439b:
                                        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (68));
                                    }
                                    else
                                    {
                                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (64));
E_10184397:
                                        eax = ecx;
                                    }
E_1018439e:
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                    t90 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t90));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t90) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t90), (uint32_t)(uintptr_t)(t90), 0u, (uint32_t)(uintptr_t)(eax));
E_101843b3: ;
                                }
E_101843ca:
                                t92 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (28));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t92));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1bu));
                                t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t93));
                                *out_edx = t92;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t93), 0x1bu, (uint32_t)(uintptr_t)(t92));
                                t94 = (*out_edx);
                                edx = t94;
E_101843e3:
                                if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (32)) != xi_ld32(pnx_sp0 + (-20)))
                                {
                                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (32));
E_101843ed:
                                    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                                    if (eax == 0u)
                                    {
                                        loc_14 = eax;
E_10184401:
                                        if (xi_ld32(pnx_sp0 + (-16)) == 0u)
                                        {
                                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10184416:
                                            xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
                                            loc_2c = 3u;
                                        }
                                        else
                                        {
                                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10184412:
                                            xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
                                            loc_2c = 2u;
                                        }
                                    }
                                    else
                                    {
                                        loc_14 = eax;
E_101843f5:
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                                        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                        loc_2c = 1u;
                                    }
E_10184418:
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x16u));
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x16u, (uint32_t)(uintptr_t)(loc_2c));
                                }
E_10184423:
                                t95 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (32));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t95));
                                t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t96));
                                t97 = xi_ld32(pnx_sp0 + (-24));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (0))), (uint32_t)(uintptr_t)(t96), (uint32_t)(uintptr_t)(t95));
                                edi = t97;
E_1018443d:
                                t98 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t98));
                                t99 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t99));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
                                t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
                                xi_st32(pnx_sp0 + (-56), (uint32_t)(t100));
                                *out_edx = t99;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100) + (0))) + (332))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (0))), (uint32_t)(uintptr_t)(t100), 0u, (uint32_t)(uintptr_t)(t99), (uint32_t)(uintptr_t)(t98));
                                t101 = (*out_edx);
                                edx = t101;
E_10184458:
                                t102 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t102));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                                t103 = xi_ld32(XI_PTR(unsigned char *, edi) + (44));
                                xi_st32(pnx_sp0 + (-52), (uint32_t)(t103));
                                *out_ebx = ebx;
                                *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                                KO_MapLocation_fn_1000cb20(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t103, 0u, t102, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                                t104 = (*out_edx);
                                edx = t104;
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                            }
E_1018446d:
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(ebp + 0xc0u));
                            if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)))
                            {
                                loc_c = loc_c + 1u;
                                loc_8 = ebp + 0xc0u;
                                ebp = ebp + 0xc0u;
                                goto L_10184091;
                            }
                        }
E_1018448a:
                        xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4 + 1u));
                        t105 = xi_ld32(pnx_sp0 + (-24));
                        t106 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (68));
                        arg_0x4 = (uint32_t)(ebx + 0x24u);
                        if ((int32_t)(loc_4 + 1u) < (int32_t)t106)
                        {
                            edx = t105;
                            ebx = ebx + 0x24u;
                            loc_4 = loc_4 + 1u;
                            goto L_10184077;
                        }
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                }
            }
        }
    }
E_101844a9:
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return;
L_10184077: ;
E_10184077:
    goto L_10184079;
L_101841bf: ;
E_101841bf:
    if (xi_ld32(self + (233784)) != xi_ld32(XI_PTR(unsigned char *, arg2) + (224)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (224));
E_101841d7:
        xi_st32(self + (233784), (uint32_t)(ecx));
        if (ecx == 0u)
        {
E_101842e0:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
            t79 = xi_ld32(self + (234664));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t79));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t79, (uint32_t)(uintptr_t)(self + 0x39180u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
E_101842f9:
            if (xi_ld32(self + (234660)) != 0u)
            {
E_10184303:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u));
                t80 = xi_ld32(self + (234668));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t80));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t80, (uint32_t)(uintptr_t)(self + 0x391e8u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
            }
E_1018431c:
            t81 = xi_ld32(self + (234064));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t81));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8bu));
            t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t82));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t81), (uint32_t)(uintptr_t)(t82), 0x8bu, (uint32_t)(uintptr_t)(t81));
E_1018433a:
            t83 = xi_ld32(self + (234068));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t83));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x22u));
            t84 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t84));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t84), 0x22u, (uint32_t)(uintptr_t)(t83));
E_10184355:
            t85 = xi_ld32(self + (234076));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t85));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x24u));
            t86 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t86));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t86) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (0))), (uint32_t)(uintptr_t)(t86), 0x24u, (uint32_t)(uintptr_t)(t85));
E_1018436f:
            t87 = xi_ld32(self + (234072));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t87));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x25u));
            t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t88));
            *out_edx = t87;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t88) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (0))), (uint32_t)(uintptr_t)(t88), 0x25u, (uint32_t)(uintptr_t)(t87));
            t89 = (*out_edx);
            edx = t89;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
E_101841e5:
            if (xi_ld32(self + (234660)) == 0u)
            {
                eax = xi_ld32(self + (234660));
E_1018421f:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t63 = (uint32_t)(uintptr_t)((XiZone_fn_10188ca0(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u), 0u, ebx, edi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t64 = (*out_edx);
                eax = t63;
                edx = t64;
E_1018422d:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
                t65 = xi_ld32(self + (234664));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t65));
    loc_2c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u);
                loc_30 = t65;
            }
            else
            {
                eax = xi_ld32(self + (234660));
E_101841ef:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t59 = (uint32_t)(uintptr_t)((XiZone_fn_10188b70(XI_CAST(struct XiZone *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u), ebx, edi, edx, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                eax = t59;
E_10184202:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u));
                t60 = xi_ld32(self + (234664));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t60));
                *out_edx = t60;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t60, (uint32_t)(uintptr_t)(self + 0x39260u), 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
                t61 = (*out_edx);
                edx = t61;
E_10184215:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u));
                t62 = xi_ld32(self + (234668));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t62));
                eax = t62;
    loc_2c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u);
                loc_30 = t62;
            }
E_10184235:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t66 = KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), loc_30, loc_2c, 0u, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
            t67 = (*out_edx);
            eax = t66;
            edx = t67;
E_10184240:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39330u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            (XiZone_fn_10188e00(0u, XI_CAST(struct XiZone *, xi_ld32(self + (233784))), (uint32_t)(uintptr_t)(self + 0x39330u), 0u, in_fswx, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(self + 0x39330u), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10184254:
            t68 = xi_ld32(self + (234288));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t68));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8bu));
            t69 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t69));
            *out_eax = t69;
            *out_edx = t68;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t70 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t69), 0x8bu, (uint32_t)(uintptr_t)(t68));
            t71 = (*out_edx);
            eax = t70;
            edx = t71;
E_1018426e:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3933cu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39338u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39334u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            (XiZone_fn_10189120(XI_CAST(struct XiZone *, xi_ld32(self + (233784))), (uint32_t)(uintptr_t)(self + 0x39334u), (uint32_t)(uintptr_t)(self + 0x39338u), (uint32_t)(uintptr_t)(self + 0x3933cu), 0u, (uint32_t)(uintptr_t)(self + 0x39338u), (uint32_t)(uintptr_t)(self + 0x3933cu), 0u, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10184290:
            t72 = xi_ld32(self + (234292));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t72));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x22u));
            t73 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t73));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t73) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t73) + (0))), (uint32_t)(uintptr_t)(t73), 0x22u, (uint32_t)(uintptr_t)(t72));
E_101842a7:
            t74 = xi_ld32(self + (234300));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t74));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x24u));
            t75 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t75));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (0))), (uint32_t)(uintptr_t)(t75), 0x24u, (uint32_t)(uintptr_t)(t74));
E_101842bd:
            t76 = xi_ld32(self + (234296));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t76));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x25u));
            t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(t77));
            *out_edx = t76;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t77) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (0))), (uint32_t)(uintptr_t)(t77), 0x25u, (uint32_t)(uintptr_t)(t76));
            t78 = (*out_edx);
            edx = t78;
E_101842d3:
            ebx = arg_0x4;
            ebp = xi_ld32(pnx_sp0 + (-8));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
    goto L_10184389;
}
