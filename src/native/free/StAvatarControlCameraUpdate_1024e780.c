/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024e780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarControlCameraUpdate_1024e780.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "SqQuatMul_RotateVec_1027b0a0.h"
#include "SqQuat_FromRotationX_1027abc0.h"
#include "SqQuat_FromRotationY_1027abf0.h"
#include "StAvatarControlCameraUpdate_do_CrossProduct_1027ad10.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"
#include "sqxfXformTD_Update_1026e210.h"
#include "vec3_scale_to_100272e0.h"
#include "vec4_copy_1027a720.h"

void StAvatarControlCameraUpdate(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[380];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 340;
double d101;
    double d105;
    double d112;
    double d114;
    double d116;
    double d118;
    double d119;
    double d12;
    double d120;
    double d122;
    double d123;
    double d133;
    double d135;
    double d136;
    double d14;
    double d146;
    double d148;
    double d149;
    double d153;
    double d157;
    double d162;
    double d163;
    double d164;
    double d165;
    double d166;
    double d169;
    double d23;
    double d25;
    double d26;
    double d27;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d5;
    double d50;
    double d51;
    double d52;
    double d59;
    double d62;
    double d63;
    double d64;
    double d65;
    double d69;
    double d7;
    double d73;
    double d74;
    double d78;
    double d80;
    double d84;
    double d85;
    double d87;
    double d88;
    double d96;
    double d97;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_68;
    double loc_6c_f;
    uint32_t loc_8c;
    uint32_t loc_94;
    double loc_ac_f;
    double loc_b0_f;
    double loc_b4_f;
    double loc_cc_f;
    double loc_dc_f;
    double loc_e4_f;
    uint32_t loc_f0;
    uint32_t loc_f8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t113;
    uint32_t t115;
    uint32_t t117;
    uint32_t t121;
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
    uint32_t t134;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t147;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t167;
    uint32_t t168;
    uint32_t t17;
    uint32_t t170;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t28;
    uint32_t t34;
    uint32_t t35;
    uint32_t t40;
    uint32_t t48;
    uint32_t t49;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t8;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t86;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024e794u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-236)); goto E_1024e794;
    case 0x1024e7aau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-236)); goto E_1024e7aa;
    case 0x1024e7b8u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-236)); goto E_1024e7b8;
    case 0x1024e7c6u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); in_esi = xi_ld32(pnx_sp0 + (-236)); *out_esi = xi_ld32(pnx_sp0 + (-236)); goto E_1024e7c6;
    case 0x1024e7cbu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_1024e7cb;
    case 0x1024e804u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e804;
    case 0x1024e80bu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e80b;
    case 0x1024e821u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e821;
    case 0x1024e82cu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e82c;
    case 0x1024e839u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e839;
    case 0x1024e840u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e840;
    case 0x1024e854u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e854;
    case 0x1024e85du: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e85d;
    case 0x1024e860u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e860;
    case 0x1024e867u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e867;
    case 0x1024e86eu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e86e;
    case 0x1024e873u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e873;
    case 0x1024e898u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e898;
    case 0x1024e8b3u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024e8b3;
    case 0x1024e8d6u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_94 = xi_ld32(pnx_sp0 + (-148)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e8d6;
    case 0x1024e8deu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_1024e8de;
    case 0x1024e8e3u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e8e3;
    case 0x1024e8e8u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_1024e8e8;
    case 0x1024e8ecu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_edi = machine_edi; goto E_1024e8ec;
    case 0x1024e8efu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024e8ef;
    case 0x1024e936u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024e936;
    case 0x1024e969u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024e969;
    case 0x1024e96au: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0_f = xi_ldf32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024e96a;
    case 0x1024e9e7u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024e9e7;
    case 0x1024ea13u: ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ea13;
    case 0x1024ea57u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ea57;
    case 0x1024ea82u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ea82;
    case 0x1024ea97u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ea97;
    case 0x1024eabfu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024eabf;
    case 0x1024eac8u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eac8;
    case 0x1024ead8u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ead8;
    case 0x1024eb14u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); goto E_1024eb14;
    case 0x1024eb29u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1024eb29;
    case 0x1024eb34u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_cc_f = xi_ldf32(pnx_sp0 + (-204)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1024eb34;
    case 0x1024eb49u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eb49;
    case 0x1024eb51u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eb51;
    case 0x1024eb65u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_e4_f = xi_ldf32(pnx_sp0 + (-228)); goto E_1024eb65;
    case 0x1024eb72u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eb72;
    case 0x1024eb77u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024eb77;
    case 0x1024eb7fu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eb7f;
    case 0x1024eb83u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024eb83;
    case 0x1024eb9cu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_1024eb9c;
    case 0x1024eba4u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_dc_f = xi_ldf32(pnx_sp0 + (-220)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eba4;
    case 0x1024ebc2u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ebc2;
    case 0x1024ebd6u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ebd6;
    case 0x1024ebe2u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_e4_f = xi_ldf32(pnx_sp0 + (-228)); goto E_1024ebe2;
    case 0x1024ebeau: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_1024ebea;
    case 0x1024ebefu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ebef;
    case 0x1024ec13u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ec13;
    case 0x1024ec2du: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ec2d;
    case 0x1024ec3fu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ec3f;
    case 0x1024ec44u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ec44;
    case 0x1024ec64u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ec64;
    case 0x1024ec7eu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ec7e;
    case 0x1024ecaau: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ecaa;
    case 0x1024ecbeu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ecbe;
    case 0x1024ecd0u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ecd0;
    case 0x1024ecd3u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ecd3;
    case 0x1024ecffu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ecff;
    case 0x1024ed13u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ed13;
    case 0x1024ed25u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ed25;
    case 0x1024ed28u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024ed28;
    case 0x1024ed3au: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ed3a;
    case 0x1024ed52u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ed52;
    case 0x1024ed6au: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ed6a;
    case 0x1024ed7du: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ed7d;
    case 0x1024ed90u: ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ed90;
    case 0x1024edceu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024edce;
    case 0x1024edf1u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024edf1;
    case 0x1024ee06u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ee06;
    case 0x1024ee2cu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ee2c;
    case 0x1024ee4eu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ee4e;
    case 0x1024ee6bu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ee6b;
    case 0x1024ee80u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ee80;
    case 0x1024ee89u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ee89;
    case 0x1024ee92u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024ee92;
    case 0x1024eeb2u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024eeb2;
    case 0x1024eeccu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024eecc;
    case 0x1024eedeu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024eede;
    case 0x1024eee7u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eee7;
    case 0x1024eef0u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024eef0;
    case 0x1024ef10u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ef10;
    case 0x1024ef2du: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ef2d;
    case 0x1024ef5cu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ef5c;
    case 0x1024ef70u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ef70;
    case 0x1024ef82u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024ef82;
    case 0x1024ef85u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024ef85;
    case 0x1024efb1u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024efb1;
    case 0x1024efc5u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024efc5;
    case 0x1024efd7u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024efd7;
    case 0x1024efdau: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024efda;
    case 0x1024efecu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024efec;
    case 0x1024f00eu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024f00e;
    case 0x1024f016u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024f016;
    case 0x1024f026u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024f026;
    case 0x1024f02cu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f02c;
    case 0x1024f03eu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f03e;
    case 0x1024f049u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024f049;
    case 0x1024f04cu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_1024f04c;
    case 0x1024f056u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; goto E_1024f056;
    default: break;
    }
E_1024e780:
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(pnx_sp0 + (-312), xi_ld32(pnx_sp0 + (-236)));
    (scnGetFlags((uint32_t)(uintptr_t)(pnx_sp0 + (-52))), 0u);
E_1024e794:
    if (!(xi_ld32(pnx_sp0 + (-52)) >> 8u & 1u))
    {
E_1024e7b8:
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(t1));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
        edx = t1;
        loc_f8 = t1;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-52));
