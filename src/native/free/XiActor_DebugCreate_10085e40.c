/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_DebugCreate_10085e40.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetModel_10085010.h"
#include "XiActor_XiActor_clear_debug_counters_10084300.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"
#include "YmCameraManager_GetFront_1001e6d0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiActor_DebugCreate(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t5;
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
    uint32_t t8;
    uint32_t t85;
    uint32_t t86;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10085e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10085e52;
    case 0x10085eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085eb3;
    case 0x10085ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085ec0;
    case 0x10085ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085ec2;
    case 0x10085eceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085ece;
    case 0x10085edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085eda;
    case 0x10085ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085ef3;
    case 0x10085f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10085f27;
    case 0x10085f4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085f4c;
    case 0x10085f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085f55;
    case 0x10085f5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085f5e;
    case 0x10085f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085f69;
    case 0x10085f99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085f99;
    case 0x10085fa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fa3;
    case 0x10085fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fb2;
    case 0x10085fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fbc;
    case 0x10085fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fce;
    case 0x10085fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fda;
    case 0x10085feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085fea;
    case 0x10085ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10085ff6;
    case 0x10086008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086008;
    case 0x10086014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086014;
    case 0x10086024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086024;
    case 0x10086030u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086030;
    case 0x10086058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10086058;
    case 0x100860cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100860cb;
    case 0x100860d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100860d8;
    case 0x100860dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100860da;
    case 0x100860fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100860fa;
    case 0x10086105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086105;
    case 0x10086135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086135;
    case 0x1008613fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008613f;
    case 0x1008614eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008614e;
    case 0x10086158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086158;
    case 0x1008616au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008616a;
    case 0x10086176u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086176;
    case 0x10086186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086186;
    case 0x10086192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10086192;
    case 0x100861a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100861a4;
    case 0x100861b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100861b0;
    case 0x100861c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100861c0;
    case 0x100861ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100861cc;
    default: break;
    }
E_10085e40:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint8_t, 0x1047d690u)) != 0u) goto L_10086058;
E_10085e52:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582b0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582acu))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x40800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582b4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582b8u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103582b8u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103582b4u));
    t1 = (XI_GLOBAL(uint32_t, 0x103582b8u));
    t2 = (XI_GLOBAL(uint32_t, 0x103582b4u));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t3 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t5 = (YmCameraManager_GetFront(XI_CAST(unsigned char *, t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x40800000u, esi, 0x40800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa0cu));
    *out_edx = t7;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t8 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, 0xa0cu, 4u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    t10 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t8), t9, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t8 == 0u)
    {
        eax = t10;
        edx = t11;
E_10085ec0:
        esi = 0u;
    }
    else
    {
        eax = t10;
        edx = t11;
        esi = t8;
E_10085eb3:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t12 = (CXiSkeletonActor_Constructor_1Arg(esi, 0u, eax, in_ebp, in_ebx, esi, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
        esi = t12;
    }
E_10085ec2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t14 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, esi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 6u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_10085ef3;
    }
    eax = t14;
    edx = t16;
E_10085ece:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t17 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, esi));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 7u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        goto L_10085ef3;
    }
    eax = t17;
    edx = t19;
E_10085eda:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t20 = (XiActor_SetModel(XI_CAST(uint32_t *, esi), arg1), 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_10085f55: ;
E_10085f55:
    if ((XI_GLOBAL(uint8_t, 0x10358188u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
E_10085f5e:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t40 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t40;
    }
E_10085f69:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x34u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = esi + 0x34u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    fn_10026e90(esi + 0x34u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x44u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = t42;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t43 = fn_10026e90(esi + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    d45 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
    if ((xi_fsw(d45, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d45, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t44;
        edi = esi + 0x44u;
    }
    else
    {
        eax = xi_fsw(d45, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t44;
        edi = esi + 0x44u;
E_10085f99:
        d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d46));
    }
E_10085fa3:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10085fb2:
        d47 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d47));
    }
E_10085fbc:
    d48 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
    if ((xi_fsw(d48, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d48, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d48, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10085fce:
        d49 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d49));
    }
E_10085fda:
    d50 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
    if (!(d50 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10085fea:
        d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d51));
    }
E_10085ff6:
    d52 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
    if ((xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d52, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10086008:
        d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d53));
    }
E_10086014:
    d54 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
    if (!(d54 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10086024:
        d55 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d55));
    }
