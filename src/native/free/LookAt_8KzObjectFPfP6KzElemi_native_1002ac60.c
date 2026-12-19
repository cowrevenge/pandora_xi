/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002ac60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LookAt_8KzObjectFPfP6KzElemi_native_1002ac60.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KzFQuat_KzFQuat_mul_10032b50.h"
#include "KzFQuat_SetQuatFromVector_10033360.h"
#include "KzFQuat___ml_10032e70.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzFQuat_inverse_10032e10.h"
#include "KzObject_fn_1002a750_1002a750.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "LookAt_8KzObjectFPfP6KzElemi_shared_step_10035390.h"
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "ModelBaseDraw_ClampPointToLocalEllipse_1002b140.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "Skel_GetEntryAt_10035270.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_lerp_100276a0.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void LookAt_8KzObjectFPfP6KzElemi_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[424];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 384;
double d11;
    double d12;
    double d21;
    double d26;
    double d4;
    double d40;
    double d58;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_108;
    uint32_t loc_110;
    double loc_110_f;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002ac89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_128 = xi_ld32(pnx_sp0 + (-296)); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1002ac89;
    case 0x1002ac97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002ac97;
    case 0x1002aca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002aca3;
    case 0x1002aca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002aca8;
    case 0x1002acb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002acb6;
    case 0x1002acc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002acc8;
    case 0x1002acd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002acd2;
    case 0x1002aceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002acee;
    case 0x1002ad03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002ad03;
    case 0x1002ad16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad16;
    case 0x1002ad28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad28;
    case 0x1002ad45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad45;
    case 0x1002ad52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad52;
    case 0x1002ad5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1002ad5a;
    case 0x1002ad6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); goto E_1002ad6d;
    case 0x1002ad89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad89;
    case 0x1002ad93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ad93;
    case 0x1002adb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); goto E_1002adb3;
    case 0x1002adc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002adc2;
    case 0x1002add1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002add1;
    case 0x1002ade3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ade3;
    case 0x1002ae13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae13;
    case 0x1002ae18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae18;
    case 0x1002ae1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae1d;
    case 0x1002ae22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae22;
    case 0x1002ae27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae27;
    case 0x1002ae2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae2c;
    case 0x1002ae31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae31;
    case 0x1002ae36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae36;
    case 0x1002ae3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae3b;
    case 0x1002ae40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae40;
    case 0x1002ae45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae45;
    case 0x1002ae4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae4a;
    case 0x1002ae4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae4f;
    case 0x1002ae54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae54;
    case 0x1002ae59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae59;
    case 0x1002ae5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae5e;
    case 0x1002ae63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae63;
    case 0x1002ae68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae68;
    case 0x1002ae6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae6d;
    case 0x1002ae72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae72;
    case 0x1002ae77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae77;
    case 0x1002ae7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae7c;
    case 0x1002ae81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae81;
    case 0x1002ae86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae86;
    case 0x1002ae8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae8b;
    case 0x1002ae96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002ae96;
    case 0x1002aea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_1002aea2;
    case 0x1002aeaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aeae;
    case 0x1002aebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aeba;
    case 0x1002aec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aec1;
    case 0x1002aec7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aec7;
    case 0x1002aed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aed1;
    case 0x1002aed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002aed8;
    case 0x1002aee1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aee1;
    case 0x1002aef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002aef2;
    case 0x1002af06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af06;
    case 0x1002af20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af20;
    case 0x1002af39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af39;
    case 0x1002af5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af5f;
    case 0x1002af70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af70;
    case 0x1002af81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af81;
    case 0x1002af8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002af8a;
    case 0x1002af96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002af96;
    case 0x1002af9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002af9f;
    case 0x1002afa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002afa8;
    case 0x1002afb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1002afb6;
    case 0x1002afbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1002afbd;
    case 0x1002afc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002afc8;
    case 0x1002afd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002afd9;
    case 0x1002afedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002afed;
    case 0x1002affau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002affa;
    case 0x1002b004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b004;
    case 0x1002b026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b026;
    case 0x1002b04fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b04f;
    case 0x1002b06bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_1002b06b;
    case 0x1002b072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_1002b072;
    case 0x1002b093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002b093;
    case 0x1002b09fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1002b09f;
    case 0x1002b0bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); goto E_1002b0bc;
    case 0x1002b0deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b0de;
    case 0x1002b0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b0e6;
    case 0x1002b0fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1002b0fa;
    case 0x1002b103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b103;
    case 0x1002b10cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b10c;
    case 0x1002b118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b118;
    case 0x1002b122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b122;
    case 0x1002b125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b125;
    case 0x1002b131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002b131;
    default: break;
    }
