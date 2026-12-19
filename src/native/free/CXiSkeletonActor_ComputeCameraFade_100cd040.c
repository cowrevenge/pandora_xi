/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_ComputeCameraFade_100cd040.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "CXiSkeletonActor_ComputeCameraFade_inner_step_10087890.h"
#include "CXiSkeletonActor_ComputeCameraFade_test_member_helper_10087ad0.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "KzObject_fn_10027340_10027340.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_XiActor_clear_flag_10085ab0.h"
#include "XiActor_XiActor_set_flag_10085ac0.h"
#include "XiActor_fn_10085ad0_10085ad0.h"
#include "XiActor_fn_10085b10_10085b10.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "vec3_sub_10027120.h"

uint32_t CXiSkeletonActor_ComputeCameraFade(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d4;
    double d51;
    double d52;
    double d67;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    double loc_30_f;
    uint32_t loc_34;
    double loc_38_f;
    uint32_t loc_3c;
    uint32_t loc_48;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cd04cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_100cd04c;
    case 0x100cd081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd081;
    case 0x100cd09au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); goto E_100cd09a;
    case 0x100cd0a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100cd0a4;
    case 0x100cd0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100cd0ba;
    case 0x100cd0cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd0cb;
    case 0x100cd0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd0d0;
    case 0x100cd0e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd0e3;
    case 0x100cd0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd0f7;
    case 0x100cd0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd0ff;
    case 0x100cd10du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd10d;
    case 0x100cd115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd115;
    case 0x100cd12eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd12e;
    case 0x100cd141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd141;
    case 0x100cd14bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd14b;
    case 0x100cd15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd15a;
    case 0x100cd164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd164;
    case 0x100cd179u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd179;
    case 0x100cd181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd181;
    case 0x100cd197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100cd197;
    case 0x100cd1a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1a1;
    case 0x100cd1a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1a5;
    case 0x100cd1adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd1ad;
    case 0x100cd1bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_100cd1bc;
    case 0x100cd1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_100cd1c4;
    case 0x100cd1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_100cd1cc;
    case 0x100cd1d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1d6;
    case 0x100cd1dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1da;
    case 0x100cd1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1e1;
    case 0x100cd1e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1e6;
    case 0x100cd1eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd1ea;
    case 0x100cd1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd1f2;
    case 0x100cd1fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd1fa;
    case 0x100cd206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd206;
    case 0x100cd20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd20b;
    case 0x100cd215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd215;
    case 0x100cd21du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd21d;
    case 0x100cd229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd229;
    case 0x100cd231u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd231;
    case 0x100cd23fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd23f;
    case 0x100cd24bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd24b;
    case 0x100cd253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd253;
    case 0x100cd25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd25e;
    case 0x100cd269u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd269;
    case 0x100cd27du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd27d;
    case 0x100cd29bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd29b;
    case 0x100cd2acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd2ac;
    case 0x100cd2b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd2b6;
    case 0x100cd2cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd2cb;
    case 0x100cd2d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd2d3;
    case 0x100cd2e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd2e7;
    case 0x100cd2f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd2f5;
    case 0x100cd2fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); goto E_100cd2fd;
    case 0x100cd309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd309;
    case 0x100cd30du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd30d;
    case 0x100cd315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd315;
    case 0x100cd321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd321;
    case 0x100cd326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd326;
    case 0x100cd32au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd32a;
    case 0x100cd32eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd32e;
    case 0x100cd339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd339;
    case 0x100cd346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd346;
    case 0x100cd34du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd34d;
    case 0x100cd351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd351;
    case 0x100cd35fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd35f;
    case 0x100cd370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd370;
    case 0x100cd374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd374;
    case 0x100cd379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd379;
    case 0x100cd37eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd37e;
    case 0x100cd384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd384;
    case 0x100cd38du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd38d;
    case 0x100cd391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd391;
    case 0x100cd39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100cd39a;
    case 0x100cd3aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd3ae;
    case 0x100cd3b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100cd3b6;
    case 0x100cd3bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd3bc;
    case 0x100cd3c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd3c3;
    case 0x100cd3c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100cd3c7;
    case 0x100cd3ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100cd3ce;
    default: break;
    }
E_100cd040:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-68)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (68))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100cd04c:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f000000u));
    d4 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(eax, 0u) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3e4ccccdu));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d4));
    *out_eax = eax;
    t5 = xi_ld32(self + (112));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t6 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t6;
    esi = t5;
    x0 = d7;
E_100cd081:
    d8 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a404u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d8));
    if ((xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_34 = 0x3f000000u;
    }
    else
    {
        loc_38_f = (double)(float)d8;
E_100cd09a:
        if (xi_ld32(self + (2140)) == 0u)
        {
            loc_34 = 0x3f000000u;
        }
        else
        {
E_100cd0a4:
            d9 = xi_fr(pnx_fcw, loc_38_f - (double)(XI_GLOBAL(float, 0x1032df40u)));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(cow_f2bits(loc_38_f)));
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d9));
            loc_34 = cow_f2bits(loc_38_f);
        }
    }
