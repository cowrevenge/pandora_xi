/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PlayFootSteps_15XiSkeletonActorFv_native_100d4bc0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_native_1004e8d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"
#include "XiSkeletonActor_EnterWater_100d64d0.h"
#include "XiSkeletonActor_ExitWater_100d6550.h"
#include "XiSkeletonActor_WalkEffect_100d63f0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"
#include "YmSepRes_PlayHere_10036fa0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void PlayFootSteps_15XiSkeletonActorFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d128;
    double d132;
    double d133;
    double d136;
    double d138;
    double d14;
    double d29;
    double d30;
    double d33;
    double d59;
    double d60;
    double d66;
    double d67;
    double d74;
    double d75;
    double d80;
    double d81;
    double d85;
    double d86;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_70;
    uint32_t loc_74;
    double loc_74_f;
    uint32_t loc_78;
    uint32_t loc_80;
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
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t134;
    uint32_t t135;
    uint32_t t137;
    uint32_t t139;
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
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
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
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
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
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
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
    switch (pnx_entry)
    {
    case 0x100d4bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100d4bce;
    case 0x100d4bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100d4bd6;
    case 0x100d4be1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-128)); loc_68 = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100d4be1;
    case 0x100d4beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-128)); loc_68 = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-128)); goto E_100d4bee;
    case 0x100d4bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4bf3;
    case 0x100d4c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c01;
    case 0x100d4c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c0c;
    case 0x100d4c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d4c1b;
    case 0x100d4c2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100d4c2f;
    case 0x100d4c39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100d4c39;
    case 0x100d4c4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100d4c4f;
    case 0x100d4c60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c60;
    case 0x100d4c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c71;
    case 0x100d4c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c82;
    case 0x100d4c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_100d4c93;
    case 0x100d4c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4c9d;
    case 0x100d4caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4caa;
    case 0x100d4cb8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_100d4cb8;
    case 0x100d4cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4cc0;
    case 0x100d4ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4ccb;
    case 0x100d4ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4ccf;
    case 0x100d4cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d4cd9;
    case 0x100d4cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4cf4;
    case 0x100d4cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4cfb;
    case 0x100d4cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4cfd;
    case 0x100d4d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4d01;
    case 0x100d4d03u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_100d4d03;
    case 0x100d4d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4d08;
    case 0x100d4d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d4d1f;
    case 0x100d4d2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d2c;
    case 0x100d4d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d34;
    case 0x100d4d43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d43;
    case 0x100d4d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d48;
    case 0x100d4d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d4d;
    case 0x100d4d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d50;
    case 0x100d4d60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d60;
    case 0x100d4d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100d4d8f;
    case 0x100d4d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d99;
    case 0x100d4d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4d9e;
    case 0x100d4daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100d4daa;
    case 0x100d4dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4dc0;
    case 0x100d4dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4dc7;
    case 0x100d4dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4dce;
    case 0x100d4dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4dd5;
    case 0x100d4ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4ddc;
    case 0x100d4de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4de3;
    case 0x100d4dedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4ded;
    case 0x100d4df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4df6;
    case 0x100d4e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e0c;
    case 0x100d4e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e1c;
    case 0x100d4e29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100d4e29;
    case 0x100d4e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100d4e37;
    case 0x100d4e3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_100d4e3b;
    case 0x100d4e59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e59;
    case 0x100d4e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e61;
    case 0x100d4e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e6b;
    case 0x100d4e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e74;
    case 0x100d4e84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e84;
    case 0x100d4e8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e8c;
    case 0x100d4e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4e99;
    case 0x100d4ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4ea7;
    case 0x100d4ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4ebc;
    case 0x100d4ecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4ecf;
    case 0x100d4ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100d4ee2;
    case 0x100d4eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4eef;
    case 0x100d4ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4ef2;
    case 0x100d4f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f05;
    case 0x100d4f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f18;
    case 0x100d4f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100d4f2b;
    case 0x100d4f38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4f38;
    case 0x100d4f3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f3b;
    case 0x100d4f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f48;
    case 0x100d4f5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f5b;
    case 0x100d4f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f6e;
    case 0x100d4f81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100d4f81;
    case 0x100d4f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4f8e;
    case 0x100d4f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4f91;
    case 0x100d4fa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4fa4;
    case 0x100d4fb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4fb7;
    case 0x100d4fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100d4fca;
    case 0x100d4fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4fd7;
    case 0x100d4fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4fda;
    case 0x100d4fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d4fe7;
    case 0x100d5005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d5005;
    case 0x100d500du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); goto E_100d500d;
    case 0x100d502cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d502c;
    case 0x100d5031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5031;
    case 0x100d503bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d503b;
    case 0x100d5061u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5061;
    case 0x100d506bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d506b;
    case 0x100d5077u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5077;
    case 0x100d5086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5086;
    case 0x100d5090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5090;
    case 0x100d5098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5098;
    case 0x100d50a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50a9;
    case 0x100d50b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50b3;
    case 0x100d50c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50c2;
    case 0x100d50d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50d7;
    case 0x100d50dfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50df;
    case 0x100d50e3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50e3;
    case 0x100d50e7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d50e7;
    case 0x100d5110u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5110;
    case 0x100d5128u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5128;
    case 0x100d512bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d512b;
    case 0x100d5143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5143;
    case 0x100d5145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5145;
    case 0x100d5149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5149;
    case 0x100d514fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d514f;
    case 0x100d5158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5158;
    case 0x100d515fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d515f;
    case 0x100d516du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d516d;
    case 0x100d5175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d5175;
    case 0x100d517du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d517d;
    case 0x100d5183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5183;
    case 0x100d5188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5188;
    case 0x100d519fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d519f;
    case 0x100d51abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d51ab;
    case 0x100d51b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d51b8;
    case 0x100d51c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d51c5;
    case 0x100d51cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d51cf;
    case 0x100d51d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d51d8;
    case 0x100d51ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d51dd;
    case 0x100d51e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d51e6;
    case 0x100d51f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d51f0;
    case 0x100d5206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5206;
    case 0x100d520cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d520c;
    case 0x100d5211u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5211;
    case 0x100d5232u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5232;
    case 0x100d5238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5238;
    case 0x100d523du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d523d;
    case 0x100d5243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5243;
    case 0x100d5251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5251;
    case 0x100d525au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d525a;
    case 0x100d5264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5264;
    case 0x100d5272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5272;
    case 0x100d527fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100d527f;
    case 0x100d5287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5287;
    case 0x100d5289u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100d5289;
    case 0x100d5291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d5291;
    case 0x100d52a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52a7;
    case 0x100d52abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52ab;
    case 0x100d52adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52ad;
    case 0x100d52bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52bd;
    case 0x100d52c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52c1;
    case 0x100d52c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52c3;
    case 0x100d52d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52d3;
    case 0x100d52d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52d7;
    case 0x100d52d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d52d9;
    case 0x100d52e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d52e9;
    case 0x100d52edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d52ed;
    case 0x100d52efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d52ef;
    case 0x100d52fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d52fa;
    case 0x100d5303u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5303;
    case 0x100d530du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d530d;
    case 0x100d5311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5311;
    case 0x100d5313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5313;
    case 0x100d531cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d531c;
    case 0x100d5330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5330;
    case 0x100d5343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5343;
    case 0x100d5351u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5351;
    case 0x100d535du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d535d;
    case 0x100d5361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5361;
    case 0x100d5365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5365;
    case 0x100d536du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d536d;
    case 0x100d5375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5375;
    case 0x100d537fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d537f;
    case 0x100d5385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5385;
    case 0x100d5389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d5389;
    case 0x100d538fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d538f;
    case 0x100d539au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d539a;
    case 0x100d53b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d53b2;
    case 0x100d53bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100d53bc;
    case 0x100d53e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_100d53e7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x260u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_100d4bce: ;
    if ((uint8_t)eax != 0u)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_80 = in_esi;
    }
    else
    {
    E_100d4bd6: ;
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t5));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
        {
            eax = t5;
            loc_68 = t5;
            goto L_100d4bee;
        }
        eax = t5;
        loc_68 = t5;
    E_100d4be1: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, eax + 0x128u));
        if (!(t6 & 1u))
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = in_esi;
            goto L_100d53e7;
        }