E_1002ac60:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(uintptr_t)(self));
    xi_st8(pnx_sp0 + (-266), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-265), (uint8_t)(7u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-356), xi_ld32(pnx_sp0 + (-288)));
    t1 = (uint32_t)(uintptr_t)((KzObject_fn_1002a750((struct KzObject *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1002ac89:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    (KzObject_fn_1002a750((struct KzObject *)(uintptr_t)(uintptr_t)(self), 4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-244)), edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    ecx = t3;
E_1002ac97:
    if (arg2 == 5u) goto L_1002aca8;
E_1002aca3:
    if (arg2 != 0x55u) goto L_1002acb6;
L_1002aca8: ;
E_1002aca8:
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-240)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)d4));
L_1002acb6: ;
E_1002acb6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t5 = (Vec3_SubInPlace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1002acc8:
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-296)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-244)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
    t7 = (*out_ecx);
    ecx = t7;
E_1002acd2:
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb0u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-300)));
    t8 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb0u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u));
    eax = t8;
E_1002acee:
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-312)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-176)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), pnx_st, pnx_top, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    ecx = t9;
    edx = t10;
    x0 = d11;
E_1002ad03:
    xi_st32(pnx_sp0 + (-324), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    d12 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-264), (float)((float)d12));
    xi_st32(pnx_sp0 + (312), xi_ld32(pnx_sp0 + (-320)));
    t13 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), 0u, pnx_st, pnx_top, 0u), 0u);
    eax = t13;
E_1002ad16:
    xi_st32(pnx_sp0 + (-328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-332), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (320), xi_ld32(pnx_sp0 + (-324)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_1002ad28:
    xi_st32(pnx_sp0 + (-336), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-332)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    ecx = t14;
    edx = t15;
E_1002ad45:
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (332), xi_ld32(pnx_sp0 + (-344)));
    t16 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), 0u, pnx_st, pnx_top, 0u), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1002ad52:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-288)));
    t19 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t20 = (*out_ecx);
    d21 = xi_fpop(pnx_st, pnx_top);
    eax = t19;
    ecx = t20;
    x0 = d21;
E_1002ad5a:
    xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)x0));
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u) goto L_1002adb3;
    loc_110_f = (double)(float)x0;
L_1002ad6d: ;
E_1002ad6d:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x3d000000u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t22 = (vec3_lerp((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), 0x3d000000u, pnx_st, pnx_top, 0u), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1002ad89:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-304)));
    t24 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), eax, 0u, pnx_st, pnx_top, 0u), 0u);
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_1002ad93:
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)d26));
    if ((xi_fsw(d26, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_110_f = (double)(float)d26;
        goto L_1002ad6d;
    }
L_1002adb3: ;
E_1002adb3:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-288)));
    t27 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t27;
E_1002adc2:
    t28 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-296)));
    (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), t28), 0u);
    t29 = (*out_edx);
    edx = t29;
E_1002add1:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-304)));
    (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
E_1002ade3:
    t30 = xi_ld32(self + (188));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t30));
    t31 = xi_ld32(pnx_sp0 + (-260));
    t32 = xi_ld32(pnx_sp0 + (-256));
    t33 = xi_ld32(pnx_sp0 + (-252));
    xi_st32(self + (176), (uint32_t)(t31));
    xi_st32(self + (180), (uint32_t)(t32));
    xi_st32(self + (184), (uint32_t)(t33));
    if (arg2 == 5u)
    {
        eax = t31;
        edx = t33;
        goto L_1002ae96;
    }
    eax = t31;
    edx = t33;
E_1002ae13:
    if (arg2 == 0x55u) goto L_1002ae96;
E_1002ae18:
    if (arg2 == 0x2fu) goto L_1002ae96;
E_1002ae1d:
    if (arg2 == 0x3fu) goto L_1002ae96;
E_1002ae22:
    if (arg2 == 0x40u) goto L_1002ae96;
E_1002ae27:
    if (arg2 == 0x41u) goto L_1002ae96;
E_1002ae2c:
    if (arg2 == 0x42u) goto L_1002ae96;
E_1002ae31:
    if (arg2 == 0x43u) goto L_1002ae96;
E_1002ae36:
    if (arg2 == 0x44u) goto L_1002ae96;
