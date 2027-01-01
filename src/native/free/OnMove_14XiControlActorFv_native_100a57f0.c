/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a57f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiAtelActor_CopyAndWrapAngles_10086e90.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "ControlActorView_CallUnlessFlag_100a5ec0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiControlActor_ActorMoveControl_100aadf0.h"
#include "XiControlActor_ApproachControl_100a9fc0.h"
#include "XiControlActor_BackJumpControl_100aa1f0.h"
#include "XiControlActor_BlowBackControl_100aab70.h"
#include "XiControlActor_UserControl_100a5dc0.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "fn_10026e90_10026e90.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "vec3_sub_10027120.h"

uint32_t OnMove_14XiControlActorFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d3;
    double d82;
    double d83;
    double d84;
    double d85;
    double d92;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_90;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    switch (pnx_entry)
    {
    case 0x100a5815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_100a5815;
    case 0x100a5837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5837;
    case 0x100a585bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a585b;
    case 0x100a585fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a585f;
    case 0x100a5869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5869;
    case 0x100a5873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5873;
    case 0x100a5899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5899;
    case 0x100a589du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a589d;
    case 0x100a58c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a58c3;
    case 0x100a5902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5902;
    case 0x100a5906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5906;
    case 0x100a5918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5918;
    case 0x100a5928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5928;
    case 0x100a5938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5938;
    case 0x100a5947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5947;
    case 0x100a5951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5951;
    case 0x100a5962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5962;
    case 0x100a596cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a596c;
    case 0x100a597du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a597d;
    case 0x100a5987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5987;
    case 0x100a5998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5998;
    case 0x100a59a8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_100a59a8;
    case 0x100a59b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a59b7;
    case 0x100a59c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a59c5;
    case 0x100a59d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a59d6;
    case 0x100a59e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a59e9;
    case 0x100a5a00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a00;
    case 0x100a5a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a12;
    case 0x100a5a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a24;
    case 0x100a5a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a35;
    case 0x100a5a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a3f;
    case 0x100a5a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a5c;
    case 0x100a5a66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a66;
    case 0x100a5a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a83;
    case 0x100a5a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5a8d;
    case 0x100a5aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5aaa;
    case 0x100a5ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5ab4;
    case 0x100a5ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5ac0;
    case 0x100a5ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5ad1;
    case 0x100a5adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5adb;
    case 0x100a5aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5aec;
    case 0x100a5af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5af6;
    case 0x100a5b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b04;
    case 0x100a5b0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b0e;
    case 0x100a5b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b1c;
    case 0x100a5b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b2a;
    case 0x100a5b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b38;
    case 0x100a5b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b46;
    case 0x100a5b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b54;
    case 0x100a5b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b62;
    case 0x100a5b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b6c;
    case 0x100a5b6eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_100a5b6e;
    case 0x100a5b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5b78;
    case 0x100a5bb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bb8;
    case 0x100a5bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bc1;
    case 0x100a5bc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bc8;
    case 0x100a5bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bd9;
    case 0x100a5bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bdd;
    case 0x100a5be2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5be2;
    case 0x100a5be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5be7;
    case 0x100a5bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bf3;
    case 0x100a5bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5bfc;
    case 0x100a5c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c08;
    case 0x100a5c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c1a;
    case 0x100a5c24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c24;
    case 0x100a5c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c2d;
    case 0x100a5c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5c5d;
    case 0x100a5c67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5c67;
    case 0x100a5c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100a5c76;
    case 0x100a5c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c80;
    case 0x100a5c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c92;
    case 0x100a5c9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5c9e;
    case 0x100a5caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5cae;
    case 0x100a5cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5cba;
    case 0x100a5cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5ccc;
    case 0x100a5cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5cd8;
    case 0x100a5ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5ce8;
    case 0x100a5cf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100a5cf4;
    case 0x100a5d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_100a5d31;
    default: break;
    }

    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d3));
    *out_edx = t2;
    t4 = CXiAtelActor_CopyAndWrapAngles(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), in_fswx, (pnx_sp0_src - 0x94u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st8(pnx_sp0 + (-137), (uint8_t)((uint8_t)t4));
    if ((uint8_t)t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        edi = in_edi;
        loc_90 = in_esi;
        goto L_100a5d31;
    }
    ecx = t5;
    edx = t6;
    E_100a5815: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5b4u));
    *out_ecx = ecx;
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x5b4u), (uint32_t)(uintptr_t)(self) + 0xd4u, &pnx_callee_eax, out_edx);
    t7 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) & 1u;
        ecx = t7;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) & 1u;
    E_100a5837: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xecu), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf0u), (uint32_t)(t11));
        ecx = t10;
    }
    E_100a585b: ;
    if (eax != 0u) goto L_100a589d;
    E_100a585f: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u)) != 0u) goto L_100a5899;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
    E_100a5869: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) != 0u) goto L_100a5899;
    E_100a5873: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc8u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xccu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t14));
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd0u));
L_100a5902: ;
    E_100a5902: ;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
