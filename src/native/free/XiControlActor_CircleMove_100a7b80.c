/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a7b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_CircleMove_100a7b80.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiControlActor_ChangeVectorLengthByDirection_100a8000.h"
#include "XiControlActor_GetMoveVecDirId_100a80d0.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

void XiControlActor_CircleMove(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
double d12;
    double d16;
    double d20;
    double d23;
    double d27;
    double d28;
    double d3;
    double d35;
    double d36;
    double d49;
    double d56;
    double d57;
    double d60;
    double d64;
    double d65;
    double d66;
    double d68;
    double d69;
    double d72;
    double d73;
    double d74;
    double d75;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    double loc_74_f;
    double loc_78_f;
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
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    uint32_t t30;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t67;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t9;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a7b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-144)); in_esi = xi_ld32(pnx_sp0 + (-140)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_edi = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-140)); goto E_100a7b8f;
    case 0x100a7b9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7b9e;
    case 0x100a7ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ba4;
    case 0x100a7baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7bae;
    case 0x100a7bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7bb8;
    case 0x100a7bcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7bca;
    case 0x100a7bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7bdc;
    case 0x100a7bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7bf3;
    case 0x100a7c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7c08;
    case 0x100a7c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7c14;
    case 0x100a7c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100a7c29;
    case 0x100a7c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100a7c3c;
    case 0x100a7c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100a7c53;
    case 0x100a7c58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7c58;
    case 0x100a7c5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7c5f;
    case 0x100a7c84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100a7c84;
    case 0x100a7c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100a7c94;
    case 0x100a7c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7c9d;
    case 0x100a7ca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ca6;
    case 0x100a7cb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7cb4;
    case 0x100a7cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7cc3;
    case 0x100a7cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7cd2;
    case 0x100a7ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ce1;
    case 0x100a7cf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7cf0;
    case 0x100a7d00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7d00;
    case 0x100a7d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7d09;
    case 0x100a7d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); goto E_100a7d12;
    case 0x100a7d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7d21;
    case 0x100a7d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7d36;
    case 0x100a7d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7d51;
    case 0x100a7d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7d79;
    case 0x100a7d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7d86;
    case 0x100a7d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7d8e;
    case 0x100a7da1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7da1;
    case 0x100a7dbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7dba;
    case 0x100a7dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7dc2;
    case 0x100a7dcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7dcd;
    case 0x100a7dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100a7dd5;
    case 0x100a7df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7df6;
    case 0x100a7dfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100a7dfe;
    case 0x100a7e1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e1b;
    case 0x100a7e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e24;
    case 0x100a7e32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e32;
    case 0x100a7e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e40;
    case 0x100a7e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e4f;
    case 0x100a7e71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e71;
    case 0x100a7e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7e83;
    case 0x100a7eb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7eb0;
    case 0x100a7ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7eba;
    case 0x100a7ec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ec5;
    case 0x100a7ed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ed1;
    case 0x100a7eddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7edd;
    case 0x100a7eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7eed;
    case 0x100a7ef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7ef6;
    case 0x100a7f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f01;
    case 0x100a7f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f06;
    case 0x100a7f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f0b;
    case 0x100a7f0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f0e;
    case 0x100a7f10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f10;
    case 0x100a7f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f17;
    case 0x100a7f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f21;
    case 0x100a7f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f33;
    case 0x100a7f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f58;
    case 0x100a7f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f60;
    case 0x100a7f64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f64;
    case 0x100a7f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f6b;
    case 0x100a7f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f73;
    case 0x100a7f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f77;
    case 0x100a7f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f85;
    case 0x100a7f90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f90;
    case 0x100a7f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7f95;
    case 0x100a7fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7fa3;
    case 0x100a7fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100a7fa9;
    case 0x100a7fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_100a7fd9;
    case 0x100a7fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_100a7fe6;
    case 0x100a7ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_100a7ff2;
    default: break;
    }
E_100a7b80:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-144)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
E_100a7b8f:
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)x0));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t4 = CTkInputCtrl_GetTargetACTORwithCheck(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100a7b9e:
    if (eax != 0u)
    {
        edi = eax;
        goto L_100a7bb8;
    }
E_100a7ba4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t6 = ActorHandle_ResolveObject(XI_CAST(unsigned char *, 0x10487f58u), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100a7bae:
    if (eax == 0u) goto L_100a7fe6;
    edi = eax;
L_100a7bb8: ;
E_100a7bb8:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t11;
E_100a7bca:
    d12 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (212)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d12));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100a7bdc:
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (216)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d16));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100a7bf3:
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (220)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(edi));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d20));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t21 = CXiControlActor_GetSpeed(edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    eax = t21;
    edx = t22;
    x0 = d23;
E_100a7c08:
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)x0));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t24 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    eax = t24;
    ecx = t25;
    edx = t26;
    x0 = d27;