E_1024e7aa:
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232))));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
        xi_st32(pnx_sp0 + (-248), (uint32_t)(6u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-232));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
        loc_f8 = 6u;
    }
E_1024e7c6:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    (scnCameraGetInfo(loc_f8, (uint32_t)(uintptr_t)(pnx_sp0 + (-132)), (uint32_t)(uintptr_t)(pnx_sp0 + (-232))), 0u);
    t2 = in_edx;
    edx = t2;
E_1024e7cb:
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0xffffffffu));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (92));
    xi_stf32(pnx_sp0 + (-180), (float)((float)d3));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x4fu));
    d4 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (100));
    xi_stf32(pnx_sp0 + (-172), (float)((float)d4));
    d5 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (92));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d5));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0x3fu));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (96));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t6));
    d7 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (100));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d7));
    *out_edx = edx;
    t8 = xi_ld32(pnx_sp0 + (-232));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-224)));
    t9 = CTkInputCtrl_fn_10123a70(0x3fu, 0x4fu, 4u, t6, in_edx, in_edx, 0x4fu, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = in_edx;
    eax = t9;
    ecx = t10;
    edx = t11;
E_1024e804:
    if ((uint8_t)eax == 0u) goto L_1024e82c;
E_1024e80b:
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (20));
    if ((xi_fsw(d12, (double)(XI_GLOBAL(uint32_t, 0x1033cd7cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1024e860;
    ecx = xi_ld32(pnx_sp0 + (-132));
E_1024e821:
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) - (double)(XI_GLOBAL(uint32_t, 0x103313a0u)));
L_1024e85d: ;
E_1024e85d:
    xi_stf32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)((float)x0));
L_1024e860: ;
E_1024e860:
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0x10u) == 0u) goto L_1024e8b3;
E_1024e867:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) < 0) goto L_1024e898;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
E_1024e86e:
    if ((int32_t)eax >= 15) goto L_1024e898;
