/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_SetSkeleton_100cf750.h"
#include "Actor_GetPercentScaleByIndex_10022120.h"
#include "Actor_LookupPercentScaleA_10022190.h"
#include "Actor_LookupPercentScaleB_100221e0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzOSM_fn_10029e50_10029e50.h"
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiActor_GetGraphSize_10084500.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_XiActor_GetRenderFlags4_BitsFrom30_10084520.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_SetSkeleton(struct XiSkeletonActor *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d37;
    double d48;
    double d52;
    double d57;
    double d58;
    double d60;
    double d69;
    double d72;
    double d75;
    double d77;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t73;
    uint32_t t74;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = t3;
    (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), t2, 0x29u, 0u), 0u);
    t4 = machine_edx;
    if (arg_0x4 == 0u)
    {
        ebp = 0u;
        goto L_100cfa40;
    }
    edx = t4;
    ebx = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (0)) != 0u)
    {
        eax = t5;
        ebp = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
        goto L_100cf7a9;
    }
    edx = t6;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t7 = CYyModel_CreateModelBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x674u), edx, edx, &pnx_callee_eax, &pnx_callee_edx);
    if (t7 == 0u)
    {
        ebp = t7;
        goto L_100cfa40;
    }
    eax = t7;
    ebp = t7;
L_100cf7a9: ;
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t8));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (KzOSM_fn_10029e50(XI_CAST(uint32_t *, ebp), t8, ebp, edx, 0u), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)), arg_0x4, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))), machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_edx = t10;
    t11 = (YmResourceFile_fn_10072fb0(ebx, &pnx_callee_eax), 0u);
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t11, 0x45u, 0u), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    t16 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
    arg_0x4 = (uint32_t)(t16);
    if (t16 == 0u)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ecx = t14;
        edx = t15;
        t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t18 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (58));
        self->field_0x882 = (uint8_t)((uint8_t)t18);
;
        self->field_0x883 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t17) + (59)));
;
        self->field_0x884 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t17) + (60)));
;
        t19 = xi_ld8(XI_PTR(unsigned char *, t17) + (61));
        self->field_0x885 = (uint8_t)((uint8_t)t19);
;
        eax = (t17 & 0xffffff00u) | t19;
    }
    *out_eax = eax;
    *out_edx = (self->sema);
    t20 = (self->sema);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t22 = in_ecx;
    t23 = machine_edx;
    if (t21 != 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_100cf9de;
    }
    edx = t23;
    *out_eax = (self->sema);
    *out_edx = edx;
    t24 = (self->sema);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t26 = in_ecx;
    t27 = machine_edx;
    if (t25 != 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_100cf9de;
    }
    eax = t25;
    *out_eax = eax;
    *out_edx = (self->sema);
    t28 = (self->sema);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t29 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t30 = in_ecx;
    t31 = machine_edx;
    if (t29 == 0u)
    {
        edx = t31;
        goto L_100cf86c;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    if ((self->field_0x768) == 0u) goto L_100cf855;
    edi = (self->field_0x768);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t32 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), 0u);
    t33 = machine_edx;
    eax = t32;
    edx = t33;
L_100cf99c: ;
    ecx = edi + 0x878u;
L_100cf9a2: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, ecx), eax, pnx_st, pnx_top, 0u);
    d69 = xi_fpop(pnx_st, pnx_top);
    self->field_0x754 = (float)((float)d69);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf855: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f964u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf86c: ;
    *out_eax = (self->sema);
    *out_edx = edx;
    t34 = (self->sema);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t35 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t36 = machine_edx;
    if (t35 == 0u)
    {
        eax = t35;
        goto L_100cf8ba;
    }
    eax = t35;
    edx = t36;
    if ((self->field_0x790) == 0u)
    {
        ecx = (self->field_0x790);
        goto L_100cf8a3;
    }
    ecx = (self->field_0x790);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    XiActor_CXiActor_GetModelFloat9AEC0(XI_CAST(struct XiActor *, ecx), eax, edx, pnx_st, pnx_top, 0u);
    d37 = xi_fpop(pnx_st, pnx_top);
    self->field_0x754 = (float)((float)d37);
