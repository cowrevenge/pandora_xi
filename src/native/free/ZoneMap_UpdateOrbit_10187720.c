/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_UpdateOrbit_10187720.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"

void ZoneMap_UpdateOrbit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[336];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 296;
double d1;
    double d148;
    double d187;
    double d194;
    double d215;
    double d223;
    double d30;
    double d35;
    double d36;
    double d43;
    double d47;
    double d51;
    double d55;
    double d56;
    double d59;
    double d67;
    double d71;
    double d75;
    double d79;
    double d80;
    double d81;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    double loc_b8_f;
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
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1018773au: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_1018773a;
    case 0x10187744u: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_10187744;
    case 0x1018774bu: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_1018774b;
    case 0x10187767u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_10187767;
    case 0x1018786fu: eax = in_eax; ecx = in_ecx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-196)); in_esi = xi_ld32(pnx_sp0 + (-192)); in_ebp = xi_ld32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); *out_ebp = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-196)); *out_esi = xi_ld32(pnx_sp0 + (-192)); goto E_1018786f;
    case 0x1018787cu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018787c;
    case 0x10187891u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187891;
    case 0x1018789du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018789d;
    case 0x101878c7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101878c7;
    case 0x101878fau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101878fa;
    case 0x10187907u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187907;
    case 0x1018790cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018790c;
    case 0x10187923u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187923;
    case 0x1018793du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1018793d;
    case 0x101879b6u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101879b6;
    case 0x101879bcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101879bc;
    case 0x101879c9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101879c9;
    case 0x101879cfu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101879cf;
    case 0x101879fcu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_101879fc;
    case 0x10187a09u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187a09;
    case 0x10187a0eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187a0e;
    case 0x10187a24u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187a24;
    case 0x10187a3eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187a3e;
    case 0x10187abau: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187aba;
    case 0x10187ac5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187ac5;
    case 0x10187bb0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187bb0;
    case 0x10187c9au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187c9a;
    case 0x10187cb1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187cb1;
    case 0x10187cb8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187cb8;
    case 0x10187d22u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187d22;
    case 0x10187d8bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187d8b;
    case 0x10187da9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187da9;
    case 0x10187df3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187df3;
    case 0x10187e3eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e3e;
    case 0x10187e54u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e54;
    case 0x10187e6cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e6c;
    case 0x10187e7du: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e7d;
    case 0x10187e8eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e8e;
    case 0x10187e9fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187e9f;
    case 0x10187eb3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187eb3;
    case 0x10187ec4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; goto E_10187ec4;
    case 0x10187eccu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187ecc;
    case 0x10187eddu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187edd;
    case 0x10187eecu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187eec;
    case 0x10187efbu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187efb;
    case 0x10187f06u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f06;
    case 0x10187f0cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f0c;
    case 0x10187f1au: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10187f1a;
    case 0x10187f2fu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f2f;
    case 0x10187f3eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f3e;
    case 0x10187f49u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f49;
    case 0x10187f61u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10187f61;
    case 0x10187f63u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10187f63;
    case 0x10187f70u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f70;
    case 0x10187f81u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f81;
    case 0x10187f90u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f90;
    case 0x10187f9bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187f9b;
    case 0x10187fa0u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fa0;
    case 0x10187fb1u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fb1;
    case 0x10187fb4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fb4;
    case 0x10187fc5u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fc5;
    case 0x10187fd4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fd4;
    case 0x10187fe3u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fe3;
    case 0x10187feeu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187fee;
    case 0x10187ff4u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10187ff4;
    case 0x10188002u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188002;
    case 0x10188017u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10188017;
    case 0x10188026u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10188026;
    case 0x10188031u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10188031;
    case 0x10188049u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10188049;
    case 0x1018804bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1018804b;
    case 0x1018805eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi - 0x19cu); goto E_1018805e;
    case 0x10188069u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi - 0x19cu); goto E_10188069;
    case 0x10188078u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi - 0x19cu); goto E_10188078;
    case 0x10188083u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; goto E_10188083;
    case 0x10188088u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi - 0x19cu); goto E_10188088;
    case 0x10188093u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; goto E_10188093;
    case 0x10188096u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; goto E_10188096;
    case 0x101880a2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; goto E_101880a2;
    default: break;
    }