E_1024e873:
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x103890f4u + eax * 0x24u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t15));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 3u;
    edx = xi_ld32(XI_PTR(unsigned char *, 0x103890f8u + eax * 0x24u));
    eax = eax * 0x24u;
    loc_94 = t15;
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894c0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0xcu));
L_1024e8d6: ;
E_1024e8d6:
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(edx));
    loc_8c = edx;
L_1024e8de: ;
E_1024e8de:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-236)));
    t20 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t21 = in_ecx;
    t22 = in_edx;
    d23 = xi_fpop(pnx_st, pnx_top);
    eax = t20;
    ecx = t21;
    edx = t22;
    x0 = d23;
E_1024e8e3:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t24 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    eax = t24;
E_1024e8e8:
    if ((int32_t)eax <= 0)
    {
        edi = in_edi;
        loc_b4_f = (double)xi_ldf32(pnx_sp0 + (-180));
        loc_b0_f = (double)xi_ldf32(pnx_sp0 + (-176));
        loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
    }
    else
    {
E_1024e8ec:
        xi_st32(pnx_sp0 + (-240), (uint32_t)(in_edi));
        edi = eax;
        loc_f0 = in_edi;
        loc_b4_f = (double)xi_ldf32(pnx_sp0 + (-180));
        loc_b0_f = (double)xi_ldf32(pnx_sp0 + (-176));
        loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
L_1024e8ef: ;
E_1024e8ef:
        d25 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) - loc_b4_f);
        xi_st32(pnx_sp0 + (-244), (uint32_t)(0x3e000000u));
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d25));
        d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-144)) - loc_b0_f);
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d26));
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) - loc_ac_f);
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d27));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-240)));
        t28 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), 0x3e000000u), 0u);
        eax = t28;