E_1002ae3b:
    if (arg2 == 0x45u) goto L_1002ae96;
E_1002ae40:
    if (arg2 == 0x46u) goto L_1002ae96;
E_1002ae45:
    if (arg2 == 0x47u) goto L_1002ae96;
E_1002ae4a:
    if (arg2 == 0x48u) goto L_1002ae96;
E_1002ae4f:
    if (arg2 == 0x49u) goto L_1002ae96;
E_1002ae54:
    if (arg2 == 0x4au) goto L_1002ae96;
E_1002ae59:
    if (arg2 == 0x4bu) goto L_1002ae96;
E_1002ae5e:
    if (arg2 == 0x4cu) goto L_1002ae96;
E_1002ae63:
    if (arg2 == 0x4du) goto L_1002ae96;
E_1002ae68:
    if (arg2 == 0x4eu) goto L_1002ae96;
E_1002ae6d:
    if (arg2 == 0x4fu) goto L_1002ae96;
E_1002ae72:
    if (arg2 == 0x50u) goto L_1002ae96;
E_1002ae77:
    if (arg2 == 0x51u) goto L_1002ae96;
E_1002ae7c:
    if (arg2 == 0x52u) goto L_1002ae96;
E_1002ae81:
    if (arg2 == 0x53u) goto L_1002ae96;
E_1002ae86:
    if (arg2 == 0x30u) goto L_1002ae96;
E_1002ae8b:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(2u));
    ebp = 2u;
    loc_110 = 2u;
L_1002aea2: ;
E_1002aea2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (304), xi_ld32(pnx_sp0 + (-288)));
    t34 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_1002aeae:
    ebx = 2u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
L_1002aeba: ;
E_1002aeba:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t36 = (Quat_SetIdentityChained(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1002aec1:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x10u;
        goto L_1002aeba;
    }
E_1002aec7:
    if ((int32_t)ebp <= 0)
    {
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
    }
    else
    {
E_1002aed1:
        ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        esi = 0u;
        loc_128 = xi_ld32(pnx_sp0 + (-296));
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
L_1002aed8: ;
E_1002aed8:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t38 = (uint32_t)(uintptr_t)((Skel_GetEntryAt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
E_1002aee1:
        if ((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            ecx = eax;
            goto L_1002af06;
        }
        ecx = eax;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1002aef2:
        d40 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
        if (d40 == (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_128 = xi_ld32(pnx_sp0 + (-296));
            loc_12c = xi_ld32(pnx_sp0 + (-300));
            loc_130 = xi_ld32(pnx_sp0 + (-304));
            goto L_1002af8a;
        }
L_1002af06: ;
E_1002af06:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        ModelBaseDraw_ClampPointToLocalEllipse((uint32_t)(uintptr_t)(pnx_sp0 + (-160)), (uint32_t)(uintptr_t)(pnx_sp0 + (-244)), (uint32_t)(uintptr_t)(pnx_sp0 + (-176)), ecx, esi, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1002af20:
        t41 = xi_ld32(pnx_sp0 + (-248));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244))));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        (KzFQuat_SetQuatFromVector(0u, XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(pnx_sp0 + (-244)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), t41, esi, in_fswx, ebx, edi, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-244)), (uint32_t)(uintptr_t)(pnx_sp0 + (-160)), t41, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1002af39:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        t42 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t42));
        t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t43));
        t44 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t44));
        *out_edx = t44;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        (KzFQuat_inverse(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)))), 0u);
        t45 = (*out_edx);
        edx = t45;
E_1002af5f:
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t46 = (BoneShadow_FromQuat(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), pnx_st, pnx_top, 0u), 0u);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
E_1002af70:
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t48 = Mat4_TransformNormalInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
E_1002af81:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t50 = (KzFQuat_fn_10032a70(), 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
        loc_128 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
        loc_12c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-244));
        loc_130 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
L_1002af8a: ;
E_1002af8a:
        if ((int32_t)(esi + 1u) < (int32_t)ebp)
        {
            ebx = ebx + 0x10u;
            esi = esi + 1u;
            goto L_1002aed8;
        }
    }
