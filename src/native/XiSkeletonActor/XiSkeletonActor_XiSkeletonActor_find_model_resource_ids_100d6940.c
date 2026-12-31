/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_find_model_resource_ids_100d6940.h"
#include "CMoSchedularTask_Interpret_call_helper_helper_shared_step_1018cec0.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "XiControlActor_GetDirId_Div8_100a8490.h"
#include "XiSkeletonActor_XiSkeletonActor_GetResCount_100ce780.h"
#include "fn_103149e0_103149e0.h"

void XiSkeletonActor_XiSkeletonActor_find_model_resource_ids(uint32_t pnx_entry, struct XiSkeletonActor *self, uint32_t arg5, uint32_t arg7, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
double d30;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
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
    uint32_t t74;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d6954u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100d6954;
    case 0x100d696cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100d696c;
    case 0x100d697au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d697a;
    case 0x100d6982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6982;
    case 0x100d698du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d698d;
    case 0x100d6990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6990;
    case 0x100d6993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6993;
    case 0x100d699bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d699b;
    case 0x100d69a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69a3;
    case 0x100d69abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69ab;
    case 0x100d69b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69b1;
    case 0x100d69c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69c3;
    case 0x100d69d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69d1;
    case 0x100d69d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69d8;
    case 0x100d69e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69e6;
    case 0x100d69f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69f4;
    case 0x100d69fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d69fb;
    case 0x100d6a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a09;
    case 0x100d6a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a17;
    case 0x100d6a1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a1c;
    case 0x100d6a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6a3b;
    case 0x100d6a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a48;
    case 0x100d6a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a56;
    case 0x100d6a64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; goto E_100d6a64;
    case 0x100d6a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6a87;
    case 0x100d6aa1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100d6aa1;
    case 0x100d6aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100d6aab;
    case 0x100d6ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6ae0;
    case 0x100d6ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6ae7;
    case 0x100d6af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6af3;
    case 0x100d6affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6aff;
    case 0x100d6b0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b0b;
    case 0x100d6b17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b17;
    case 0x100d6b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b23;
    case 0x100d6b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b2f;
    case 0x100d6b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b3b;
    case 0x100d6b45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100d6b45;
    case 0x100d6b5bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100d6b5b;
    case 0x100d6b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6b71;
    case 0x100d6b81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6b81;
    case 0x100d6ba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100d6ba0;
    case 0x100d6ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6ba9;
    case 0x100d6bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6bb9;
    case 0x100d6bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6bc9;
    case 0x100d6be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100d6be8;
    case 0x100d6bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6bf1;
    case 0x100d6c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6c01;
    case 0x100d6c11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6c11;
    case 0x100d6c2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100d6c2c;
    case 0x100d6c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6c32;
    case 0x100d6c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6c42;
    case 0x100d6c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; goto E_100d6c52;
    case 0x100d6c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6c6a;
    case 0x100d6c74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6c74;
    case 0x100d6c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6c8e;
    case 0x100d6c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6c97;
    case 0x100d6ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6ca7;
    case 0x100d6cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6cac;
    case 0x100d6cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6cb8;
    case 0x100d6cbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6cbc;
    case 0x100d6cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6cd8;
    case 0x100d6cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6cde;
    case 0x100d6cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct XiSkeletonActor *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100d6ceb;
    case 0x100d6cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100d6cf4;
    default: break;
    }
E_100d6940:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg_0x10 == 0u)
    {
        ebp = 0u;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_100d6cf4;
    }
    ecx = arg_0x10;
E_100d6954:
    if ((self->field_0xf8) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0xf8);
        esi = arg_0x8 & arg3;
        goto L_100d6aa1;
    }
    esi = arg_0x8 & arg3;
E_100d696c:
    *out_eax = (self->sema);
    *out_edx = in_edx;
    t1 = (self->sema);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (816))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