E_1024e936:
        d29 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) + (double)xi_ldf32(pnx_sp0 + (-180)));
        xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d29));
        d30 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)xi_ldf32(pnx_sp0 + (-176)));
        xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d30));
        d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) + (double)xi_ldf32(pnx_sp0 + (-172)));
        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d31));
        if (edi != 1u)
        {
            edi = edi - 1u;
            loc_f0 = xi_ld32(pnx_sp0 + (-240));
            loc_b4_f = (double)(float)d29;
            loc_b0_f = (double)(float)d30;
            loc_ac_f = (double)(float)d31;
            goto L_1024e8ef;
        }
        loc_b4_f = (double)(float)d29;
        loc_b0_f = (double)(float)d30;
        loc_ac_f = (double)(float)d31;
E_1024e969:
        edi = xi_ld32(pnx_sp0 + (-240));
    }
E_1024e96a:
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (92), (uint32_t)((float)loc_b4_f));
    d32 = (double)xi_ldf32(pnx_sp0 + (-176));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (96), (uint32_t)((float)d32));
    d33 = (double)xi_ldf32(pnx_sp0 + (-172));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (100), (uint32_t)((float)d33));
    t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (40));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t34));
    t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (72));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t35));
    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-180)) - cow_bits2f(t34));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)d36));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d36));
    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-176)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (56)));
    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d37));
    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-172)) - cow_bits2f(t35));
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d38));
    xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d38));
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-236)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-196)), (uint32_t)(uintptr_t)(pnx_sp0 + (-196)), &pnx_callee_st, &pnx_callee_top, 0u);
    d39 = xi_fpop(pnx_st, pnx_top);
    x0 = d39;
E_1024e9e7:
    t40 = xi_ld32(pnx_sp0 + (-232));
    xi_stf32(XI_PTR(unsigned char *, t40) + (120), (uint32_t)((float)xi_fr(pnx_fcw, sqrt(x0))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) >> 8u & 0x10u) == 0u) goto L_1024ed90;
    edx = t40;
E_1024ea13:
    d41 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) - (double)xi_ldf32(pnx_sp0 + (-148)));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d41));
    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) - (double)xi_ldf32(pnx_sp0 + (-140)));
    xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d42));
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (136)) - (double)xi_ldf32(pnx_sp0 + (-148)));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d43));
    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (144)) - (double)xi_ldf32(pnx_sp0 + (-140)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d44));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-196)), (uint32_t)(uintptr_t)(pnx_sp0 + (-196)), &pnx_callee_st, &pnx_callee_top, 0u);
    d45 = xi_fpop(pnx_st, pnx_top);
    x0 = d45;
E_1024ea57:
    d46 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-224), (float)((float)d46));
    d47 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d46);
    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d47));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(cow_f2bits((double)(float)d47)));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-244)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))), cow_f2bits((double)(float)d47)), 0u);
    t48 = in_ecx;
    ecx = t48;
E_1024ea82:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-256)));
    t49 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_st, &pnx_callee_top, 0u);
    d50 = xi_fpop(pnx_st, pnx_top);
    eax = t49;
    x0 = d50;
E_1024ea97:
    d51 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-200), (float)((float)d51));
    d52 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d51);
    xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d52));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-236)));
    t53 = (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), cow_f2bits((double)(float)d52)), 0u);
    t54 = in_ecx;
    t55 = in_edx;
    eax = t53;
    ecx = t54;
    edx = t55;
E_1024eabf:
    xi_st32(pnx_sp0 + (-252), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-240)));
    t56 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)));
    t57 = in_ecx;
    t58 = in_edx;
    d59 = xi_fpop(pnx_st, pnx_top);
    eax = t56;
    ecx = t57;
    edx = t58;
    x0 = d59;
E_1024eac8:
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-248)));
    t60 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u, 0x3fu, 6u);
    t61 = in_edx;
    d62 = xi_fpop(pnx_st, pnx_top);
    eax = t60;
    edx = t61;
    x0 = d62;