L_100a5906: ;
    E_100a5906: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t27 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t26 + 0x304u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        edx = t29;
        goto L_100a5ad1;
    }
    ecx = t28;
    edx = t29;
    E_100a5918: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_100a5a35;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    E_100a5928: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t30 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t31 = (*out_edx);
    if (t30 > 0x53u)
    {
        eax = t30;
        edx = t31;
        goto L_100a59d6;
    }
    eax = t30;
    edx = t31;
    E_100a5938: ;
    switch (eax)
    {
    case 0: case 1: case 4: case 28: case 31: goto L_100a5947;
    case 2: case 3: goto L_100a5b78;
    case 7: case 33: case 44: case 47: case 48: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: goto L_100a59b7;
    case 5: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 29: case 30: case 32: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 45: case 46: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: goto L_100a59d6;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100a5899: ;
    E_100a5899: ;
    if (eax == 0u) goto L_100a58c3;
L_100a589d: ;
    E_100a589d: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t24));
    t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t25));
    eax = t24;
    goto L_100a5906;
L_100a58c3: ;
    E_100a58c3: ;
    *out_eax = eax;
    t15 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t15))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15));
    t17 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t18 = xi_ld32(XI_PTR(unsigned char *, t17 + 4u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t18));
    *out_eax = t18;
    t19 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t20 = xi_ld32(XI_PTR(unsigned char *, t19 + 8u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(t20));
    *out_eax = t20;
    t21 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    eax = xi_ld32(XI_PTR(unsigned char *, t21 + 0xcu));
    goto L_100a5902;
L_100a5947: ;
    E_100a5947: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
        goto L_100a5962;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
    E_100a5951: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    XiControlActor_ApproachControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    edx = t34;
L_100a5b78: ;
    E_100a5b78: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t80 = (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-120)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), (uint32_t)(uintptr_t)(self) + 0xd4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t81 = (*out_edx);
    d82 = (double)xi_ldf32(pnx_sp0 + (-112));
    d83 = (double)xi_ldf32(pnx_sp0 + (-116));
    d84 = (double)xi_ldf32(pnx_sp0 + (-120));
    d85 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d82) + xi_fr(pnx_fcw, d83 * d83)) + xi_fr(pnx_fcw, d84 * d84))));
    if ((xi_fsw(d85, (double)(XI_GLOBAL(float, 0x1032b7b4u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d85, (double)(XI_GLOBAL(float, 0x1032b7b4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t81;
    E_100a5bc1: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u), (uint8_t)(0u));
    }
    else
    {
        eax = xi_fsw(d85, (double)(XI_GLOBAL(float, 0x1032b7b4u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t81;
    E_100a5bb8: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u), (uint8_t)(1u));
    }
    E_100a5bc8: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t86 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u)) != 0u)
    {
        eax = t86;
        ecx = (t87 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
        edx = t88;
        goto L_100a5bf3;
    }
    eax = t86;
    ecx = (t87 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf8u));
    edx = t88;
    E_100a5bd9: ;
    if (eax == 0u) goto L_100a5bfc;
    E_100a5bdd: ;
    if (eax == 0x21u) goto L_100a5bfc;
    E_100a5be2: ;
    if (eax == 0x2fu) goto L_100a5bfc;
    E_100a5be7: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t89 = XiActor_fn_10084330(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (pnx_sp0_src - 0x9cu), eax);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if ((uint8_t)t89 != 0u)
    {
        eax = t89;
        ecx = t90;
        edx = t91;
        goto L_100a5bfc;
    }
    eax = t89;
    ecx = t90;
    edx = t91;
L_100a5bf3: ;
    E_100a5bf3: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu), (uint16_t)(0x708u));