L_100d4bee: ;
    E_100d4bee: ;
        *out_eax = eax;
        t7 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        eax = t7;
    E_100d4bf3: ;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(eax + 0x44u));
        *out_eax = eax + 0x44u;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t9 = pnx_gcall_at((pnx_sp0_src - 0x84u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    E_100d4c01: ;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        { pnx_callee_eax = (*out_eax); t12 = (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), eax, xi_ld32(pnx_sp0 + (-132)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        eax = t12;
    E_100d4c0c: ;
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = eax;
        t13 = sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_st, pnx_top, pnx_fcw);
        d14 = xi_fpop(pnx_st, pnx_top);
        eax = t13;
        x0 = d14;
    E_100d4c1b: ;
        xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)x0));
        if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a3d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx);
            loc_74_f = (double)(float)x0;
        }
        else
        {
            loc_74_f = (double)(float)x0;
    E_100d4c2f: ;
            t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb2u));
            if ((uint16_t)t15 != 0u)
            {
    E_100d4c39: ;
                t16 = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 0xffefffffu) | 0x200000u;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t16));
                loc_74_f = (double)xi_ldf32(pnx_sp0 + (-116));
            }
    E_100d4c4f: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(9u));
            pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1c8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 9u, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)));
    E_100d4c60: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(8u));
            pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1c8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)));
    E_100d4c71: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0xbu));
            pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1c8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0xbu, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)));
    E_100d4c82: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(0xau));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            t17 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1c8u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 0xau, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)));
            eax = t17;
            loc_74_f = (double)xi_ldf32(pnx_sp0 + (-116));
        }
    E_100d4c93: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t19 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, t18 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    E_100d4c9d: ;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x64cu));
        *out_edx = edx;
        VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x64cu), eax, &pnx_callee_eax, out_edx);
        t22 = (*out_edx);
        edx = t22;
    E_100d4caa: ;
        if ((XI_GLOBAL(uint32_t, 0x10456a70u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x10456a70u));
            goto L_100d4d03;
        }
        eax = (XI_GLOBAL(uint32_t, 0x10456a70u));
    E_100d4cb8: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t24 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
    E_100d4cc0: ;
        if (eax != 9u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
            goto L_100d4cfd;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
    E_100d4ccb: ;
        if ((uint8_t)eax == 3u) goto L_100d4d08;
    E_100d4ccf: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t27 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, t26 + 0x220u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t28 = (*out_edx);
        d29 = xi_fpop(pnx_st, pnx_top);
        eax = t27;
        edx = t28;
        x0 = d29;
    E_100d4cd9: ;
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x650u), (float)((float)x0));
        d30 = (double)xi_ldf32(pnx_sp0 + (-116));
        if (!(d30 < (double)(XI_GLOBAL(float, 0x1032a3d8u))))
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = xi_ld32(pnx_sp0 + (-128));
            goto L_100d53e7;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx);
    E_100d4cf4: ;
        t31 = (XiSkeletonActor_EnterWater(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (pnx_sp0_src - 0x84u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        eax = t31;
    E_100d4cfb: ;
L_100d4d08: ;
    E_100d4d08: ;
        d33 = (double)xi_ldf32(pnx_sp0 + (-116));
        if ((xi_fsw(d33, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
        {
            ebx = in_ebx;
            ebp = in_ebp;
            edi = in_edi;
            loc_80 = xi_ld32(pnx_sp0 + (-128));
        }
        else
        {
            eax = xi_fsw(d33, (double)(XI_GLOBAL(float, 0x1032a3d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_100d4d1f: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t35 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t34 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
    E_100d4d2c: ;
            if (eax != 0u)
            {
    E_100d4d34: ;
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u)) > 0)
                {
                    edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x879u));
    E_100d4d43: ;
                    if ((int32_t)edi <= 9)
                    {
    E_100d4d4d: ;
                        edi = edi + 0x30u;
                    }
                    else
                    {
    E_100d4d48: ;
                        edi = edi + 0x57u;
                    }
    E_100d4d50: ;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t38 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x87au));
                    t39 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t37 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                    eax = t39;
                    ebx = (in_ebx & 0xffffff00u) | t38;
    E_100d4d60: ;
                    t40 = eax * 0x100u + 0x3000u;
                    t41 = t40 | ((uint32_t)(int8_t)ebx + 0x31u) << 0x18u | edi << 0x10u | 0x30u;
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(t41));
                    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1cfu)) == 0u)
                    {
                        eax = (t40 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1cfu));
                        edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                        ebp = t41;
                        loc_74 = t41;
                    }
                    else
                    {
                        edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                        ebp = t41;
                        loc_74 = t41;
    E_100d4d8f: ;
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        *out_edx = edx;
                        t42 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t43 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t42 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                        t44 = (*out_edx);
                        eax = t43;
                        edx = t44;
    E_100d4d99: ;
                        if (eax != 3u)
                        {
                            loc_74 = xi_ld32(pnx_sp0 + (-116));
                        }
                        else
                        {
    E_100d4d9e: ;
                            t45 = (ebp & 0xffff00ffu) | ((ebp >> 8u & 0x32u) << 8u >> 8u | 0x32u) << 8u;
                            xi_st32(pnx_sp0 + (-116), (uint32_t)(t45));
                            eax = t45;
                            loc_74 = t45;
                        }
                    }
    E_100d4daa: ;
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x73657366u));
                    *out_eax = eax;
                    *out_edx = edx;
                    t46 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
                    { pnx_callee_eax = (*out_eax); t47 = (XiArea_GetCurrentWeatherID(t46, &pnx_callee_eax), pnx_callee_eax); }
                    t48 = (*out_edx);
                    eax = t47;
                    edx = t48;
                    edi = t46;
    E_100d4dc0: ;
                    if (eax == 0x6e696172u) goto L_100d4de3;
    E_100d4dc7: ;
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t49 = (XiArea_GetCurrentWeatherID(edi, &pnx_callee_eax), pnx_callee_eax); }
                    t50 = (*out_edx);
                    eax = t49;
                    edx = t50;
    E_100d4dce: ;
                    if (eax == 0x6c757173u) goto L_100d4de3;
    E_100d4dd5: ;
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t51 = (XiArea_GetCurrentWeatherID(edi, &pnx_callee_eax), pnx_callee_eax); }
                    t52 = (*out_edx);
                    eax = t51;
                    edx = t52;
    E_100d4ddc: ;
                    if (eax != 0x746c6f62u)
                    {
                        ebx = 0x73657366u;
                        loc_70 = xi_ld32(pnx_sp0 + (-112));
                        goto L_100d4df6;
                    }