E_1024ead8:
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)x0));
    d63 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-220)) * (double)(XI_GLOBAL(uint32_t, 0x10336690u)));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3e000000u));
    d64 = (double)(float)xi_fr(pnx_fcw, atan2(d63, 1.0));
    xi_stf32(pnx_sp0 + (-108), (float)((float)d64));
    d65 = fabs((double)xi_ldf32(pnx_sp0 + (-112)));
    if ((xi_fsw(d65, (XI_GLOBAL(uint32_t, 0x1033cd70u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_cc_f = (double)(float)x0;
        loc_6c_f = d64;
        goto L_1024eb29;
    }
    eax = xi_fsw(d65, (XI_GLOBAL(uint32_t, 0x1033cd70u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    loc_cc_f = (double)(float)x0;
    loc_6c_f = d64;
E_1024eb14:
    if ((xi_fsw(fabs(loc_cc_f), (XI_GLOBAL(uint32_t, 0x1033cd70u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_68 = 0x3e000000u;
        goto L_1024eb34;
    }
L_1024eb29: ;
E_1024eb29:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3d23d70au));
    loc_68 = 0x3d23d70au;
L_1024eb34: ;
E_1024eb34:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-236)));
    t66 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), &pnx_callee_st, &pnx_callee_top, 0u);
    t67 = in_ecx;
    t68 = in_edx;
    d69 = xi_fpop(pnx_st, pnx_top);
    eax = t66;
    ecx = t67;
    edx = t68;
    x0 = d69;
E_1024eb49:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-228)));
    t70 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10313820u)(xi_ld32(pnx_sp0 + (-236)), xi_ld32(pnx_sp0 + (-232)));
    t71 = in_ecx;
    t72 = in_edx;
    d73 = xi_fpop(pnx_st, pnx_top);
    eax = t70;
    ecx = t71;
    edx = t72;
    x0 = d73;
E_1024eb51:
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)x0));
    d74 = (double)xi_ldf32(pnx_sp0 + (-108));
    if ((xi_fsw(x0, d74, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024ebe2:
        xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    }
    else
    {
        eax = xi_fsw(x0, d74, (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_e4_f = (double)(float)x0;
E_1024eb65:
        xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-236)));
        t75 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t76 = in_ecx;
        t77 = in_edx;
        d78 = xi_fpop(pnx_st, pnx_top);
        eax = t75;
        ecx = t76;
        edx = t77;
        x0 = d78;
E_1024eb72:
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
        t79 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        eax = t79;
E_1024eb77:
        if ((int32_t)eax <= 0)
        {
            loc_dc_f = (double)xi_ldf32(pnx_sp0 + (-220));
            x0 = (double)xi_ldf32(pnx_sp0 + (-220));
        }
        else
        {
            x0 = (double)xi_ldf32(pnx_sp0 + (-220));
E_1024eb7f:
            x1 = (double)xi_ldf32(pnx_sp0 + (-228));
L_1024eb83: ;
E_1024eb83:
            d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 - (double)xi_ldf32(pnx_sp0 + (-108))) * (double)xi_ldf32(pnx_sp0 + (-104)));
            if (eax != 1u)
            {
                eax = eax - 1u;
                x1 = xi_fr(pnx_fcw, x1 - d80);
                x0 = xi_fr(pnx_fcw, x0 + d80);
                goto L_1024eb83;
            }
            x1 = xi_fr(pnx_fcw, x1 - d80);
            x0 = xi_fr(pnx_fcw, x0 + d80);
E_1024eb9c:
            xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)x0));
            loc_dc_f = (double)(float)x0;
        }
E_1024eba4:
        xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
        t81 = (sceVu0OuterProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t82 = in_ecx;
        t83 = in_edx;
        eax = t81;
        ecx = t82;
        edx = t83;
E_1024ebc2:
        d84 = (double)xi_ldf32(pnx_sp0 + (-192));
        if (!(d84 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d84, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d84, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1024ebd6:
            d85 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-220));
            xi_stf32(pnx_sp0 + (-228), (float)((float)d85));
        }
    }