E_10187720:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (456)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (456));
E_10187744:
        x0 = (double)(int32_t)arg1;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (456));
E_1018773a:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
        x0 = (double)(int32_t)eax;
    }
E_1018774b:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x103367d0u))) * (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
    xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d1));
    if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0)) & 1u))
    {
        loc_b8_f = (double)(float)d1;
        goto L_1018786f;
    }
E_10187767:
    t2 = xi_ld32(self + (164));
    t3 = xi_ld32(self + (168));
    t4 = xi_ld32(self + (172));
    xi_st32(self + (332), (uint32_t)(t2));
    t5 = xi_ld32(self + (176));
    xi_st32(self + (336), (uint32_t)(t3));
    t6 = xi_ld32(self + (180));
    xi_st32(self + (340), (uint32_t)(t4));
    t7 = xi_ld32(self + (184));
    xi_st32(self + (344), (uint32_t)(t5));
    t8 = xi_ld32(self + (188));
    xi_st32(self + (348), (uint32_t)(t6));
    t9 = xi_ld32(self + (192));
    xi_st32(self + (352), (uint32_t)(t7));
    t10 = xi_ld32(self + (228));
    xi_st32(self + (356), (uint32_t)(t8));
    t11 = xi_ld32(self + (232));
    xi_st32(self + (360), (uint32_t)(t9));
    t12 = xi_ld32(self + (236));
    xi_st32(self + (364), (uint32_t)(t10));
    t13 = xi_ld32(self + (240));
    xi_st32(self + (368), (uint32_t)(t11));
    t14 = xi_ld32(self + (36));
    xi_st32(self + (372), (uint32_t)(t12));
    t15 = xi_ld32(self + (40));
    xi_st32(self + (376), (uint32_t)(t13));
    t16 = xi_ld32(self + (44));
    xi_st32(self + (380), (uint32_t)(t14));
    t17 = xi_ld32(self + (48));
    xi_st32(self + (384), (uint32_t)(t15));
    t18 = xi_ld32(self + (52));
    xi_st32(self + (388), (uint32_t)(t16));
    t19 = xi_ld32(self + (56));
    xi_st32(self + (392), (uint32_t)(t17));
    t20 = xi_ld32(self + (60));
    xi_st32(self + (396), (uint32_t)(t18));
    t21 = xi_ld32(self + (64));
    xi_st32(self + (400), (uint32_t)(t19));
    t22 = xi_ld32(self + (100));
    xi_st32(self + (404), (uint32_t)(t20));
    t23 = xi_ld32(self + (104));
    xi_st32(self + (408), (uint32_t)(t21));
    t24 = xi_ld32(self + (108));
    xi_st32(self + (412), (uint32_t)(t22));
    t25 = xi_ld32(self + (112));
    xi_st32(self + (416), (uint32_t)(t23));
    xi_st32(self + (420), (uint32_t)(t24));
    xi_st32(self + (424), (uint32_t)(t25));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1018786f: ;
E_1018786f:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_ebx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-268), xi_ld32(pnx_sp0 + (-200)));
    t26 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t27 = in_ecx;
    eax = t26;
    ecx = t27;
E_1018787c:
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (460)) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        ebx = (in_ebx & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (460)) != 0u;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        ebx = (in_ebx & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (460)) != 0u;
E_10187891:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
        t28 = in_edx;
        edx = t28;
E_1018789d:
        t29 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (460));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t29));
        d30 = xi_fr(pnx_fcw, (double)(int32_t)t29 * (double)(XI_GLOBAL(uint32_t, 0x1032a9f4u)));
        xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d30));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        *out_edx = edx;
        t31 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
        t32 = (matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits((double)(float)d30), cow_f2bits((double)(float)d30), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t33 = in_ecx;
        t34 = in_edx;
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_101878c7:
    d35 = xi_fr(pnx_fcw, sin((double)xi_ldf32(pnx_sp0 + (-184))));
    xi_st32(self + (204), (uint32_t)(0u));
    xi_st32(self + (208), (uint32_t)(0x3f800000u));
    xi_stf32(self + (196), (float)((float)d35));
    d36 = xi_fr(pnx_fcw, cos((double)xi_ldf32(pnx_sp0 + (-184))));
    xi_stf32(self + (200), (float)((float)d36));
    if ((uint8_t)ebx != 0u)
    {
E_101878fa:
        xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t37 = (uint32_t)(uintptr_t)((KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
        t38 = in_ecx;
        t39 = in_edx;
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_10187907:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t40 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t41 = in_ecx;
    t42 = in_edx;
    eax = t40;
    ecx = t41;
    edx = t42;
E_1018790c:
    d43 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (68)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (196)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3d8u))));
    xi_stf32(self + (212), (float)((float)d43));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t44 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t45 = in_ecx;
    t46 = in_edx;
    eax = t44;
    ecx = t45;
    edx = t46;