E_10086030:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x5c4u));
    fn_10026e90(esi + 0x5c4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return esi;
L_10085ef3: ;
E_10085ef3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t24 = (XiActor_XiActor_clear_debug_counters(), 0u);
    t25 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (2148), (uint32_t)(arg1));
    *out_edx = t25;
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), t24, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x74696e69u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t26;
    t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), 0x74696e69u, (uint32_t)(uintptr_t)(esi), 0u);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, esi));
    t31 = (*out_edx);
    if (t30 != 7u)
    {
        eax = t30;
        edx = t31;
    }
    else
    {
        eax = t30;
        edx = t31;
E_10085f27:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t32 = (XiActor_SetModel(XI_CAST(uint32_t *, esi), arg1), 0u);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1));
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x74696e69u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = t34;
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), 0x74696e69u, (uint32_t)(uintptr_t)(esi), 0u);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_10085f4c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t38 = XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, esi), 0xffffffffu, eax, in_ebp, in_ebx, esi, edi, edx, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    goto L_10085f55;
L_10086058: ;
E_10086058:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582bcu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582c0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582c4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582c8u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582ccu))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa0cu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582d0u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582d4u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)((XI_GLOBAL(uint32_t, 0x103582d8u))));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103582d0u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103582d8u));
    t57 = (XI_GLOBAL(uint32_t, 0x103582d0u));
    t58 = (XI_GLOBAL(uint32_t, 0x103582d8u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t59 = pnx_gcall(0x10028fd0u, 0x0u, 0u, 0u, 0u, 2u, 0xa0cu, 4u);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    t61 = (YmTask_fn_100748f0(XI_CAST(struct YmTask *, t59), t60, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t62 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d13cu) = (uint8_t)(1u);
;
    if (t59 == 0u)
    {
        eax = t61;
        edx = t62;
E_100860d8:
        esi = 0u;
    }
    else
    {
        eax = t61;
        edx = t62;
        esi = t59;
E_100860cb:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t63 = (CXiSkeletonActor_Constructor_1Arg(esi, 0u, eax, 0u, 0u, esi, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
        esi = t63;
    }
E_100860da:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (XiActor_SetModel(XI_CAST(uint32_t *, esi), arg1), 0u);
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = t65;
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t67 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1));
    t68 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10358188u)) == 0u)
    {
        eax = (t67 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
    }
    else
    {
        eax = (t67 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10358188u));
        edx = t68;
E_100860fa:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t69 = (XiActorHandle_SetActor(XI_CAST(unsigned char *, 0x1047d600u), esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t69;
    }
E_10086105:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x34u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = esi + 0x34u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    fn_10026e90(esi + 0x34u, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x44u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t71;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t72 = fn_10026e90(esi + 0x44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_edx);
    d74 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68));
    if ((xi_fsw(d74, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d74, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t73;
        edi = esi + 0x44u;
    }
    else
    {
        eax = xi_fsw(d74, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t73;
        edi = esi + 0x44u;
E_10086135:
        d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d75));
    }
E_1008613f:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_1008614e:
        d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)d76));
    }
E_10086158:
    d77 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
    if ((xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d77, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1008616a:
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d78));
    }
E_10086176:
    d79 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72));
    if (!(d79 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d79, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_10086186:
        d80 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (72), (float)((float)d80));
    }
E_10086192:
    d81 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
    if ((xi_fsw(d81, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d81, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d81, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100861a4:
        d82 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d82));
    }
E_100861b0:
    d83 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76));
    if (!(d83 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100861c0:
        d84 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d84));
    }
E_100861cc:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    CXiControlActor_SetVec4(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_ecx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x5c4u));
    *out_eax = esi + 0x5c4u;
    t86 = fn_10026e90(esi + 0x5c4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x5fcu));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    fn_10026e90(esi + 0x5fcu, (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (1544), (uint32_t)(0x3f800000u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return esi;
    return eax;
}