E_1024ebea:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t86 = in_ecx;
    d87 = xi_fpop(pnx_st, pnx_top);
    ecx = t86;
    x0 = d87;
E_1024ebef:
    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-112))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u))) + (double)xi_ldf32(pnx_sp0 + (-228)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d88));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(cow_f2bits((double)(float)d88)));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    (SqQuat_FromRotationY((uint32_t)(uintptr_t)(pnx_sp0 + (-100)), cow_f2bits((double)(float)d88), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024ec13:
    t89 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-244)));
    t90 = (SqQuatMul_Mul((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), t89, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    eax = t90;
E_1024ec2d:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t91 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t91));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_edx = t91;
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-256)));
    t92 = (vec4_copy(XI_CAST(uint32_t *, t91), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    t93 = in_ecx;
    t94 = in_edx;
    eax = t92;
    ecx = t93;
    edx = t94;
E_1024ec3f:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-264)));
    CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t95 = in_edx;
    d96 = xi_fpop(pnx_st, pnx_top);
    edx = t95;
    x0 = d96;
E_1024ec44:
    d97 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-204))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d97));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(cow_f2bits((double)(float)d97)));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-100)), cow_f2bits((double)(float)d97), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024ec64:
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    t98 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-272)));
    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t98, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024ec7e:
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-284)));
    t99 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t100 = in_ecx;
    eax = t99;
    ecx = t100;
E_1024ecaa:
    d101 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d101 < (double)(XI_GLOBAL(uint32_t, 0x1032c9a4u)))
    {
E_1024ecbe:
        t102 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t102));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
        xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-236)));
        (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), XI_CAST(uint32_t *, t102)), 0u);
E_1024ecd0: ;
    }
E_1024ecd3:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t103 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t104 = in_edx;
    eax = t103;
    edx = t104;
E_1024ecff:
    d105 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d105 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d105, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1024ed13:
        t106 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t106));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
        (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), XI_CAST(uint32_t *, t106)), 0u);
        t107 = in_edx;
        edx = t107;
E_1024ed25: ;
    }
E_1024ed28:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t108 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t108));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_ecx = t108;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t109 = (vec4_copy(XI_CAST(uint32_t *, t108), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    t110 = in_ecx;
    t111 = in_edx;
    eax = t109;
    ecx = t110;
    edx = t111;
E_1024ed3a:
    d112 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-224)) - (double)xi_ldf32(pnx_sp0 + (-200)));
    if (!(d112 < (double)(XI_GLOBAL(uint32_t, 0x1033cd7cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d112, (double)(XI_GLOBAL(uint32_t, 0x1033cd7cu)), (*pnx_top), 1u, in_fswx);
        x0 = d112;
        goto L_1024ed6a;
    }
    x0 = d112;
E_1024ed52:
    t113 = xi_ld32(pnx_sp0 + (-232));
    d114 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) + (double)(XI_GLOBAL(uint32_t, 0x1033cd7cu)));
    xi_stf32(XI_PTR(unsigned char *, t113) + (120), (uint32_t)((float)d114));
    edx = t113;
L_1024f04c: ;
E_1024f04c:
    t170 = xi_ld32(pnx_sp0 + (-232));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t170));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    (sqxfXformTD_Update(t170, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024f056:
    *out_esi = xi_ld32(pnx_sp0 + (-236));
    *out_edi = edi;
    return;
L_1024e82c: ;
E_1024e82c:
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0x3fu));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-224)));
    t13 = CTkInputCtrl_fn_10123a70(0x3fu, 0x50u, 4u, ecx, in_edx, in_edx, 0x50u, 0xffffffffu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    eax = t13;
E_1024e839:
    if ((uint8_t)eax == 0u) goto L_1024e860;
E_1024e840:
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-132))) + (20));
    if (!(d14 < (double)(XI_GLOBAL(uint32_t, 0x1033cd78u)))) goto L_1024e860;
    ecx = xi_ld32(pnx_sp0 + (-132));