E_10187923:
    d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (72)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (200)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3d8u))));
    xi_stf32(self + (216), (float)((float)d47));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t48 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    eax = t48;
E_1018793d:
    t49 = xi_ld32(self + (212));
    t50 = xi_ld32(self + (216));
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (76)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (204)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3d8u))));
    xi_st32(self + (84), (uint32_t)(t49));
    t52 = xi_ld32(self + (196));
    xi_st32(self + (88), (uint32_t)(t50));
    xi_stf32(self + (220), (float)((float)d51));
    t53 = xi_ld32(self + (200));
    t54 = xi_ld32(self + (220));
    d55 = (double)xi_ldf32(self + (208));
    xi_stf32(self + (224), (float)((float)d55));
    xi_stf32(self + (96), (float)((float)d55));
    d56 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-184)) + (double)(XI_GLOBAL(uint32_t, 0x10329d30u)));
    xi_st32(self + (72), (uint32_t)(t53));
    xi_st32(self + (92), (uint32_t)(t54));
    t57 = xi_ld32(self + (204));
    xi_st32(self + (68), (uint32_t)(t52));
    t58 = xi_ld32(self + (208));
    d59 = (double)(XI_GLOBAL(uint32_t, 0x10329d30u));
    xi_st32(self + (76), (uint32_t)(t57));
    xi_st32(self + (80), (uint32_t)(t58));
    if ((xi_fsw(d56, d59, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d56, d59, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t57;
        edx = t58;
        x0 = d56;
    }
    else
    {
        eax = xi_fsw(d56, d59, (*pnx_top), 1u, in_fswx) & 0x4100u;
        ecx = t57;
        edx = t58;
        x0 = d56;
E_101879b6:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
    }
E_101879bc:
    if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
E_101879c9:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
    }
E_101879cf:
    xi_st32(self + (172), (uint32_t)(0u));
    xi_st32(self + (176), (uint32_t)(0x3f800000u));
    t60 = xi_ld32(pnx_sp0 + (-200));
    xi_stf32(self + (164), (float)((float)xi_fr(pnx_fcw, sin(x0))));
    xi_stf32(self + (168), (float)((float)xi_fr(pnx_fcw, cos(x0))));
    if ((uint8_t)ebx == 0u)
    {
        ebx = t60;
    }
    else
    {
        ebx = t60;
E_101879fc:
        xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-196)));
    t61 = (uint32_t)(uintptr_t)((KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
        t62 = in_ecx;
        t63 = in_edx;
        eax = t61;
        ecx = t62;
        edx = t63;
    }
E_10187a09:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t64 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t65 = in_ecx;
    t66 = in_edx;
    eax = t64;
    ecx = t65;
    edx = t66;
E_10187a0e:
    d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (68)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (164)) * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u))));
    xi_stf32(self + (180), (float)((float)d67));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t68 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t69 = in_ecx;
    t70 = in_edx;
    eax = t68;
    ecx = t69;
    edx = t70;
E_10187a24:
    d71 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (72)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (168)) * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u))));
    xi_stf32(self + (184), (float)((float)d71));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t72 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    eax = t72;