E_100a7c14:
    d28 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-116)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d28));
    if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
        loc_74_f = (double)(float)d28;
        goto L_100a7dd5;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
    loc_74_f = (double)(float)d28;
E_100a7c29:
    if ((double)(XI_GLOBAL(float, 0x10487f64u)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7c53;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f64u)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a7c3c:
    if ((double)(XI_GLOBAL(float, 0x10487f6cu)) == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7dd5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x10487f6cu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a7c53: ;
E_100a7c53:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t29 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100a7c58:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t32 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    ebx = eax;
    eax = t32;
E_100a7c5f:
    d35 = xi_fr(pnx_fcw, atan2(-(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (44)), (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (36))));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d35));
    if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_78_f = (double)(float)d35;
        goto L_100a7c94;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_78_f = (double)(float)d35;
E_100a7c84:
    d36 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    if (d36 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a7d12;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_100a7c94: ;
E_100a7c94:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t37 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_100a7c9d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t39 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_100a7ca6:
    t41 = xi_ld32(pnx_sp0 + (-120));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t41));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t42 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t41, t41, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t42;
E_100a7cb4:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    edx = t43;
E_100a7cc3:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-148)));
    t44 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), xi_ld32(pnx_sp0 + (-152)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t45 = (*out_ecx);
    eax = t44;
    ecx = t45;
E_100a7cd2:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10487f64u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-92)), 0x10487f64u, (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t46 = (*out_edx);
    edx = t46;
E_100a7ce1:
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-168)));
    t47 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), pnx_st, pnx_top, 0u);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    eax = t47;
    edx = t48;
    x0 = d49;
E_100a7cf0:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032b15cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032b15cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032b15cu)), (*pnx_top), 0u, in_fswx);
E_100a7d00:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
        *out_ebx = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-152)));
        t50 = (XiControlActor_SetAutoRunning(0u, (*out_edx), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    }
E_100a7d09:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t52 = (MathVector_Nop(), 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_100a7d12: ;
E_100a7d12:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10487f64u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x10487f64u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    sceVu0InnerProduct(0x10487f64u, 0x10487f64u, pnx_st, pnx_top, 0u);
    t55 = (*out_ecx);
    d56 = xi_fpop(pnx_st, pnx_top);
    ecx = t55;
    x0 = d56;
E_100a7d21:
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    d57 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-120), (float)((float)d57));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-156)));
    t58 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), 0x10487f64u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100a7d36:
    d60 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-120));
    xi_stf32(pnx_sp0 + (-156), (float)((float)d60));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x10487f64u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-152)));
    t61 = (vec3_scale_to(XI_CAST(uint32_t *, 0x10487f64u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), cow_f2bits(d60)), 0u);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_100a7d51:
    d64 = (double)xi_ldf32(pnx_sp0 + (-128));
    d65 = (double)xi_ldf32(pnx_sp0 + (-136));
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * d64) + xi_fr(pnx_fcw, d65 * d65)))) - (double)xi_ldf32(pnx_sp0 + (-116)));
    if (!(d66 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d66;
E_100a7d8e:
        d68 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) * (double)xi_ldf32(pnx_sp0 + (-112)));
        if (!(x0 < d68))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d68, (*pnx_top), 0u, in_fswx);
E_100a7dc2:
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10487f64u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
            t71 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), 0x10487f64u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            eax = t71;
E_100a7dcd: ;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d68, (*pnx_top), 0u, in_fswx);
E_100a7da1:
            d69 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) * (double)(XI_GLOBAL(float, 0x1032dfa4u)));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(ecx));
            xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d69));
            xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
            t70 = (vec3_scale_to(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), cow_f2bits((double)(float)d69)), 0u);
            eax = t70;
E_100a7dba: ;
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d66;
E_100a7d79:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10487f98u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
        t67 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, arg1), 0x10487f98u, eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        eax = t67;
E_100a7d86: ;
    }
L_100a7edd: ;
E_100a7edd:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t100 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t101 = xi_ld32(self + (1432));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t102 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    ebx = t101;
E_100a7eed:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t104 = (uint32_t)(uintptr_t)(XiControlActor_GetMoveVecDirId((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, ebx, edi, edx, 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t104;
E_100a7ef6:
    xi_st32(self + (1432), (uint32_t)(eax));
    if (ebx != 2u) goto L_100a7f06;
E_100a7f01:
    zf = eax == 4u;
L_100a7f0e: ;
E_100a7f0e:
    if (zf)
    {
E_100a7f10:
        xi_st8(self + (1457), (uint8_t)(2u));
    }
L_100a7f17: ;
E_100a7f17:
    if ((int8_t)xi_ld8(self + (1457)) > 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1457));
E_100a7f21:
        xi_st32(self + (1432), (uint32_t)(1u));
        xi_st8(self + (1457), (uint8_t)((uint8_t)((uint8_t)eax - 1u)));
    }
E_100a7f33:
    t105 = xi_ld32(self + (236));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t105));
    t106 = xi_ld32(self + (228));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t106));
    t107 = xi_ld32(self + (240));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t107));
    *out_eax = t106;
    *out_edx = t107;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t108 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t109 = (*out_edx);
    eax = t108;
    edx = t109;