E_1002af96:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t52 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_1002af9f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t54 = (Quat_SetIdentityChained((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_1002afa8:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    if ((int32_t)ebp > 0)
    {
E_1002afb6:
        ebx = 0u;
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_108 = 0u;
L_1002afbd: ;
E_1002afbd:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t56 = (Skel_GetEntryAt(edi + 8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t57 = (*out_edx);
        eax = t56;
        edx = t57;
        esi = edi + 8u;
E_1002afc8:
        if ((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            goto L_1002afed;
        }
        ecx = eax;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1002afd9:
        d58 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4));
        if (d58 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1002b0e6;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d58, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_1002afed: ;
E_1002afed:
        t59 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-266))));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t59));
        *out_eax = eax;
        *out_edx = t59;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t60 = KzObject_fn_1002a9b0(XI_CAST(struct KzObject *, edi), t59);
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
E_1002affa:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t62 = (LookAt_8KzObjectFPfP6KzElemi_shared_step(esi, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        ebx = eax;
        eax = t62;
E_1002b004:
        t63 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        t64 = edi;
        esi = eax * 0x40u + xi_ld32(XI_PTR(unsigned char *, t64) + (20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        (KzFQuat___ml(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))), xi_ld32(pnx_sp0 + (-352)), xi_ld32(pnx_sp0 + (-348)), xi_ld32(pnx_sp0 + (-344)), xi_ld32(pnx_sp0 + (-340)), xi_ld32(pnx_sp0 + (-336)), xi_ld32(pnx_sp0 + (-332)), xi_ld32(pnx_sp0 + (-328)), xi_ld32(pnx_sp0 + (-324)), xi_ld32(pnx_sp0 + (-320)), xi_ld32(pnx_sp0 + (-316)), xi_ld32(pnx_sp0 + (-312)), xi_ld32(pnx_sp0 + (-308)), xi_ld32(pnx_sp0 + (-304)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1002b026:
        t65 = xi_ld32(pnx_sp0 + (-196));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t65));
        t66 = xi_ld32(pnx_sp0 + (-192));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t66));
        t67 = xi_ld32(pnx_sp0 + (-188));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t67));
        t68 = xi_ld32(pnx_sp0 + (-184));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t68));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        (KzFQuat_inverse(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212)))), 0u);
E_1002b04f:
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196))));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228))));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228));
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-296)));
        t69 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), ebp, esi, pnx_st, pnx_top, 0u), 0u);
        t70 = (*out_edx);
        eax = t69;
        edx = t70;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
E_1002b06b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-288)));
        t71 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-228)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)), esi, pnx_st, pnx_top, 0u), 0u);
        eax = t71;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
E_1002b072:
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t72 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t72));
        t73 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t73));
        t74 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t74));
        *out_eax = t74;
        *out_edx = t73;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t75 = (KzFQuat_fn_10032a70(), 0u);
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
E_1002b093:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t77 = (KzFQuat_fn_10032a70(), 0u);
        eax = t77;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
E_1002b09f:
        t78 = 0x1045f030u + ebx * 0x34u;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t78));
        xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        t79 = (KzFQuat_KzFQuat_mul(XI_CAST(struct KzFQuat *, ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), t78, esi, pnx_st, pnx_top, 0u), 0u);
        eax = t79;
        esi = t78;
        loc_12c = xi_ld32(pnx_sp0 + (-300));
        loc_130 = xi_ld32(pnx_sp0 + (-304));
E_1002b0bc:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        t80 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t80));
        t81 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t81));
        t82 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t82));
        *out_edx = t82;
        xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
        (KzFQuat_fn_10032a70(), 0u);
        t83 = (*out_edx);
        edx = t83;
E_1002b0de:
        ebx = xi_ld32(pnx_sp0 + (-264));
        edi = xi_ld32(pnx_sp0 + (-180));
L_1002b0e6: ;
E_1002b0e6:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(ebx + 1u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-272)))
        {
            eax = xi_ld32(pnx_sp0 + (-272));
            ebp = ebp + 0x10u;
            loc_108 = ebx + 1u;
            ebx = ebx + 1u;
            goto L_1002afbd;
        }
        eax = xi_ld32(pnx_sp0 + (-272));
    }
E_1002b0fa:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t84 = (KzFQuat_fn_10032a70(), 0u);
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_1002b103:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t86 = (KzFQuat_fn_10032a70(), 0u);
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_1002b10c:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    edi = 2u;
L_1002b118: ;
E_1002b118:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t88 = (KzFQuat_fn_10032a70(), 0u);
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
    esi = esi - 0x10u;
E_1002b122:
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_1002b118;
    }
E_1002b125:
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    (MathVector_Nop(), 0u);
E_1002b131:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    return;
L_1002ae96: ;
E_1002ae96:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(1u));
    ebp = 1u;
    loc_110 = 1u;
    goto L_1002aea2;
}