E_100d6982:
        if ((self->field_0x598) == 2u)
        {
            eax = (self->field_0x598) - 2u;
E_100d69ab:
            esi = esi | 0x720000u;
        }
        else
        {
            eax = (self->field_0x598) - 2u;
E_100d698d:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_100d69a3:
                esi = esi | 0x620000u;
            }
            else
            {
                eax = eax - 1u;
E_100d6990:
                if (eax == 1u)
                {
                    eax = eax - 1u;
E_100d699b:
                    esi = esi | 0x6c0000u;
                }
                else
                {
                    eax = eax - 1u;
E_100d6993:
                    esi = esi | 0x660000u;
                }
            }
        }
    }
    else
    {
        eax = t2;
        edx = t3;
E_100d697a:
        esi = esi | 0x660000u;
    }
E_100d69b1:
    t4 = arg_0x10;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(t4, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t5) + (4)) != 1u)
    {
        eax = t5;
        edx = t6;
        ebp = t4;
        goto L_100d69d8;
    }
    eax = t5;
    edx = t6;
    ebp = t4;
E_100d69c3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t7 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t7) + (6)) != 1u)
    {
        eax = t7;
        edx = t8;
        goto L_100d69d8;
    }
E_100d69d1:
    edx = esi | 0x62u;
L_100d6a1c: ;
E_100d6a1c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx & arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t17 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), arg3, 0u, arg7, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), 7u, (uint32_t)(edx & arg3), ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) == 0u) goto L_100d6a87;
    ebp = xi_ld32(XI_PTR(unsigned char *, t17) + (0));
E_100d6a3b:
    t18 = xi_ld32(pnx_sp0 + (-12));
    t19 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = t18;
    *out_edi = t19;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_100d69d8: ;
E_100d69d8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t9 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t9) + (4)) != 1u)
    {
        eax = t9;
        edx = t10;
        goto L_100d69fb;
    }
    eax = t9;
    edx = t10;
E_100d69e6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t11 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t11) + (6)) != 2u)
    {
        eax = t11;
        edx = t12;
        goto L_100d69fb;
    }
E_100d69f4:
    edx = esi | 0x63u;
    goto L_100d6a1c;
L_100d69fb: ;
E_100d69fb:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t13) + (4)) != 1u)
    {
        eax = t13;
        edx = t14;
        goto L_100d6a48;
    }
    eax = t13;
    edx = t14;
E_100d6a09:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t15 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t15) + (6)) != 3u)
    {
        eax = t15;
        edx = t16;
        goto L_100d6a48;
    }
E_100d6a17:
    edx = esi | 0x64u;
    goto L_100d6a1c;
L_100d6a48: ;
E_100d6a48:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t20 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t20) + (4)) != 1u) goto L_100d6a87;
    eax = t20;
    edx = t21;
E_100d6a56:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t22 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t22) + (6)) != 4u) goto L_100d6a87;
    eax = t22;
    edx = t23;
E_100d6a64:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3530736cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t24 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xffffffffu, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), 7u, 0x3530736cu, ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, t24) + (0)) != 0u)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, t24) + (0));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100d6cf4;
    }
L_100d6a87: ;
E_100d6a87:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    t25 = (esi | 0x61u) & arg3;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
    edx = arg7;
    loc_14 = arg7;
    loc_1c = arg3;
    loc_20 = t25;
L_100d6ceb: ;
E_100d6ceb:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t74 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), loc_1c, 0u, loc_14, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), 7u, loc_20, ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    ebp = xi_ld32(XI_PTR(unsigned char *, t74) + (0));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_100d6cf4: ;
E_100d6cf4:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp));
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
L_100d6aa1: ;
E_100d6aa1:
    if (arg_0x18 == 0u) goto L_100d6b5b;
E_100d6aab:
    *out_eax = eax;
    *out_edx = (self->sema);
    t26 = (self->sema);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t28 = (*out_edx);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg5) + (0));
    d30 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t27) + (4)) - (double)(XI_GLOBAL(float, 0x10330274u)));
    arg_0x10 = xi_as_u32((float)((float)d30));
    *out_eax = t29;
    *out_edx = t28;
    t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg5));
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
    t33 = arg_0x10;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t33));
    t34 = XiControlActor_GetDirId_Div8(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t31, edi, esi, in_fswx, edi, esi, (pnx_esp - 0xcu), t33, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t34 > 7u) goto L_100d6b45;
    eax = t34;
