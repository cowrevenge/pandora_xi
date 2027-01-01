/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chnBlendBuild_1027e1f0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqDebug_SetByte14_10285800.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"
#include "SqMatrixConnect_UpdateMask_1027e170.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_102945c0.h"
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_10294990.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "chnBlendBuild_inner_step_1028d8c0.h"
#include "chnBlendBuild_inner_step_a_1027e430.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmoFrameChannel_GetFramePtr_102943d0.h"
#include "sqmoMixerMotionAddInputMotion_10295740.h"
#include "sqmoMixerMotionSetEntrySize_102956b0.h"

uint32_t chnBlendBuild(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d16;
    double d27;
    double d31;
    double d32;
    double d34;
    double d38;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x1027e1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e1fc;
    case 0x1027e203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e203;
    case 0x1027e20du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e20d;
    case 0x1027e215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e215;
    case 0x1027e21bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e21b;
    case 0x1027e222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e222;
    case 0x1027e228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e228;
    case 0x1027e22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e22b;
    case 0x1027e237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e237;
    case 0x1027e250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e250;
    case 0x1027e25bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e25b;
    case 0x1027e26eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e26e;
    case 0x1027e27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e27a;
    case 0x1027e295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e295;
    case 0x1027e2a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e2a0;
    case 0x1027e2a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e2a4;
    case 0x1027e2d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e2d6;
    case 0x1027e2d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e2d8;
    case 0x1027e2fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e2fa;
    case 0x1027e301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e301;
    case 0x1027e305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e305;
    case 0x1027e31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e31f;
    case 0x1027e321u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e321;
    case 0x1027e326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e326;
    case 0x1027e344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e344;
    case 0x1027e34bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e34b;
    case 0x1027e35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e35b;
    case 0x1027e36bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e36b;
    case 0x1027e380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e380;
    case 0x1027e39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e39b;
    case 0x1027e3a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e3a3;
    case 0x1027e3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1027e3ad;
    default: break;
    }

    t1 = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t2 = chnBlendBuild_inner_step_a(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
    E_1027e1fc: ;
    if (eax != 0u) goto L_1027e215;
    E_1027e203: ;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); sq_debug_printf(0x103b46fcu, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    E_1027e20d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027e215: ;
    E_1027e215: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (SqMatrixConnect_IsConnected(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_1027e21b: ;
    if (eax != 0u)
    {
    E_1027e222: ;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = SqMatrixConnect_ReleaseConnection((*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), esi, &pnx_callee_eax, out_ecx, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    E_1027e228: ;
    }
    E_1027e22b: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = eax; t12 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t11), &pnx_callee_eax), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    ebp = t11;
    E_1027e237: ;
    arg_0x4 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = xi_ld32(XI_PTR(unsigned char *, ebp + 0xb4u));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 / (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 0xb4u)) + 0x20u))) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0xcu)));
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_1027e250: ;
    arg_0x4 = eax;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t20 = (SqmoFrameChannel_Create(0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_edx);
    edx = t21;
    edi = eax;
    eax = t20;
    E_1027e25b: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x24u), (uint32_t)(edi));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(t22));
    *out_eax = eax;
    *out_ecx = t22;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = (*out_ebx); t23 = (SqmoFrameChannel_in_file_sqmoFrameChannel_e(eax, 2u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
    ebx = eax;
    eax = t23;
    E_1027e26e: ;
    if ((xi_ld8(XI_PTR(unsigned char *, esi)) & 8u) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
        loc_1c = ebx;
        goto L_1027e2d8;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    loc_1c = ebx;
    E_1027e27a: ;
    t26 = arg_0x4;
    arg_0x4 = 0u;
    d27 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032df98u)) / (double)(int32_t)t26);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t28 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, loc_1c), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    loc_4_f = d27;
    E_1027e295: ;
    if ((int32_t)edi <= 0) goto L_1027e321;
    E_1027e2a0: ;
    x0 = (double)xi_as_f32(arg_0x4);
L_1027e2a4: ;
    E_1027e2a4: ;
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032df98u)) + x0))) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d31));
    d32 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d32));
    if (edi != 1u)
    {
        eax = eax + 8u;
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
        goto L_1027e2a4;
    }
    eax = eax + 8u;
    x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
    E_1027e2d6: ;
L_1027e31f: ;
    E_1027e31f: ;
L_1027e321: ;
    E_1027e321: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t39 = (SqmoFrameChannel_in_file_sqmoMixerMotion((pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
    E_1027e326: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(0u));
    t41 = xi_ld32(XI_PTR(unsigned char *, ebx + 0x20u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x24u), (uint32_t)(t41));
    xi_st32(XI_PTR(unsigned char *, eax + 0x28u), (uint32_t)(ebx));
    t42 = xi_ld32(XI_PTR(unsigned char *, ebp + 0xb8u));
    *out_eax = t41;
    *out_ecx = t42;
    *out_edx = edx;
    t43 = chnBlendBuild_forward_helper(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x1cu), t42);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
    edi = eax;
    eax = t43;
    E_1027e344: ;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); (sqmoMixerMotionSetEntrySize(0u, edi, eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t46 = (*out_ecx);
    ecx = t46;
    E_1027e34b: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + 0xb8u));
    *out_eax = t47;
    { pnx_callee_eax = (*out_eax); t48 = (sqmoMixerMotionAddInputMotion(0u, edi, t47, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    eax = t48;
    E_1027e35b: ;
    t49 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 0xb8u));
    *out_eax = eax;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    *out_edx = t49;
    t50 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    { pnx_callee_eax = (*out_eax); t51 = (sqmoMixerMotionAddInputMotion(0u, edi, t49, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    E_1027e36b: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(edi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1027e580u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(esi)); t54 = chnBlendBuild_forward_helper(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x24u), edi); }
    eax = t54;
    ebx = esi + 0x20u;
    loc_18 = esi;
    E_1027e380: ;
    t55 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
    t56 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 0xbcu)) + 0x20u));
    *out_eax = t56;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 0xbcu));
    t57 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    t58 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 0xbcu));
    t59 = chnBlendBuild_inner_step(ebx, t56, t55, eax, 0x1027e580u, loc_18);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    E_1027e39b: ;
    *out_ecx = ecx;
    *out_edx = edx;
    t62 = SqDebug_SetByte14(ebx, 0u, out_ecx);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
    E_1027e3a3: ;
    SqMatrixConnect_UpdateMask(XI_CAST(uint32_t *, esi), 2u, 1u);
    E_1027e3ad: ;
    t65 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x18u)) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(t65));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_1027e2d8: ;
    E_1027e2d8: ;
    arg_0x4 = edi - 1u;
    t33 = arg_0x4;
    arg_0x4 = 0u;
    d34 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)t33);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edi - 1u;
    { pnx_callee_eax = (*out_eax); t35 = (sqmoFrameChannel_GetFramePtr(XI_CAST(uint32_t *, loc_1c), 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
    loc_4_f = d34;
    E_1027e2fa: ;
    if ((int32_t)edi <= 0) goto L_1027e321;
    E_1027e301: ;
    x0 = (double)xi_as_f32(arg_0x4);
L_1027e305: ;
    E_1027e305: ;
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)x0));
    d38 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - x0);
    xi_stf32(XI_PTR(unsigned char *, eax + 4u), (float)((float)d38));
    if (edi != 1u)
    {
        eax = eax + 8u;
        edi = edi - 1u;
        x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
        goto L_1027e305;
    }
    eax = eax + 8u;
    x0 = xi_fr(pnx_fcw, x0 + loc_4_f);
    goto L_1027e31f;
    return 0u;
}