E_10187a3e:
    t73 = xi_ld32(self + (184));
    t74 = xi_ld32(self + (180));
    d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (76)) - xi_fr(pnx_fcw, (double)xi_ldf32(self + (172)) * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u))));
    xi_st32(self + (56), (uint32_t)(t73));
    t76 = xi_ld32(self + (168));
    xi_st32(self + (52), (uint32_t)(t74));
    xi_stf32(self + (188), (float)((float)d75));
    t77 = xi_ld32(self + (164));
    t78 = xi_ld32(self + (188));
    d79 = (double)xi_ldf32(self + (176));
    xi_stf32(self + (192), (float)((float)d79));
    xi_stf32(self + (64), (float)((float)d79));
    d80 = (double)xi_ldf32(self + (168));
    d81 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_st32(self + (60), (uint32_t)(t78));
    t82 = xi_ld32(self + (172));
    xi_st32(self + (36), (uint32_t)(t77));
    t83 = xi_ld32(self + (176));
    xi_st32(self + (40), (uint32_t)(t76));
    xi_st32(self + (44), (uint32_t)(t82));
    xi_st32(self + (48), (uint32_t)(t83));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        eax = (t83 & 0xffff0000u) | (uint16_t)xi_fsw(d80, d81, (*pnx_top), 0u, in_fswx);
E_10187cb1:
        if ((eax & 0x100u) != 0u)
        {
E_10187d22:
            t139 = xi_ld32(self + (196));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t139));
            t140 = xi_ld32(self + (200));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t140));
            t141 = xi_ld32(self + (204));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t141));
            t142 = xi_ld32(self + (208));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t142));
            t143 = xi_ld32(self + (212));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t143));
            t144 = xi_ld32(self + (216));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t144));
            t145 = xi_ld32(self + (220));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t145));
            t146 = xi_ld32(self + (224));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t146));
            t147 = xi_ld32(self + (244));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t147));
            eax = xi_ld32(self + (252));
            ecx = xi_ld32(self + (256));
            edx = xi_ld32(self + (248));
        }
        else
        {
E_10187cb8:
            t130 = xi_ld32(self + (164));
            xi_st32(pnx_sp0 + (-180), (uint32_t)(t130));
            t131 = xi_ld32(self + (168));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t131));
            t132 = xi_ld32(self + (172));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t132));
            t133 = xi_ld32(self + (176));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t133));
            t134 = xi_ld32(self + (180));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t134));
            t135 = xi_ld32(self + (184));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t135));
            t136 = xi_ld32(self + (188));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t136));
            t137 = xi_ld32(self + (192));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(t137));
            t138 = xi_ld32(self + (228));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t138));
            eax = xi_ld32(self + (236));
            ecx = xi_ld32(self + (240));
            edx = xi_ld32(self + (232));
        }
E_10187d8b:
        d148 = (double)xi_ldf32(self + (40));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ecx));
        if ((xi_fsw(d148, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
E_10187df3:
            t158 = xi_ld32(self + (68));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t158));
            t159 = xi_ld32(self + (72));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t159));
            t160 = xi_ld32(self + (76));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t160));
            t161 = xi_ld32(self + (80));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t161));
            t162 = xi_ld32(self + (84));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t162));
            t163 = xi_ld32(self + (88));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t163));
            t164 = xi_ld32(self + (92));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t164));
            t165 = xi_ld32(self + (96));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t165));
            t166 = xi_ld32(self + (116));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t166));
            eax = xi_ld32(self + (124));
            ecx = xi_ld32(self + (128));
            edx = xi_ld32(self + (120));
        }
        else
        {
E_10187da9:
            t149 = xi_ld32(self + (36));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t149));
            t150 = xi_ld32(self + (40));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t150));
            t151 = xi_ld32(self + (44));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t151));
            t152 = xi_ld32(self + (48));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t152));
            t153 = xi_ld32(self + (52));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(t153));
            t154 = xi_ld32(self + (56));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t154));
            t155 = xi_ld32(self + (60));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(t155));
            t156 = xi_ld32(self + (64));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(t156));
            t157 = xi_ld32(self + (100));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t157));
            eax = xi_ld32(self + (108));
            ecx = xi_ld32(self + (112));
            edx = xi_ld32(self + (104));
        }
E_10187e3e:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ecx));
        if (xi_ld8(self + (328)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (328));
E_10187ecc:
            xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
            xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
            xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
            (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x14cu)), 0u);
            t175 = in_ecx;
            ecx = t175;
E_10187edd:
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
            xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
            xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
            t176 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t177 = in_edx;
            eax = t176;
            edx = t177;
E_10187eec:
            xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3dcccccdu));
            xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
            xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
            t178 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))), 0x3dcccccdu), 0u);
            t179 = in_ecx;
            eax = t178;
            ecx = t179;