E_100d6ae0:
    t35 = xi_ld32(XI_PTR(unsigned char *, 0x100d6d04u + eax * 4u));
    switch (t35 - XI_RD)
    {
    case 0x100d6ae7u: goto L_100d6ae7;
    case 0x100d6af3u: goto L_100d6af3;
    case 0x100d6affu: goto L_100d6aff;
    case 0x100d6b0bu: goto L_100d6b0b;
    case 0x100d6b17u: goto L_100d6b17;
    case 0x100d6b23u: goto L_100d6b23;
    case 0x100d6b2fu: goto L_100d6b2f;
    case 0x100d6b3bu: goto L_100d6b3b;
    default: XI_TRAP(0x100d6ae0u, "switch");
    }
    return;
L_100d6ae7: ;
E_100d6ae7:
    esi = arg_0x18 | 0x6e6e0000u;
L_100d6b45: ;
E_100d6b45:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
    edx = arg7;
    loc_14 = arg7;
    loc_1c = 0xffffffffu;
    loc_20 = esi;
    goto L_100d6ceb;
L_100d6af3: ;
E_100d6af3:
    esi = arg_0x18 | 0x656e0000u;
    goto L_100d6b45;
L_100d6aff: ;
E_100d6aff:
    esi = arg_0x18 | 0x65650000u;
    goto L_100d6b45;
L_100d6b0b: ;
E_100d6b0b:
    esi = arg_0x18 | 0x73650000u;
    goto L_100d6b45;
L_100d6b17: ;
E_100d6b17:
    esi = arg_0x18 | 0x73730000u;
    goto L_100d6b45;
L_100d6b23: ;
E_100d6b23:
    esi = arg_0x18 | 0x77730000u;
    goto L_100d6b45;
L_100d6b2f: ;
E_100d6b2f:
    esi = arg_0x18 | 0x77770000u;
    goto L_100d6b45;
L_100d6b3b: ;
E_100d6b3b:
    esi = arg_0x18 | 0x6e770000u;
    goto L_100d6b45;
L_100d6b5b: ;
E_100d6b5b:
    arg_0x8 = (uint32_t)(0u);
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t36 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t37 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t36) + (4)) != 1u)
    {
        eax = t36;
        edx = t37;
        esi = esi | 0x690000u;
        goto L_100d6ba9;
    }
    eax = t36;
    edx = t37;
    esi = esi | 0x690000u;
E_100d6b71:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t38 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t39 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t38) + (6)) != 1u)
    {
        eax = t38;
        edx = t39;
        goto L_100d6ba9;
    }
    edx = t39;
E_100d6b81:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    t40 = (esi & 0xffffff00u) | (uint8_t)(esi | 0x62u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    arg_0x10 = (uint32_t)(t40);
    *out_eax = t40;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t41 = XiSkeletonActor_XiSkeletonActor_GetResCount(0u, XI_PTRP(struct XiSkeletonActor *, self), 7u, t40, arg3, ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    arg_0x18 = (uint32_t)(t41);
    if (t41 == 0u)
    {
        eax = t41;
        edx = t43;
        goto L_100d6c74;
    }
    ecx = t42;
E_100d6ba0:
    esi = arg_0x10;
    edi = arg3;
L_100d6c8e: ;
E_100d6c8e:
    if ((int32_t)arg_0x18 <= 1)
    {
E_100d6cb8:
        edx = arg_0x8;
    }
    else
    {
        eax = arg_0x18;
E_100d6c97:
        if ((((self->field_0x7c4) ^ esi) & 0xff000000u) != 0u)
        {
            edx = (self->field_0x7c4) ^ esi;
        }
        else
        {
            edx = (self->field_0x7c4) ^ esi;
E_100d6ca7:
            arg_0x18 = (uint32_t)(eax - 1u);
            eax = eax - 1u;
        }
E_100d6cac:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t70 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
        t71 = xi_divs(t70, arg_0x18);
        t72 = xi_mods(t70, arg_0x18);
        edx = t72;
    }
E_100d6cbc:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    *out_eax = arg7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t73 = CXiSkeletonActor_ReverseFindRes(0u, XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), edi, edx, arg7, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), 7u, esi, ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, t73) + (0)) == 0u)
    {
        eax = t73;
        goto L_100d6cde;
    }
    eax = t73;
    ebp = xi_ld32(XI_PTR(unsigned char *, t73) + (0));