L_100a5bfc: ;
    E_100a5bfc: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu)) >= 0)
    {
        edi = ((uint32_t)(uintptr_t)(self) + 0xd4u & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu));
    E_100a5c08: ;
        d92 = (double)xi_ldf32(pnx_sp0 + (-108));
        xi_fpush(pnx_st, pnx_top, d92);
        t93 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu), (uint16_t)((uint16_t)(edi - t93)));
        eax = t93;
    }
    E_100a5c1a: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu)) <= 0)
    {
    E_100a5c24: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5aeu), (uint16_t)(0u));
    }
    E_100a5c2d: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), out_edx);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xe4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0xe4u;
    t96 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x44u, (uint32_t)(uintptr_t)(self) + 0xe4u, out_edx);
    d97 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    if ((xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d97, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100a5c5d: ;
        d98 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d98));
    }
    E_100a5c67: ;
    d99 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    if (!(d99 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d99, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d99, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100a5c76: ;
        d100 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d100));
    }
    E_100a5c80: ;
    d101 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    if ((xi_fsw(d101, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d101, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d101, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100a5c92: ;
        d102 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d102));
    }
    E_100a5c9e: ;
    d103 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    if (!(d103 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d103, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d103, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100a5cae: ;
        d104 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d104));
    }
    E_100a5cba: ;
    d105 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    if ((xi_fsw(d105, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d105, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d105, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_100a5ccc: ;
        d106 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d106));
    }
    E_100a5cd8: ;
    d107 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    if (!(d107 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d107, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d107, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    E_100a5ce8: ;
        d108 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d108));
    }
    E_100a5cf4: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t109 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t110 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t109 + 0x230u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t111 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = t111;
    t112 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t113 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t112 + 0x188u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t114 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t113));
    t115 = -(t110 != 0u) + 1u;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    XiZone_XiZone_GetDirLight(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), t115, t113, (pnx_sp0_src - 0xa4u), &pnx_callee_eax);
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t116 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t116 + 0x224u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
    edi = xi_ld32(pnx_sp0 + (-148));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
L_100a5d31: ;
    E_100a5d31: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5b4u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x5b4u));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x5b4u;
    { pnx_callee_eax = (*out_eax); t119 = (vec3_sub((uint32_t)(uintptr_t)(self) + 0x5b4u, (uint32_t)(uintptr_t)(self) + 0xd4u, (uint32_t)(uintptr_t)(self) + 0x5b4u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    *out_esi = xi_ld32(pnx_sp0 + (-144));
    *out_edi = edi;
    return (t119 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-137));
L_100a5962: ;
    E_100a5962: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        goto L_100a597d;
    }
    E_100a596c: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = edx;
    XiControlActor_BackJumpControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t35 = (*out_edx);
    edx = t35;
    goto L_100a5b78;
L_100a597d: ;
    E_100a597d: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
        goto L_100a5998;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
    E_100a5987: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = edx;
    XiControlActor_BlowBackControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t36 = (*out_edx);
    edx = t36;
    goto L_100a5b78;
L_100a5998: ;
    E_100a5998: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u));
        goto L_100a5b6e;
    }
    E_100a59a8: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5dc0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
    t37 = (*out_edx);
    edx = t37;
    goto L_100a5b78;
L_100a59b7: ;
    E_100a59b7: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
    E_100a59c5: ;
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
        *out_edx = edx;
        XiControlActor_BlowBackControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t33 = (*out_edx);
        edx = t33;
    }
    goto L_100a5b78;
L_100a59d6: ;
    E_100a59d6: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t38 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t38));
    *out_edx = t39;
    t40 = XiActor_fn_10084350(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (pnx_sp0_src - 0x9cu), t38);
    t41 = (*out_edx);
    if ((uint8_t)t40 != 0u)
    {
        eax = t40;
        goto L_100a5a00;
    }
    eax = t40;
    edx = t41;
    E_100a59e9: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t42 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t42));
    *out_edx = t43;
    t44 = XiActor_fn_10084370(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_eax), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x9cu), t42);
    t45 = (*out_edx);
    if ((uint8_t)t44 == 0u)
    {
        edx = t45;
        goto L_100a5b78;
    }
    eax = t44;