E_10187efb:
            xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
            xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-220)));
    t180 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)))), 0u));
            t181 = in_ecx;
            t182 = in_edx;
            eax = t180;
            ecx = t181;
            edx = t182;
E_10187f06:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-228)));
            (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(self + 0x14cu), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
            t183 = in_ecx;
            t184 = in_edx;
            ecx = t183;
            edx = t184;
E_10187f0c:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
    t185 = (uint32_t)(uintptr_t)(sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu), &pnx_callee_st, &pnx_callee_top, 0u));
            t186 = in_edx;
            d187 = xi_fpop(pnx_st, pnx_top);
            eax = t185;
            edx = t186;
            x0 = d187;
E_10187f1a:
            xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)x0));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu));
            xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-240)));
    t188 = (uint32_t)(uintptr_t)((Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu)), 0u));
            t189 = in_ecx;
            eax = t188;
            ecx = t189;
E_10187f2f:
            xi_st32(pnx_sp0 + (-252), (uint32_t)(0x3dcccccdu));
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
            xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-248)));
            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), 0x3dcccccdu), 0u);
            t190 = in_ecx;
            t191 = in_edx;
            ecx = t190;
            edx = t191;
E_10187f3e:
            xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-256)));
    t192 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))), 0u));
            t193 = in_edx;
            eax = t192;
            edx = t193;
E_10187f49:
            d194 = (double)xi_ldf32(pnx_sp0 + (-184));
            if (!(d194 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d194, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_ldf32(pnx_sp0 + (-184));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d194, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_ldf32(pnx_sp0 + (-184));
E_10187f61:
                x0 = -x0;
            }
E_10187f63:
            if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_10187fa0:
                xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f333333u));
                xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu));
                *out_eax = eax;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu);
                xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-196)));
    t201 = (uint32_t)(uintptr_t)((vec3_scale_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu), 0x3f333333u), 0u));
                t202 = in_ecx;
                eax = t201;
                ecx = t202;
E_10187fb1: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_10187f70:
                xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu));
                xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
                *out_eax = eax;
                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
                xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
    t195 = (uint32_t)(uintptr_t)((Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu)), 0u));
                t196 = in_ecx;
                eax = t195;
                ecx = t196;
E_10187f81:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3dcccccdu));
                xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
                xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
                (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), 0x3dcccccdu), 0u);
                t197 = in_ecx;
                t198 = in_edx;
                ecx = t197;
                edx = t198;
E_10187f90:
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
    t199 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)))), 0u));
                t200 = in_ecx;
                eax = t199;
                ecx = t200;
E_10187f9b: ;
            }
E_10187fb4:
            xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
            xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-196)));
            (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x17cu)), 0u);
            t203 = in_edx;
            edx = t203;
E_10187fc5:
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
            t204 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t205 = in_ecx;
            eax = t204;
            ecx = t205;
E_10187fd4:
            xi_st32(pnx_sp0 + (-216), (uint32_t)(0x3dcccccdu));
            xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
            xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
            (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))), 0x3dcccccdu), 0u);
            t206 = in_ecx;
            t207 = in_edx;
            ecx = t206;
            edx = t207;
E_10187fe3:
            xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-220)));
    t208 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))), 0u));
            t209 = in_ecx;
            t210 = in_edx;
            eax = t208;
            ecx = t209;
            edx = t210;
E_10187fee:
            xi_st32(pnx_sp0 + (-232), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-228)));
    t211 = (uint32_t)(uintptr_t)((YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
            t212 = in_edx;
            eax = t211;
            edx = t212;
E_10187ff4:
            xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-232)));
    t213 = (uint32_t)(uintptr_t)(sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu), &pnx_callee_st, &pnx_callee_top, 0u));
            t214 = in_ecx;
            d215 = xi_fpop(pnx_st, pnx_top);
            eax = t213;
            ecx = t214;
            x0 = d215;
E_10188002:
            xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)x0));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu));
            xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            *out_ecx = ecx;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-240)));
            (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x18cu)), 0u);
            t216 = in_ecx;
            t217 = in_edx;
            ecx = t216;
            edx = t217;