E_1024e854:
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) + (double)(XI_GLOBAL(uint32_t, 0x103313a0u)));
    goto L_1024e85d;
L_1024e898: ;
E_1024e898:
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (92));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (96));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (100));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(t18));
    eax = t18;
    ecx = t16;
    edx = t17;
    loc_94 = t16;
    loc_8c = t18;
    goto L_1024e8de;
L_1024e8b3: ;
E_1024e8b3:
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t19));
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 3u;
    ecx = t19;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    loc_94 = t19;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (140)) + (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894c0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0xcu)));
    goto L_1024e8d6;
L_1024ed6a: ;
E_1024ed6a:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1024f04c;
E_1024ed7d:
    eax = xi_ld32(pnx_sp0 + (-232));
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-200)) + (double)(XI_GLOBAL(uint32_t, 0x1032d6bcu)));
L_1024f049: ;
E_1024f049:
    xi_stf32(XI_PTR(unsigned char *, eax) + (120), (uint32_t)((float)x0));
    goto L_1024f04c;
L_1024ed90: ;
E_1024ed90:
    t115 = xi_ld32(pnx_sp0 + (-224));
    d116 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) - (double)xi_ldf32(pnx_sp0 + (-84)));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    t117 = xi_ld32(pnx_sp0 + (-204));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t117));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d116));
    d118 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - (double)xi_ldf32(pnx_sp0 + (-76)));
    xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d118));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-236)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-196)), (uint32_t)(uintptr_t)(pnx_sp0 + (-196)), &pnx_callee_st, &pnx_callee_top, 0u);
    d119 = xi_fpop(pnx_st, pnx_top);
    x0 = d119;
E_1024edce:
    d120 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)d120));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(cow_f2bits((double)(float)d120)));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-244)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))), cow_f2bits((double)(float)d120)), 0u);
    t121 = in_ecx;
    ecx = t121;
E_1024edf1:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-256)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), &pnx_callee_st, &pnx_callee_top, 0u);
    d122 = xi_fpop(pnx_st, pnx_top);
    x0 = d122;
E_1024ee06:
    d123 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / xi_fr(pnx_fcw, sqrt(x0)));
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)d123));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(cow_f2bits((double)(float)d123)));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-264)));
    (vec3_scale_to(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), cow_f2bits((double)(float)d123)), 0u);
E_1024ee2c:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x40c90fdbu));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-276)));
    (StAvatarControlCameraUpdate_do_CrossProduct(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0x40c90fdbu, edi, edx, in_esi, in_fswx, edi, edx, (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), 0x40c90fdbu, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_1024ee4e:
    t124 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-292)));
    t125 = (SqQuatMul_Mul((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), t124, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    eax = t125;
E_1024ee6b:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t126 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t126));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_edx = t126;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-236)));
    t127 = (vec4_copy(XI_CAST(uint32_t *, t126), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    t128 = in_ecx;
    t129 = in_edx;
    eax = t127;
    ecx = t128;
    edx = t129;
E_1024ee80:
    xi_st32(pnx_sp0 + (-248), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t130 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 6u, xi_ld32(pnx_sp0 + (-244)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)));
    t131 = in_ecx;
    t132 = in_edx;
    d133 = xi_fpop(pnx_st, pnx_top);
    eax = t130;
    ecx = t131;
    edx = t132;
    x0 = d133;
E_1024ee89:
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)x0));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-252)));
    CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t134 = in_edx;
    d135 = xi_fpop(pnx_st, pnx_top);
    edx = t134;
    x0 = d135;
E_1024ee92:
    d136 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-224))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d136));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(cow_f2bits((double)(float)d136)));
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-252)));
    (SqQuat_FromRotationY((uint32_t)(uintptr_t)(pnx_sp0 + (-100)), cow_f2bits((double)(float)d136), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024eeb2:
    t137 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-260)));
    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-164)), (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), t137, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t138 = in_ecx;
    ecx = t138;