L_100d4de3: ;
    E_100d4de3: ;
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu)) != 0u)
                    {
                        ebx = 0x73657366u;
                        loc_70 = xi_ld32(pnx_sp0 + (-112));
                    }
                    else
                    {
    E_100d4ded: ;
                        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x72657366u));
                        ebx = 0x72657366u;
                        loc_70 = 0x72657366u;
                    }
L_100d4df6: ;
    E_100d4df6: ;
                    t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x800u));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(t53));
                    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x804u)) == ebx)
                    {
                        eax = t53;
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x804u));
                        loc_78 = t53;
                        goto L_100d4e59;
                    }
                    eax = t53;
                    loc_78 = t53;
    E_100d4e0c: ;
                    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu)) == 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu));
                        goto L_100d4e59;
                    }
                    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu));
    E_100d4e1c: ;
                    xi_st32(pnx_sp0 + (-144), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
                    *out_eax = eax;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
                    t54 = SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-96)), 1u, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), out_edx);
                    t55 = (*out_ecx);
                    t56 = (*out_edx);
                    eax = t54;
                    ecx = t55;
                    edx = t56;
    E_100d4e29: ;
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
                    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_100d53bc;
                    loc_78 = xi_ld32(XI_PTR(unsigned char *, eax));
                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100d4e37: ;
                    t57 = xi_ld32(XI_PTR(unsigned char *, eax));
                    if (t57 == 0u)
                    {
                        loc_70 = xi_ld32(pnx_sp0 + (-112));
                    }
                    else
                    {
    E_100d4e3b: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x800u), (uint32_t)(eax));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7fcu), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x804u), (uint32_t)(ebx));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80cu), (uint32_t)(0u));
                        loc_70 = xi_ld32(pnx_sp0 + (-112));
                        loc_78 = xi_ld32(pnx_sp0 + (-120));
                    }