E_10188017:
            xi_st32(pnx_sp0 + (-252), (uint32_t)(0x3dcccccdu));
            xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-248)));
            t218 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))), 0x3dcccccdu), 0u);
            t219 = in_edx;
            eax = t218;
            edx = t219;
E_10188026:
            xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (248), xi_ld32(pnx_sp0 + (-256)));
    t220 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)))), 0u));
            t221 = in_ecx;
            t222 = in_edx;
            eax = t220;
            ecx = t221;
            edx = t222;
E_10188031:
            d223 = (double)xi_ldf32(pnx_sp0 + (-184));
            if (!(d223 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d223, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_ldf32(pnx_sp0 + (-184));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d223, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = (double)xi_ldf32(pnx_sp0 + (-184));
E_10188049:
                x0 = -x0;
            }
E_1018804b:
            if (!(x0 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_10188088:
                xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f333333u));
                xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-196)));
    t230 = (uint32_t)(uintptr_t)((vec3_scale_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu), 0x3f333333u), 0u));
                t231 = in_edx;
                eax = t230;
                edx = t231;
E_10188093: ;
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_1018805e:
                xi_st32(pnx_sp0 + (-200), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu));
                xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
                *out_ecx = ecx;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
                xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-196)));
                (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x19cu)), 0u);
                t224 = in_ecx;
                t225 = in_edx;
                ecx = t224;
                edx = t225;
E_10188069:
                xi_st32(pnx_sp0 + (-208), (uint32_t)(0x3dcccccdu));
                xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
                t226 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), 0x3dcccccdu), 0u);
                t227 = in_edx;
                eax = t226;
                edx = t227;
E_10188078:
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
                xi_st32(pnx_sp0 + (-220), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
    t228 = (uint32_t)(uintptr_t)((vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))), 0u));
                t229 = in_edx;
                eax = t228;
                edx = t229;
E_10188083: ;
            }
        }
        else
        {
E_10187e54:
            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu));
            xi_st8(self + (328), (uint8_t)(1u));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu);
            xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-196)));
    t167 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
            eax = t167;
E_10187e6c:
            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17cu);
            xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-204)));
            VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x17cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-164)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t168 = in_edx;
            edx = t168;
E_10187e7d:
            xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
            xi_st32(pnx_sp0 + (-220), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x15cu);
            xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-212)));
            VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x15cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-148)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t169 = in_ecx;
            ecx = t169;
E_10187e8e:
            xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu);
            xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-220)));
    t170 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132)), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
            eax = t170;
E_10187e9f:
            xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x16cu);
            xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-228)));
            VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x16cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-100)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t171 = in_ecx;
            t172 = in_edx;
            ecx = t171;
            edx = t172;
E_10187eb3:
            xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))));
            xi_st32(pnx_sp0 + (-244), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-236)));
    t173 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x19cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
            t174 = in_edx;
            eax = t173;
            edx = t174;