E_1024eecc:
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t139 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t139));
    *out_eax = t139;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-272)));
    t140 = (vec4_copy(XI_CAST(uint32_t *, t139), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    t141 = in_ecx;
    t142 = in_edx;
    eax = t140;
    ecx = t141;
    edx = t142;
E_1024eede:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x3fu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-272)));
    t143 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123970u)(0x3fu, 7u, xi_ld32(pnx_sp0 + (-280)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)));
    t144 = in_ecx;
    t145 = in_edx;
    d146 = xi_fpop(pnx_st, pnx_top);
    eax = t143;
    ecx = t144;
    edx = t145;
    x0 = d146;
E_1024eee7:
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-288)));
    t147 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d148 = xi_fpop(pnx_st, pnx_top);
    eax = t147;
    x0 = d148;
E_1024eef0:
    d149 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-224))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d149));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(cow_f2bits((double)(float)d149)));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    (SqQuat_FromRotationX((uint32_t)(uintptr_t)(pnx_sp0 + (-100)), cow_f2bits((double)(float)d149), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024ef10:
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    t150 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t150));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-296)));
    (SqQuatMul_Mul((uint32_t)(uintptr_t)(pnx_sp0 + (-164)), t150, (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_1024ef2d:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-236)));
    t151 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t152 = in_edx;
    eax = t151;
    edx = t152;
E_1024ef5c:
    d153 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (d153 < (double)(XI_GLOBAL(uint32_t, 0x1032a378u)))
    {
E_1024ef70:
        t154 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t154));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
        (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), XI_CAST(uint32_t *, t154)), 0u);
E_1024ef82: ;
    }
E_1024ef85:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3f800000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t155 = (SqQuatMul_RotateVec(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), edx, in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t156 = in_ecx;
    eax = t155;
    ecx = t156;
E_1024efb1:
    d157 = (double)xi_ldf32(pnx_sp0 + (-212));
    if (!(d157 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d157, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
E_1024efc5:
        t158 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t158));
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
        xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
        t159 = (vec4_copy(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), XI_CAST(uint32_t *, t158)), 0u);
        eax = t159;
E_1024efd7: ;
    }
E_1024efda:
    xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
    t160 = xi_ld32(pnx_sp0 + (-232)) + 0x68u;
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t160));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    t161 = (vec4_copy(XI_CAST(uint32_t *, t160), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u);
    eax = t161;
E_1024efec:
    d162 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (120));
    d163 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894bcu + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0xcu));
    if ((xi_fsw(d162, d163, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d162, d163, (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0xcu;
        edx = xi_ld32(pnx_sp0 + (-232));
        goto L_1024f016;
    }
    eax = xi_fsw(d162, d163, (*pnx_top), 0u, in_fswx) & 0x100u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0xcu;
    edx = xi_ld32(pnx_sp0 + (-232));
E_1024f00e:
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894bcu + ecx));
L_1024f02c: ;
E_1024f02c:
    d166 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (120))) * (double)(XI_GLOBAL(uint32_t, 0x1032a3bcu)));
    xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d166));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-236)));
    CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    t167 = in_ecx;
    t168 = in_edx;
    d169 = xi_fpop(pnx_st, pnx_top);
    ecx = t167;
    edx = t168;
    x0 = d169;
E_1024f03e:
    eax = xi_ld32(pnx_sp0 + (-232));
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-228))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-232))) + (120)));
    goto L_1024f049;
L_1024f016: ;
E_1024f016:
    d164 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (120));
    d165 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894b8u + ecx));
    if (!(d164 < d165)) goto L_1024f04c;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d164, d165, (*pnx_top), 0u, in_fswx);
E_1024f026:
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103894b8u + ecx));
    goto L_1024f02c;
}