L_100d4e59: ;
    E_100d4e59: ;
                    if (eax != 0u)
                    {
    E_100d4e61: ;
                        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8abu)) != 0u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8abu));
                            goto L_100d4ea7;
                        }
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8abu));
    E_100d4e6b: ;
                        t58 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
                        if ((uint8_t)t58 == 3u) goto L_100d4ea7;
    E_100d4e74: ;
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7d8u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u)))
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7d8u));
                            ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u));
                            goto L_100d4ea7;
                        }
                        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7c8u));
    E_100d4e84: ;
                        if (xi_ld32(pnx_sp0 + (-104)) == 0u)
                        {
                            eax = xi_ld32(pnx_sp0 + (-104));
                            goto L_100d4e99;
                        }
                        eax = xi_ld32(pnx_sp0 + (-104));
    E_100d4e8c: ;
                        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 1u & 1u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 1u;
                            goto L_100d4ea7;
                        }
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 1u;
L_100d4e99: ;
    E_100d4e99: ;
                        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b6u)) == 0u) goto L_100d53bc;
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b6u));
L_100d4ea7: ;
    E_100d4ea7: ;
                        d59 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7e8u));
                        if (!(d59 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            ebx = ebx & 0xffffff00u;
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d59, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            ebx = ebx & 0xffffff00u;
    E_100d4ebc: ;
                            d60 = (double)xi_ldf32(pnx_sp0 + (-76));
                            if ((xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                            }
                            else
                            {
                                eax = xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_100d4ecf: ;
                                xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
                                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                *out_ecx = ecx;
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
                                VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), &pnx_callee_eax, out_edx);
                                t61 = (*out_ecx);
                                t62 = (*out_edx);
                                ecx = t61;
                                edx = t62;
                                ebx = (ebx & 0xffffff00u) | 1u;
    E_100d4ee2: ;
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
                                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                *out_eax = (uint32_t)(uintptr_t)(self) + 0x5fcu;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                t63 = vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5fcu));
                                t64 = (*out_ecx);
                                t65 = (*out_edx);
                                eax = t63;
                                ecx = t64;
                                edx = t65;
    E_100d4eef: ;
                                loc_70 = xi_ld32(pnx_sp0 + (-112));
                                loc_78 = xi_ld32(pnx_sp0 + (-120));
                            }
                        }
    E_100d4ef2: ;
                        d66 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7ecu));
                        if (!(d66 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_100d4f05: ;
                            d67 = (double)xi_ldf32(pnx_sp0 + (-60));
                            if ((xi_fsw(d67, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d67, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                            }
                            else
                            {
                                eax = xi_fsw(d67, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_100d4f18: ;
                                xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
                                xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                *out_eax = eax;
                                *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
                                t68 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax, out_edx);
                                t69 = (*out_ecx);
                                eax = t68;
                                ecx = t69;
                                ebx = (ebx & 0xffffff00u) | 1u;
    E_100d4f2b: ;
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
                                xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = (uint32_t)(uintptr_t)(self) + 0x5fcu;
                                t70 = vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5fcu));
                                t71 = (*out_ecx);
                                t72 = (*out_edx);
                                eax = t70;
                                ecx = t71;
                                edx = t72;
    E_100d4f38: ;
                                loc_70 = xi_ld32(pnx_sp0 + (-112));
                                loc_78 = xi_ld32(pnx_sp0 + (-120));
                            }
                        }
    E_100d4f3b: ;
                        t73 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
                        if ((uint8_t)t73 == 2u)
                        {
    E_100d4f48: ;
                            d74 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f0u));
                            if (!(d74 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_100d4f5b: ;
                                d75 = (double)xi_ldf32(pnx_sp0 + (-44));
                                if ((xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                {
                                    eax = xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                                }
                                else
                                {
    E_100d4f6e: ;
                                    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
                                    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
                                    *out_edx = edx;
                                    t76 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), &pnx_callee_eax, out_edx);
                                    t77 = (*out_edx);
                                    eax = t76;
                                    edx = t77;
                                    ebx = (ebx & 0xffffff00u) | 1u;
    E_100d4f81: ;
                                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
                                    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                    *out_eax = eax;
                                    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x5fcu;
                                    t78 = vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5fcu));
                                    t79 = (*out_ecx);
                                    eax = t78;
                                    ecx = t79;
    E_100d4f8e: ;
                                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                                    loc_78 = xi_ld32(pnx_sp0 + (-120));
                                }
                            }
    E_100d4f91: ;
                            d80 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f4u));
                            if (d80 < (double)(XI_GLOBAL(float, 0x103295d8u)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d80, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_100d4fa4: ;
                                d81 = (double)xi_ldf32(pnx_sp0 + (-28));
                                if ((xi_fsw(d81, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                                {
                                    eax = xi_fsw(d81, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    E_100d4fb7: ;
                                    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                                    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                    *out_ecx = ecx;
                                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                                    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), &pnx_callee_eax, out_edx);
                                    t82 = (*out_ecx);
                                    t83 = (*out_edx);
                                    ecx = t82;
                                    edx = t83;
                                    ebx = (ebx & 0xffffff00u) | 1u;
    E_100d4fca: ;
                                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
                                    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x63cu));
                                    vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x63cu), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5fcu));
    E_100d4fd7: ;
                                    loc_70 = xi_ld32(pnx_sp0 + (-112));
                                    loc_78 = xi_ld32(pnx_sp0 + (-120));
                                }
                            }
                        }
    E_100d4fda: ;
                        if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u)) & 0x300000u) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u));
    E_100d5005: ;
                            if ((uint8_t)ebx != 0u)
                            {
    E_100d500d: ;
                                d85 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x824u));
                                d86 = (double)(XI_GLOBAL(float, 0x10329a08u));
                                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8b6u), (uint8_t)(0u));
                                xi_st8(pnx_sp0 + (-121), (uint8_t)(1u));
                                if (d85 < d86)
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d85, d86, (*pnx_top), 0u, in_fswx);
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d85, d86, (*pnx_top), 0u, in_fswx);
    E_100d502c: ;
                                    xi_st8(pnx_sp0 + (-121), (uint8_t)(0u));
                                }
    E_100d5031: ;
                                *out_eax = eax;
                                t87 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                                t88 = (*out_ecx);
                                eax = t87;
                                ecx = t88;
    E_100d503b: ;
                                t89 = eax * 0x100u + 0x3000u | (uint32_t)(int8_t)((-(xi_ld8(pnx_sp0 + (-121)) != 0u) & 0x47u) + 0x30u) | 0x30300000u;
                                xi_st32(pnx_sp0 + (-100), (uint32_t)(t89));
                                eax = t89;
                                ecx = (ecx & 0xffffff00u) | (uint8_t)((-(xi_ld8(pnx_sp0 + (-121)) != 0u) & 0x47u) + 0x30u);
                                edx = (uint32_t)(int8_t)((-(xi_ld8(pnx_sp0 + (-121)) != 0u) & 0x47u) + 0x30u);
                                ebx = xi_ld32(pnx_sp0 + (-120));
                                loc_64 = t89;