E_100cd0ba:
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xcu));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = xi_ld32(self + (0));
    t10 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (452))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0xcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100cd0cb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t14 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t14;
E_100cd0d0:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax + 0x44u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, eax + 0x44u)), 0u);
E_100cd0e3:
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-80)));
    t15 = (KzObject_fn_10027340(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_100cd0f7:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-68)));
    t18 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100cd0ff:
    d20 = (double)xi_ldf32(pnx_sp0 + (-12));
    d21 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (72));
    if (!(d20 < d21))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, in_fswx);
E_100cd10d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        loc_1c = 0u;
    }
E_100cd115:
    d22 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(pnx_sp0 + (-32)))));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d22));
    d23 = (double)xi_ldf32(pnx_sp0 + (-52));
    if (!(d22 < d23)) goto L_100cd197;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx);
    loc_38_f = (double)(float)d22;
E_100cd12e:
    d24 = xi_fr(pnx_fcw, sqrt(cow_bits2f(loc_1c)));
    d25 = (double)xi_ldf32(pnx_sp0 + (-52));
    if ((xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100cd14b;
    }
E_100cd141:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(pnx_sp0 + (-60)));
    return eax;
L_100cd14b: ;
E_100cd14b:
    d26 = (double)xi_ldf32(pnx_sp0 + (-48));
    if (!(loc_38_f < d26))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_38_f, d26, (*pnx_top), 0u, in_fswx);
E_100cd164:
        if (!(loc_38_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            x0 = loc_38_f;
        }
        else
        {
            x0 = loc_38_f;
E_100cd179:
            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
        }
E_100cd181:
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)xi_ldf32(pnx_sp0 + (-48))) / xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) - (double)xi_ldf32(pnx_sp0 + (-48)))) * (double)xi_ldf32(pnx_sp0 + (-60)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d27));
    }
    else
    {
E_100cd15a:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    }
L_100cd197: ;
E_100cd197:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t28 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t29 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (608))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100cd1a1:
    if ((uint8_t)eax == 0u)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
E_100cd1a5:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        loc_3c = 0u;
    }
E_100cd1ad:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        loc_48 = in_ebx;
        goto L_100cd1f2;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
E_100cd1bc:
    if (esi == 0u)
    {
        loc_48 = in_ebx;
        goto L_100cd2fd;
    }
E_100cd1c4:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (464)) & 0xffffff1fu) == 0u)
    {
        loc_48 = in_ebx;
    }
    else
    {
E_100cd1cc:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
        t32 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
E_100cd1d6:
        if (eax == 0u)
        {
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
        }
        else
        {
E_100cd1da:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (112)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (112));
E_100cd1e1:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
                t35 = Entity_GetIndexedPtr(XI_CAST(unsigned char *, ecx));
                t36 = (*out_ecx);
                t37 = (*out_edx);
                eax = t35;
                ecx = t36;
                edx = t37;
E_100cd1e6:
                if (esi != eax)
                {
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
                else
                {
E_100cd1ea:
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                    loc_3c = 0u;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
            }
        }
    }
L_100cd1f2: ;
E_100cd1f2:
    if (esi != 0u)
    {
E_100cd1fa:
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (464)) & 0xffffff1fu) != 0u)
        {
E_100cd206:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
            t38 = menu_fulllog_fn_101cc4f0();
            t39 = (*out_ecx);
            t40 = (*out_edx);
            eax = t38;
            ecx = t39;
            edx = t40;
E_100cd20b:
            if (eax == 0u)
            {
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
                ebx = eax;
E_100cd215:
                if (ebx == esi)
                {
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
                else
                {
E_100cd21d:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffu));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
                    t41 = (XiAtelBuff_fn_100956c0(ebx, 0xffu, ebx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t42 = (*out_ecx);
                    eax = t41;
                    ecx = t42;
E_100cd229:
                    if ((uint8_t)eax == 0u)
                    {
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                    }
                    else
                    {
E_100cd231:
                        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (160)) == 0u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (160));
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                        }
                        else
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (160));
E_100cd23f:
                            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (164)) == (uint32_t)(uintptr_t)(self))
                            {
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                            }
                            else
                            {
E_100cd24b:
                                *out_eax = eax;
                                *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                                t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
                                t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                                t45 = (*out_edx);
                                eax = t44;
                                edx = t45;
E_100cd253:
                                xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                                *out_eax = xi_ld32(self + (0));
                                *out_edx = edx;
                                t46 = xi_ld32(self + (0));
                                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t47 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (444))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax)));
                                t48 = (*out_edx);
                                eax = t47;
                                edx = t48;
E_100cd25e:
                                xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
                                xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
                                (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, eax), XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-76)))), 0u);
E_100cd269:
                                xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                                xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
                                *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
                                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
                                t49 = (KzObject_fn_10027340(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))), 0u);
                                t50 = (*out_ecx);
                                eax = t49;
                                ecx = t50;