L_100a5a00: ;
    E_100a5a00: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t46 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t47 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t46 + 0x34cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t48 = (*out_edx);
    if (t47 != 0u)
    {
        edx = t48;
    }
    else
    {
        edx = t48;
    E_100a5a12: ;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        t49 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t50 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t49 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
        t51 = (*out_edx);
        if (t50 != 0u)
        {
            edx = t51;
        }
        else
        {
            eax = t50;
            edx = t51;
    E_100a5a24: ;
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5dc0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
            t52 = (*out_edx);
            edx = t52;
        }
    }
    goto L_100a5b78;
L_100a5a35: ;
    E_100a5a35: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
    E_100a5a5c: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    E_100a5a83: ;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
    E_100a5aaa: ;
                if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u));
    E_100a5ab4: ;
                    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
                    XiControlActor_ActorMoveControl(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, (*out_edx), in_fswx, (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                    t59 = (*out_edx);
                    edx = t59;
                }
    E_100a5ac0: ;
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5ec0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), edx, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
                t60 = (*out_edx);
                edx = t60;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
    E_100a5a8d: ;
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                *out_edx = edx;
                XiControlActor_BlowBackControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t57 = (*out_edx);
                xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
                pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5ec0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), t57, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
                t58 = (*out_edx);
                edx = t58;
            }
        }
        else
        {
    E_100a5a66: ;
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
            *out_edx = edx;
            XiControlActor_BackJumpControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t55 = (*out_edx);
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
            pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5ec0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), t55, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
            t56 = (*out_edx);
            edx = t56;
        }
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
    E_100a5a3f: ;
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
        XiControlActor_ApproachControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t53 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
        pnx_gcall_at((pnx_sp0_src - 0x94u), 0x100a5ec0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), t53, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-136)));
        t54 = (*out_edx);
        edx = t54;
    }
    goto L_100a5b78;
L_100a5ad1: ;
    E_100a5ad1: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
        goto L_100a5aec;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x103u));
    E_100a5adb: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = edx;
    XiControlActor_ApproachControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t61 = (*out_edx);
    edx = t61;
    goto L_100a5b78;
L_100a5aec: ;
    E_100a5aec: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
        goto L_100a5b04;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x104u));
    E_100a5af6: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    XiControlActor_BackJumpControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edi), (*out_esi), in_fswx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t62 = (*out_edx);
    edx = t62;
    goto L_100a5b78;
L_100a5b04: ;
    E_100a5b04: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x102u));
        goto L_100a5b62;
    }
    E_100a5b0e: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t64 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t63 + 0x360u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t65 = (*out_edx);
    if (t64 != 0u)
    {
        eax = t64;
        edx = t65;
        goto L_100a5b62;
    }
    eax = t64;
    E_100a5b1c: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t66 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t67 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t66 + 0x36cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t68 = (*out_edx);
    if (t67 != 0u)
    {
        eax = t67;
        edx = t68;
        goto L_100a5b62;
    }
    edx = t68;
    E_100a5b2a: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t69 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t70 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t69 + 0x34cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t71 = (*out_edx);
    if (t70 != 0u)
    {
        eax = t70;
        edx = t71;
        goto L_100a5b62;
    }
    eax = t70;
    E_100a5b38: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t72 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t73 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t72 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t74 = (*out_edx);
    if (t73 != 0u)
    {
        eax = t73;
        edx = t74;
        goto L_100a5b62;
    }
    edx = t74;
    E_100a5b46: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t75 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t76 = pnx_gcall_at((pnx_sp0_src - 0x94u), xi_ld32(XI_PTR(unsigned char *, t75 + 0x378u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t77 = (*out_edx);
    if (t76 != 0u)
    {
        eax = t76;
        edx = t77;
        goto L_100a5b62;
    }
    eax = t76;
    edx = t77;
    E_100a5b54: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = edx;
    XiControlActor_BlowBackControl(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t78 = (*out_edx);
    edx = t78;
    goto L_100a5b78;
L_100a5b62: ;
    E_100a5b62: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u)) == 0u) goto L_100a5b78;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x101u));
    E_100a5b6c: ;
L_100a5b6e: ;
    E_100a5b6e: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-136));
    XiControlActor_ActorMoveControl(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), eax, (*out_edx), in_fswx, (pnx_sp0_src - 0x9cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    edx = t79;
    goto L_100a5b78;
    return 0u;
}