L_100d5061: ;
    E_100d5061: ;
                                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7fcu)) == 0u) goto L_100d5077;
                                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7fcu));
    E_100d506b: ;
                                t90 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f8u));
                                if (t90 == ebp) goto L_100d5145;
L_100d5077: ;
    E_100d5077: ;
                                xi_st32(pnx_sp0 + (-144), (uint32_t)(ebp));
                                xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3du));
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
                                *out_edx = edx;
                                t91 = xi_ld32(XI_PTR(unsigned char *, ebx));
                                { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-104)); t92 = (YmResourceFile_FindResourceUnder(t91, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), 0x3du, ebp, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                                t93 = (*out_ecx);
                                t94 = (*out_edx);
                                eax = t92;
                                ecx = t93;
                                edx = t94;
    E_100d5086: ;
                                if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                                {
                                    edi = xi_ld32(XI_PTR(unsigned char *, eax));
                                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                                    goto L_100d5149;
                                }
    E_100d5090: ;
                                if (ebp == xi_ld32(pnx_sp0 + (-116))) goto L_100d50b3;
                                eax = xi_ld32(pnx_sp0 + (-116));
    E_100d5098: ;
                                xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
                                xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3du));
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
                                *out_edx = eax;
                                t95 = xi_ld32(XI_PTR(unsigned char *, ebx));
                                { pnx_callee_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-92)); t96 = (YmResourceFile_FindResourceUnder(t95, (uint32_t)(pnx_sp0_src + (uint32_t)(-92)), 0x3du, eax, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                                t97 = (*out_ecx);
                                t98 = (*out_edx);
                                eax = t96;
                                ecx = t97;
                                edx = t98;
    E_100d50a9: ;
                                if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                                {
                                    edi = xi_ld32(XI_PTR(unsigned char *, eax));
                                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                                    goto L_100d5149;
                                }
L_100d50b3: ;
    E_100d50b3: ;
                                xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
                                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
                                t99 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)));
                                eax = t99;
    E_100d50c2: ;
                                t100 = xi_ld32(pnx_sp0 + (-112));
                                xi_st32(pnx_sp0 + (-144), (uint32_t)(t100));
                                xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
                                *out_eax = eax;
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
                                t101 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))))), (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), 1u, t100, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), out_edx);
                                t102 = (*out_edx);
                                eax = t101;
                                edx = t102;
                                edi = t100;
    E_100d50d7: ;
                                if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
                                    goto L_100d512b;
                                }
                                eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100d50df: ;
                                t103 = xi_ld32(XI_PTR(unsigned char *, eax));
                                if (t103 == 0u) goto L_100d512b;
    E_100d50e3: ;
                                if (eax == ebx) goto L_100d5110;
    E_100d50e7: ;
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x800u), (uint32_t)(eax));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7fcu), (uint32_t)(0u));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x804u), (uint32_t)(edi));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80cu), (uint32_t)(0u));
                                ecx = 0u;
                                ebx = eax;
                                loc_64 = xi_ld32(pnx_sp0 + (-100));
                                goto L_100d5061;
                            }
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u));
    E_100d4fe7: ;
                            t84 = (((eax & 0xfff00000u) - 1u ^ eax) & 0x300000u) ^ eax;
                            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x840u), (uint32_t)(t84));
                        }
                    }
                }
            }