;
    self->field_0x75c = (uint32_t)(0x3f800000u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8a3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f928u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8ba: ;
    *out_eax = eax;
    *out_edx = (self->sema);
    t38 = (self->sema);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t40 = machine_edx;
    if (t39 == 0u)
    {
        edx = t40;
        goto L_100cf8dc;
    }
    self->field_0x754 = (uint32_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8dc: ;
    *out_eax = (self->sema);
    *out_edx = edx;
    t41 = (self->sema);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t42 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t43 = in_ecx;
    t44 = machine_edx;
    if (t42 == 0u)
    {
        eax = t42;
        goto L_100cf97d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    if ((self->field_0x768) == 0u) goto L_100cf966;
    edi = (self->field_0x768);
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t45 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), eax, edi, edx, in_esi, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t46 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t45));
    *out_edx = t46;
    Actor_LookupPercentScaleA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), t45, (uint32_t)(uintptr_t)(self + 0x878u), edx, t45, pnx_st, pnx_top, 0u, &pnx_callee_edx);
    t47 = machine_edx;
    d48 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d48));
    t49 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), eax, edi, t47, in_esi, edi, t47, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t50 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t49));
    *out_edx = t50;
    Actor_LookupPercentScaleB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), t49, (uint32_t)(uintptr_t)(self + 0x878u), edx, t49, pnx_st, pnx_top, 0u, &pnx_callee_edx);
    t51 = machine_edx;
    d52 = xi_fpop(pnx_st, pnx_top);
    t53 = xi_ld32(pnx_sp0 + (-4));
    self->field_0x760 = (uint32_t)(t53);
;
    self->field_0x758 = (float)((float)d52);
;
    *out_edx = t51;
    t54 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), 0u);
    t55 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t54));
    *out_edx = t55;
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), t54, pnx_st, pnx_top, 0u);
    t56 = machine_edx;
    d57 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d57));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), 1u, pnx_st, pnx_top, 0u);
    d58 = xi_fpop(pnx_st, pnx_top);
    t59 = xi_ld32(pnx_sp0 + (-20));
    d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) / d58);
    self->field_0x754 = (float)((float)d60);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t59;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf966: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f8ecu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf97d: ;
    *out_eax = eax;
    *out_edx = (self->sema);
    t61 = (self->sema);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t63 = in_ecx;
    t64 = machine_edx;
    if (t62 == 0u)
    {
        edx = t64;
        goto L_100cf9cf;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    if ((self->field_0x76c) == 0u) goto L_100cf9b8;
    edi = (self->field_0x76c);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t65 = (XiActor_XiActor_GetRenderFlags4_BitsFrom30(edi, &pnx_callee_eax), 0u);
    t66 = machine_edx;
    eax = t65;
    edx = t66;
    goto L_100cf99c;
L_100cf9b8: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f8b0u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf9cf: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t67 = (XiActor_GetGraphSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t68 = machine_edx;
    eax = t67;
    ecx = (uint32_t)(uintptr_t)(self) + 0x878u;
    edx = t68;
    goto L_100cf9a2;
L_100cf9de: ;
    if ((self->field_0x768) == 0u) goto L_100cfa33;
    edi = (self->field_0x768);
    t70 = xi_ld8(XI_PTR(unsigned char *, edi) + (2181));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t70));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), t70, pnx_st, pnx_top, 0u);
    t71 = machine_edx;
    d72 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d72));
    *out_edx = t71;
    t73 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), 0u);
    t74 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t73));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), t73, pnx_st, pnx_top, 0u);
    d75 = xi_fpop(pnx_st, pnx_top);
    t76 = xi_ld32(pnx_sp0 + (-20));
    d77 = xi_fr(pnx_fcw, d75 * (double)xi_ldf32(pnx_sp0 + (-4)));
    self->field_0x754 = (float)((float)d77);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t76;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cfa33: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f870u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    (ErrorReport_NoOpVarargsB(), 0u);
L_100cfa40: ;
    return ebp;
    return eax;
}