E_100a7f58:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t110 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, eax));
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_100a7f60:
    if ((uint8_t)eax != 0u) goto L_100a7f85;
E_100a7f64:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t112 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_100a7f6b:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t114 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), eax));
    eax = t114;
E_100a7f73:
    if ((uint8_t)eax != 0u) goto L_100a7f85;
E_100a7f77:
    x1 = -(double)xi_ldf32(pnx_sp0 + (-108));
    x0 = -(double)xi_ldf32(pnx_sp0 + (-100));
L_100a7fa9: ;
E_100a7fa9:
    t115 = xi_ld32(pnx_sp0 + (-84));
    t116 = xi_ld32(pnx_sp0 + (-92));
    t117 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(self + (236), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    xi_st32(self + (228), (uint32_t)(t116));
    xi_st32(self + (240), (uint32_t)(t117));
    xi_stf32(self + (232), (float)((float)-xi_fr(pnx_fcw, atan2(x0, x1))));
    *out_eax = t116;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t118 = (uint32_t)(uintptr_t)((XiControlActor_ChangeVectorLengthByDirection((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-156)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    eax = t118;
E_100a7fd9:
    *out_ebx = xi_ld32(pnx_sp0 + (-148));
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-152));
    return;
L_100a7dd5: ;
E_100a7dd5:
    d72 = (double)xi_ldf32(pnx_sp0 + (-128));
    d73 = (double)xi_ldf32(pnx_sp0 + (-136));
    d74 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d72 * d72) + xi_fr(pnx_fcw, d73 * d73))));
    if (!(d74 < (double)(XI_GLOBAL(float, 0x1032a378u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
        x0 = d74;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
        x0 = d74;
E_100a7df6:
        x0 = (double)(XI_GLOBAL(float, 0x1032a378u));
    }
E_100a7dfe:
    d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) / x0);
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)-d75));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t76 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100a7e1b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t78 = (*out_edx);
    edx = t78;
E_100a7e24:
    t79 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t79));
    *out_eax = t79;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t80 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t79, t79, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100a7e32:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)(pnx_sp0 + (-136)), edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_ecx);
    ecx = t82;
E_100a7e40:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-148)));
    t83 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), xi_ld32(pnx_sp0 + (-152)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi);
    eax = t83;
E_100a7e4f:
    d84 = (double)xi_ldf32(pnx_sp0 + (-128));
    d85 = (double)xi_ldf32(pnx_sp0 + (-136));
    d86 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85))));
    d87 = (double)xi_ldf32(pnx_sp0 + (-116));
    if (!(d86 < d87))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, in_fswx);
        goto L_100a7e83;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, in_fswx);
E_100a7e71:
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_100a7eb0;
    }
    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
L_100a7e83: ;
E_100a7e83:
    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + (double)xi_ldf32(pnx_sp0 + (-136)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d88));
    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + (double)xi_ldf32(pnx_sp0 + (-132)));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d89));
    d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + (double)xi_ldf32(pnx_sp0 + (-128)));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)d90));
L_100a7eb0: ;
E_100a7eb0:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t91 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-152)));
    t92 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t91) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_100a7eba:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-152)));
    t95 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))), XI_CAST(uint32_t *, eax)), 0u);
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_100a7ec5:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-160)));
    t97 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u)), 0u));
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_100a7ed1:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-152)));
    t99 = (MathVector_Nop(), 0u);
    eax = t99;
    goto L_100a7edd;
L_100a7f06: ;
E_100a7f06:
    if (ebx != 4u) goto L_100a7f17;
E_100a7f0b:
    zf = eax == 2u;
    goto L_100a7f0e;
L_100a7f85: ;
E_100a7f85:
    if (xi_ld32(self + (1432)) == 4u) goto L_100a7fa3;
    eax = xi_ld32(self + (1432));
E_100a7f90:
    if (eax == 2u) goto L_100a7fa3;
E_100a7f95:
    x1 = -(double)xi_ldf32(pnx_sp0 + (-108));
    x0 = -(double)xi_ldf32(pnx_sp0 + (-100));
    goto L_100a7fa9;
L_100a7fa3: ;
E_100a7fa3:
    x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    goto L_100a7fa9;
L_100a7fe6: ;
E_100a7fe6:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
    *out_eax = xi_ld32(self + (0));
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (820))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    eax = t9;
E_100a7ff2:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = in_ebp;
    return;
}