L_100d53bc: ;
    E_100d53bc: ;
            t151 = xi_ld32(pnx_sp0 + (-76));
            t152 = xi_ld32(pnx_sp0 + (-60));
            t153 = xi_ld32(pnx_sp0 + (-44));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7e8u), (uint32_t)(t151));
            t154 = xi_ld32(pnx_sp0 + (-28));
            t155 = xi_ld32(pnx_sp0 + (-136));
            t156 = xi_ld32(pnx_sp0 + (-140));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7ecu), (uint32_t)(t152));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f0u), (uint32_t)(t153));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f4u), (uint32_t)(t154));
            ebx = xi_ld32(pnx_sp0 + (-132));
            ebp = t155;
            edi = t156;
            loc_80 = xi_ld32(pnx_sp0 + (-128));
        }
    }
L_100d53e7: ;
    E_100d53e7: ;
    *out_ebx = ebx;
    *out_esi = loc_80;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_100d4cfd: ;
    E_100d4cfd: ;
    if ((uint8_t)eax == 3u) goto L_100d4d08;
    E_100d4d01: ;
L_100d4d03: ;
    E_100d4d03: ;
    t32 = (XiSkeletonActor_ExitWater(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x84u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    eax = t32;
    goto L_100d4d08;
L_100d5110: ;
    E_100d5110: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1035fb58u));
    xi_st8(pnx_sp0 + (-108), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-112));
    *out_edx = edx;
    t104 = ErrorReport_NoOpVarargsA();
    t105 = (*out_edx);
    eax = t104;
    edx = t105;
    E_100d5128: ;
L_100d512b: ;
    E_100d512b: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x746f6f66u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    *out_edx = edx;
    t106 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t107 = YmResourceFile_YmResourceFile_AddTexture(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 0x3du, 0x746f6f66u, (*out_eax), (*out_ecx));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    eax = t107;
    ecx = t108;
    edx = t109;
    E_100d5143: ;
    ebp = 0x746f6f66u;
    edi = xi_ld32(XI_PTR(unsigned char *, eax));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