E_10187ec4: ;
        }
    }
    else
    {
        eax = (t83 & 0xffff0000u) | (uint16_t)xi_fsw(d80, d81, (*pnx_top), 0u, in_fswx);
E_10187aba:
        if ((eax & 0x100u) != 0u)
        {
E_10187bb0:
            t107 = xi_ld32(self + (196));
            t108 = xi_ld32(self + (200));
            t109 = xi_ld32(self + (204));
            xi_st32(self + (332), (uint32_t)(t107));
            t110 = xi_ld32(self + (208));
            xi_st32(self + (336), (uint32_t)(t108));
            t111 = xi_ld32(self + (212));
            xi_st32(self + (340), (uint32_t)(t109));
            t112 = xi_ld32(self + (216));
            xi_st32(self + (344), (uint32_t)(t110));
            t113 = xi_ld32(self + (220));
            xi_st32(self + (348), (uint32_t)(t111));
            t114 = xi_ld32(self + (224));
            xi_st32(self + (352), (uint32_t)(t112));
            t115 = xi_ld32(self + (244));
            xi_st32(self + (356), (uint32_t)(t113));
            t116 = xi_ld32(self + (248));
            xi_st32(self + (360), (uint32_t)(t114));
            t117 = xi_ld32(self + (252));
            xi_st32(self + (364), (uint32_t)(t115));
            t118 = xi_ld32(self + (256));
            xi_st32(self + (368), (uint32_t)(t116));
            t119 = xi_ld32(self + (68));
            xi_st32(self + (372), (uint32_t)(t117));
            t120 = xi_ld32(self + (72));
            xi_st32(self + (376), (uint32_t)(t118));
            t121 = xi_ld32(self + (76));
            xi_st32(self + (380), (uint32_t)(t119));
            t122 = xi_ld32(self + (80));
            xi_st32(self + (384), (uint32_t)(t120));
            t123 = xi_ld32(self + (84));
            xi_st32(self + (388), (uint32_t)(t121));
            t124 = xi_ld32(self + (88));
            xi_st32(self + (392), (uint32_t)(t122));
            t125 = xi_ld32(self + (92));
            xi_st32(self + (396), (uint32_t)(t123));
            t126 = xi_ld32(self + (96));
            xi_st32(self + (400), (uint32_t)(t124));
            t127 = xi_ld32(self + (116));
            xi_st32(self + (404), (uint32_t)(t125));
            t128 = xi_ld32(self + (120));
            xi_st32(self + (408), (uint32_t)(t126));
            t129 = xi_ld32(self + (124));
            xi_st32(self + (412), (uint32_t)(t127));
            eax = t129;
            ecx = xi_ld32(self + (128));
            edx = t128;
        }
        else
        {
E_10187ac5:
            t84 = xi_ld32(self + (164));
            t85 = xi_ld32(self + (168));
            t86 = xi_ld32(self + (172));
            xi_st32(self + (332), (uint32_t)(t84));
            t87 = xi_ld32(self + (176));
            xi_st32(self + (336), (uint32_t)(t85));
            t88 = xi_ld32(self + (180));
            xi_st32(self + (340), (uint32_t)(t86));
            t89 = xi_ld32(self + (184));
            xi_st32(self + (344), (uint32_t)(t87));
            t90 = xi_ld32(self + (188));
            xi_st32(self + (348), (uint32_t)(t88));
            t91 = xi_ld32(self + (192));
            xi_st32(self + (352), (uint32_t)(t89));
            t92 = xi_ld32(self + (228));
            xi_st32(self + (356), (uint32_t)(t90));
            t93 = xi_ld32(self + (232));
            xi_st32(self + (360), (uint32_t)(t91));
            t94 = xi_ld32(self + (236));
            xi_st32(self + (364), (uint32_t)(t92));
            t95 = xi_ld32(self + (240));
            xi_st32(self + (368), (uint32_t)(t93));
            t96 = xi_ld32(self + (36));
            xi_st32(self + (372), (uint32_t)(t94));
            t97 = xi_ld32(self + (40));
            xi_st32(self + (376), (uint32_t)(t95));
            t98 = xi_ld32(self + (44));
            xi_st32(self + (380), (uint32_t)(t96));
            t99 = xi_ld32(self + (48));
            xi_st32(self + (384), (uint32_t)(t97));
            t100 = xi_ld32(self + (52));
            xi_st32(self + (388), (uint32_t)(t98));
            t101 = xi_ld32(self + (56));
            xi_st32(self + (392), (uint32_t)(t99));
            t102 = xi_ld32(self + (60));
            xi_st32(self + (396), (uint32_t)(t100));
            t103 = xi_ld32(self + (64));
            xi_st32(self + (400), (uint32_t)(t101));
            t104 = xi_ld32(self + (100));
            xi_st32(self + (404), (uint32_t)(t102));
            t105 = xi_ld32(self + (104));
            xi_st32(self + (408), (uint32_t)(t103));
            t106 = xi_ld32(self + (108));
            xi_st32(self + (412), (uint32_t)(t104));
            eax = t106;
            ecx = xi_ld32(self + (112));
            edx = t105;
        }
E_10187c9a:
        xi_st32(self + (416), (uint32_t)(edx));
        xi_st32(self + (420), (uint32_t)(eax));
        xi_st32(self + (424), (uint32_t)(ecx));
    }
E_10188096:
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-196)));
    (MathVector_Nop(), 0u);
E_101880a2:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-192));
    *out_edi = xi_ld32(pnx_sp0 + (-196));
    *out_ebp = xi_ld32(pnx_sp0 + (-188));
    return;
}