E_100d6cd8:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100d6cf4;
    }
L_100d6cde: ;
E_100d6cde:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
    loc_14 = 1u;
    loc_1c = edi;
    loc_20 = esi;
    goto L_100d6ceb;
L_100d6ba9: ;
E_100d6ba9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t44 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t45 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t44) + (4)) != 1u)
    {
        eax = t44;
        edx = t45;
        goto L_100d6bf1;
    }
    eax = t44;
    edx = t45;
E_100d6bb9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t46 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t47 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t46) + (6)) != 2u)
    {
        eax = t46;
        edx = t47;
        goto L_100d6bf1;
    }
    edx = t47;
E_100d6bc9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    t48 = (esi & 0xffffff00u) | (uint8_t)(esi | 0x63u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    arg_0x10 = (uint32_t)(t48);
    *out_eax = t48;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t49 = XiSkeletonActor_XiSkeletonActor_GetResCount(0u, XI_PTRP(struct XiSkeletonActor *, self), 7u, t48, arg3, ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    arg_0x18 = (uint32_t)(t49);
    if (t49 == 0u)
    {
        eax = t49;
        edx = t51;
        goto L_100d6c74;
    }
    ecx = t50;
E_100d6be8:
    esi = arg_0x10;
    edi = arg3;
    goto L_100d6c8e;
L_100d6bf1: ;
E_100d6bf1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t52 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t53 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t52) + (4)) != 1u)
    {
        eax = t52;
        edx = t53;
        goto L_100d6c32;
    }
    eax = t52;
    edx = t53;
E_100d6c01:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t54 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t55 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t54) + (6)) != 3u)
    {
        eax = t54;
        edx = t55;
        goto L_100d6c32;
    }
    edx = t55;
E_100d6c11:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    t56 = (esi & 0xffffff00u) | (uint8_t)(esi | 0x64u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    arg_0x10 = (uint32_t)(t56);
    *out_eax = t56;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t57 = XiSkeletonActor_XiSkeletonActor_GetResCount(0u, XI_PTRP(struct XiSkeletonActor *, self), 7u, t56, arg3, ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    arg_0x18 = (uint32_t)(t57);
    if (t57 == 0u)
    {
        eax = t57;
        edx = t59;
        goto L_100d6c74;
    }
    ecx = t58;
E_100d6c2c:
    esi = arg_0x10;
    edi = arg3;
    goto L_100d6c8e;
L_100d6c32: ;
E_100d6c32:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t60 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t61 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t60) + (4)) != 1u)
    {
        eax = t60;
        edx = t61;
        goto L_100d6c74;
    }
    eax = t60;
    edx = t61;
E_100d6c42:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t62 = (CMoSchedularTask_Interpret_call_helper_helper_shared_step(arg_0x10, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t63 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t62) + (6)) != 4u)
    {
        eax = t62;
        edx = t63;
        goto L_100d6c74;
    }
    eax = t62;
    edx = t63;
E_100d6c52:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3530736cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t64 = XiSkeletonActor_XiSkeletonActor_GetResCount(0u, XI_PTRP(struct XiSkeletonActor *, self), 7u, 0x3530736cu, 0xffffffffu, ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    arg_0x18 = (uint32_t)(t64);
    if (t64 == 0u)
    {
        eax = t64;
        edx = t66;
        goto L_100d6c74;
    }
    ecx = t65;
E_100d6c6a:
    esi = 0x3530736cu;
    edi = 0xffffffffu;
    goto L_100d6c8e;
L_100d6c74: ;
E_100d6c74:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    t67 = (esi | 0x61u) & arg3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t68 = XiSkeletonActor_XiSkeletonActor_GetResCount(0u, XI_PTRP(struct XiSkeletonActor *, self), 7u, t67, arg3, ebp, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_ecx);
    arg_0x18 = (uint32_t)(t68);
    if (t68 == 0u)
    {
        ebp = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_100d6cf4;
    }
    ecx = t69;
    esi = esi | 0x61u;
    edi = arg3;
    goto L_100d6c8e;
}