L_100d5145: ;
    E_100d5145: ;
    if (edi == 0u) goto L_100d51ab;
L_100d5149: ;
    E_100d5149: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, edi));
    E_100d514f: ;
        if ((XI_GLOBAL(uint8_t, 0x104638f5u)) != 0u)
        {
    E_100d5158: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
                goto L_100d516d;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    E_100d515f: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 8u & 1u) goto L_100d519f;
            edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x128u)) >> 8u;
L_100d516d: ;
    E_100d516d: ;
            if (xi_ld8(pnx_sp0 + (-121)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-121));
    E_100d517d: ;
                x0 = (double)(XI_GLOBAL(float, 0x1032a34cu));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-121));
    E_100d5175: ;
                x0 = (double)(XI_GLOBAL(float, 0x1033139cu));
            }
    E_100d5183: ;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t110 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t111 = (*out_edx);
            eax = t110;
            edx = t111;
    E_100d5188: ;
            xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5fcu));
            YmSepRes_PlayHere(XI_CAST(unsigned char *, ebx), 0u, eax, (uint32_t)(uintptr_t)(self) + 0x5fcu, 0u, 0u, (*out_esi), (pnx_sp0_src - 0xa8u), 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
L_100d519f: ;
    E_100d519f: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7fcu), (uint32_t)(edi));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7f8u), (uint32_t)(ebp));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
    }
L_100d51ab: ;
    E_100d51ab: ;
    if ((XI_GLOBAL(uint32_t, 0x10456a70u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a70u));
    E_100d51b8: ;
        t112 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u));
        if ((uint8_t)t112 != 3u)
        {
    E_100d51c5: ;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t113 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t114 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t113 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
            t115 = (*out_edx);
            eax = t114;
            edx = t115;
    E_100d51cf: ;
            if ((int32_t)eax >= 3)
            {
    E_100d51d8: ;
                if ((int32_t)eax <= 4) goto L_100d51e6;
    E_100d51dd: ;
                if (eax != 8u) goto L_100d531c;
L_100d51e6: ;
    E_100d51e6: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                {
    E_100d51f0: ;
                    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x6b726d66u));
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = edx;
                    t116 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t117 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t116 + 0x1ecu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-92)), 5u, 0x6b726d66u);
                    t118 = (*out_edx);
                    eax = t117;
                    edx = t118;
    E_100d5206: ;
                    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_100d5211;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100d520c: ;
                    t119 = xi_ld32(XI_PTR(unsigned char *, eax));
                    if (t119 != 0u) goto L_100d523d;
L_100d5211: ;
    E_100d5211: ;
                    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x6b726d66u));
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-112))));
                    t120 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u)) + 0x40008u))));
                    *out_eax = t120;
                    *out_edx = (XI_GLOBAL(uint32_t, 0x1047d128u));
                    t121 = (XI_GLOBAL(uint32_t, 0x1047d128u));
                    t122 = SqsSePlay(XI_CAST(unsigned char *, t120), (uint32_t)(pnx_sp0_src + (uint32_t)(-112)), 5u, 0x6b726d66u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), out_edx);
                    t123 = (*out_edx);
                    eax = t122;
                    edx = t123;
    E_100d5232: ;
                    if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u) goto L_100d5243;
                    eax = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100d5238: ;
                    t124 = xi_ld32(XI_PTR(unsigned char *, eax));
                    if (t124 == 0u) goto L_100d5243;
L_100d523d: ;
    E_100d523d: ;
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u), (uint32_t)(eax));
                }