E_100cd27d:
                                d51 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) + (double)xi_ldf32(pnx_sp0 + (-48)))));
                                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d51));
                                if (!(d51 < (double)(XI_GLOBAL(float, 0x10329ea0u))))
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x10329ea0u)), (*pnx_top), 0u, in_fswx);
                                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x10329ea0u)), (*pnx_top), 0u, in_fswx);
                                    loc_30_f = (double)(float)d51;
E_100cd29b:
                                    if (!(loc_30_f < (double)(XI_GLOBAL(float, 0x1032961cu))))
                                    {
                                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100cd2b6:
                                        if (!(loc_30_f < (double)(XI_GLOBAL(float, 0x103295d8u))))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = loc_30_f;
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                            x0 = loc_30_f;
E_100cd2cb:
                                            x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                                        }
E_100cd2d3:
                                        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x1032b6d4u))) * (double)xi_ldf32(pnx_sp0 + (-60)));
                                        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d52));
                                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                                    }
                                    else
                                    {
                                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100cd2ac:
                                        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
                                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
E_100cd2e7:
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 0x12u & 1u))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 0x12u;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (304)) >> 0x12u;
E_100cd2f5:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f000000u));
            loc_3c = 0x3f000000u;
        }
    }
L_100cd2fd: ;
E_100cd2fd:
    xi_st8(self + (178), (uint8_t)(xi_ld8(self + (178)) & 0xdfu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-72)));
    t53 = (CXiSkeletonActor_ComputeCameraFade_inner_step((*out_ecx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_100cd309:
    if ((uint8_t)eax == 0u) goto L_100cd34d;
E_100cd30d:
    if (esi == 0u) goto L_100cd39a;
E_100cd315:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (464)) & 0xffffff1fu) != 0u)
    {
E_100cd321:
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
        t56 = menu_fulllog_fn_101cc4f0();
        t57 = (*out_ecx);
        eax = t56;
        ecx = t57;
E_100cd326:
        if (eax != 0u)
        {
E_100cd32a:
            if (eax != esi)
            {
E_100cd32e:
                if ((xi_ld8(XI_PTR(unsigned char *, eax) + (319)) & 0xfu) == 0u)
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, eax) + (319)) & 0xfu;
                }
                else
                {
                    eax = xi_ld8(XI_PTR(unsigned char *, eax) + (319)) & 0xfu;
E_100cd339:
                    if (eax == (xi_ld8(XI_PTR(unsigned char *, esi) + (319)) & 0xfu))
                    {
                        ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (319)) & 0xfu;
                    }
                    else
                    {
                        ecx = xi_ld8(XI_PTR(unsigned char *, esi) + (319)) & 0xfu;
E_100cd346:
                        xi_st8(self + (178), (uint8_t)(xi_ld8(self + (178)) | 0x20u));
                    }
                }
            }
        }
    }
L_100cd34d: ;
E_100cd34d:
    if (esi != 0u)
    {
E_100cd351:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (316)) >> 0x17u & 1u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (316)) >> 0x17u;
E_100cd35f:
            *out_edx = edx;
            t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (296));
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
            t59 = CXiSkeletonActor_ComputeCameraFade_test_member_helper(eax);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
            ebx = t58 >> 0x1du & 1u;
E_100cd370:
            if (eax == 0u) goto L_100cd384;
E_100cd374:
            ecx = 0u;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (120));
L_100cd379: ;
E_100cd379:
            if (esi == xi_ld32(XI_PTR(unsigned char *, eax + ecx * 4u))) goto L_100cd3bc;
E_100cd37e:
            if ((int32_t)(ecx + 1u) < 32)
            {
                ecx = ecx + 1u;
                goto L_100cd379;
            }
L_100cd384: ;
E_100cd384:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t64 = (uint32_t)(uintptr_t)((XiActor_XiActor_set_flag((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
            t65 = (*out_edx);
            eax = t64;
            edx = t65;
E_100cd38d:
            if ((uint8_t)ebx != 0u)
            {
E_100cd391:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t66 = (uint32_t)(uintptr_t)((XiActor_fn_10085b10((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u));
                eax = t66;
            }
        }
    }
L_100cd39a: ;
E_100cd39a:
    d67 = (double)xi_ldf32(pnx_sp0 + (-60));
    if ((xi_fsw(d67, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-72));
        x0 = d67;
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-72));
        x0 = d67;
E_100cd3ae:
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
E_100cd3b6:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_100cd3bc: ;
E_100cd3bc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t61 = (uint32_t)(uintptr_t)((XiActor_XiActor_clear_flag((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_100cd3c3:
    if ((uint8_t)ebx != 0u)
    {
E_100cd3c7:
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
    t63 = (uint32_t)(uintptr_t)((XiActor_fn_10085ad0((uint32_t)(uintptr_t)(self), eax, 0u, ebx, 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        eax = t63;
E_100cd3ce: ;
    }
    goto L_100cd39a;
    return eax;
}