L_100d5243: ;
    E_100d5243: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
    E_100d5251: ;
                    t125 = xi_ld32(XI_PTR(unsigned char *, eax));
                    if (t125 != 0u)
                    {
    E_100d525a: ;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t126 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t126 + 0x98u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                        t127 = (*out_edx);
                        d128 = xi_fpop(pnx_st, pnx_top);
                        edx = t127;
                        x0 = d128;
    E_100d5264: ;
                        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)x0));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        *out_edx = edx;
                        t129 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                        t130 = pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t129 + 0x9cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                        t131 = (*out_edx);
                        d132 = xi_fpop(pnx_st, pnx_top);
                        eax = t130;
                        edx = t131;
                        x0 = d132;
    E_100d5272: ;
                        d133 = (double)xi_ldf32(pnx_sp0 + (-104));
                        if (!(x0 < d133))
                        {
    E_100d5289: ;
                            *out_edx = edx;
                            pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x9cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                            t137 = (*out_edx);
                            d138 = xi_fpop(pnx_st, pnx_top);
                            edx = t137;
                            x0 = d138;
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d133, (*pnx_top), 0u, in_fswx);
    E_100d527f: ;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            t134 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            pnx_gcall_at((pnx_sp0_src - 0x8cu), xi_ld32(XI_PTR(unsigned char *, t134 + 0x98u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                            t135 = (*out_edx);
                            d136 = xi_fpop(pnx_st, pnx_top);
                            edx = t135;
                            x0 = d136;
    E_100d5287: ;
                        }
    E_100d5291: ;
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                        {
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    E_100d52ab: ;
                            eax = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    E_100d52a7: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax));
                        }
    E_100d52ad: ;
                        xi_stf32(XI_PTR(unsigned char *, eax + 0x84u), (float)((float)x0));
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                        {
    E_100d52c1: ;
                            eax = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
    E_100d52bd: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax));
                        }
    E_100d52c3: ;
                        xi_stf32(XI_PTR(unsigned char *, eax + 0x88u), (float)((float)x0));
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                        {
    E_100d52d7: ;
                            eax = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
    E_100d52d3: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax));
                        }
    E_100d52d9: ;
                        xi_stf32(XI_PTR(unsigned char *, eax + 0x8cu), (float)((float)x0));
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                        {
    E_100d52ed: ;
                            eax = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
    E_100d52e9: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax));
                        }
    E_100d52ef: ;
                        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)(self)));
                        *out_eax = eax;
                        *out_edx = edx;
                        t139 = CMoAttachments_SetCaster(XI_CAST(unsigned char *, eax + 0x30u), (uint32_t)(uintptr_t)(self), (*out_edx), (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_edx);
                        t140 = (*out_edx);
                        edx = t140;
                        edi = eax + 0x30u;
                        eax = t139;
    E_100d52fa: ;
                        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                        *out_edx = edx;
                        CMoAttachments_SetTarget(XI_CAST(unsigned char *, edi), 0u, (*out_edx), (pnx_sp0_src - 0x94u), &pnx_callee_eax, out_edx);
                        t141 = (*out_edx);
                        edx = t141;
    E_100d5303: ;
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u)) == 0u)
                        {
    E_100d5311: ;
                            eax = 0u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x818u));
    E_100d530d: ;
                            eax = xi_ld32(XI_PTR(unsigned char *, eax));
                        }
    E_100d5313: ;
                        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                        *out_edx = edx;
                        ElemGenerate_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, eax), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x94u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        t142 = (*out_edx);
                        edx = t142;
                    }
                }
            }
L_100d531c: ;
    E_100d531c: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80cu)) == xi_ld32(pnx_sp0 + (-100)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u));
                edi = xi_ld32(pnx_sp0 + (-100));
    E_100d5330: ;
                xi_st32(pnx_sp0 + (-144), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
                { pnx_callee_eax = eax; t143 = (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-120)))), (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), 5u, edi, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                t144 = (*out_edx);
                eax = t143;
                edx = t144;
    E_100d5343: ;
                t145 = xi_ld32(XI_PTR(unsigned char *, eax));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x810u), (uint32_t)(t145));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80cu), (uint32_t)(edi));
                eax = t145;
            }
    E_100d5351: ;
            if ((XI_GLOBAL(uint32_t, 0x10456a70u)) != 0u)
            {
    E_100d535d: ;
                if (eax != 0u)
                {
    E_100d5361: ;
                    t146 = xi_ld32(XI_PTR(unsigned char *, eax));
                    if (t146 != 0u)
                    {
    E_100d5365: ;
                        xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
                        *out_ebp = ebp;
                        (XiSkeletonActor_WalkEffect(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x94u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                        t147 = (*out_edx);
                        edx = t147;
                    }
                }
    E_100d536d: ;
                t148 = (XI_GLOBAL(uint32_t, 0x10456a70u));
                if (t148 != 0u)
                {
    E_100d5375: ;
                    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x814u)) != 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x814u));
    E_100d537f: ;
                        if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
                        {
                            ecx = xi_ld32(XI_PTR(unsigned char *, eax));
    E_100d5385: ;
                            if (eax != 0u)
                            {
    E_100d5389: ;
                                if (ecx != 0u)
                                {
                                    edi = ecx;
    E_100d538f: ;
                                    xi_st32(XI_PTR(unsigned char *, edi + 0xccu), (uint32_t)(0u));
                                    *out_ebp = ebp;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t149 = (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, ecx), in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x90u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
                                    t150 = (*out_edx);
                                    eax = t149;
                                    edx = t150;
    E_100d539a: ;
                                    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
                                    xi_st32(XI_PTR(unsigned char *, edi + 0xd0u), (uint32_t)(0x461c4000u));
                                    xi_st32(XI_PTR(unsigned char *, edi + 0xc8u), (uint32_t)(0u));
                                    Idle_11YmGeneraterFP6YmElem_native(0u, XI_CAST(unsigned char *, edi), in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x94u), xi_ld32(pnx_sp0 + (-144)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    E_100d53b2: ;
                                    xi_st32(XI_PTR(unsigned char *, edi + 0xc8u), (uint32_t)(0x461c4400u));
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    goto L_100d53bc;
    return;
}
