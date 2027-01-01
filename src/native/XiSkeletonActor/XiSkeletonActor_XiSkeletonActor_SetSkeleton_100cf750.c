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

uint32_t XiSkeletonActor_XiSkeletonActor_SetSkeleton(struct XiSkeletonActor *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (YmResourceFile_fn_10072fb0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x29u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = t3;
    CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), t2, 0x29u, 0u);
    t4 = (*out_edx);
    if (arg_0x4 == 0u)
    {
        ebp = 0u;
        goto L_100cfa40;
    }
    edx = t4;
    ebx = t1;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t5)) != 0u)
    {
        eax = t5;
        ebp = xi_ld32(XI_PTR(unsigned char *, t5));
        goto L_100cf7a9;
    }
    edx = t6;
    t7 = CYyModel_CreateModelBase(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x674u), (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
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
    KzOSM_fn_10029e50(XI_CAST(uint32_t *, ebp), t8, (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx);
    t9 = (*out_edx);
    *out_edx = t9;
    (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, arg_0x4)), arg_0x4, xi_ld32(XI_PTR(unsigned char *, arg_0x4)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_edx = t10;
    { pnx_callee_eax = (*out_eax); t11 = (YmResourceFile_fn_10072fb0(ebx, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x45u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), t11, 0x45u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = xi_ld32(XI_PTR(unsigned char *, t13));
    arg_0x4 = t16;
    if (t16 == 0u)
    {
        eax = t16;
    }
    else
    {
        eax = t16;
        ecx = t14;
        edx = t15;
        t17 = xi_ld32(XI_PTR(unsigned char *, eax));
        t18 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x3au));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x882u), (uint8_t)((uint8_t)t18));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x883u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t17 + 0x3bu))));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x884u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t17 + 0x3cu))));
        t19 = xi_ld8(XI_PTR(unsigned char *, t17 + 0x3du));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x885u), (uint8_t)((uint8_t)t19));
        eax = (t17 & 0xffffff00u) | t19;
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t21 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x34cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_100cf9de;
    }
    edx = t23;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t25 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t24 + 0x358u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0u)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_100cf9de;
    }
    eax = t25;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t28 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t29 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t28 + 0x360u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 == 0u)
    {
        edx = t31;
        goto L_100cf86c;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cf855;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t32 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_100cf99c: ;
    ecx = edi + 0x878u;
L_100cf9a2: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x1cu), eax, pnx_st, pnx_top, pnx_fcw);
    d69 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d69));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf855: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f964u));
    ErrorReport_NoOpVarargsB();
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf86c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t35 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t34 + 0x394u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t36 = (*out_edx);
    if (t35 == 0u)
    {
        eax = t35;
        goto L_100cf8ba;
    }
    eax = t35;
    edx = t36;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u));
        goto L_100cf8a3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x790u));
    XiActor_CXiActor_GetModelFloat9AEC0(XI_CAST(struct XiActor *, ecx), (*out_eax), (*out_edx), (pnx_sp0_src - 0x18u), pnx_st, pnx_top, pnx_fcw);
    d37 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d37));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x75cu), (uint32_t)(0x3f800000u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8a3: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f928u));
    ErrorReport_NoOpVarargsB();
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8ba: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t39 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t38 + 0x3a4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t40 = (*out_edx);
    if (t39 == 0u)
    {
        edx = t40;
        goto L_100cf8dc;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf8dc: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t41 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t42 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t41 + 0x36cu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0u)
    {
        eax = t42;
        goto L_100cf97d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cf966;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    { pnx_callee_eax = (*out_eax); t45 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), (*out_edi), edx, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t45));
    *out_edx = t46;
    Actor_LookupPercentScaleA(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (*out_eax), (pnx_sp0_src - 0x1cu), t45, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t47 = (*out_edx);
    d48 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d48));
    { pnx_callee_eax = (*out_eax); t49 = XiActor_GetRace(0u, XI_CAST(unsigned char *, edi), (*out_edi), t47, (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t49));
    *out_edx = t50;
    Actor_LookupPercentScaleB(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (*out_eax), (pnx_sp0_src - 0x1cu), t49, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t51 = (*out_edx);
    d52 = xi_fpop(pnx_st, pnx_top);
    t53 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x760u), (uint32_t)(t53));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x758u), (float)((float)d52));
    *out_edx = t51;
    { pnx_callee_eax = (*out_eax); t54 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t55 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t54));
    *out_edx = t55;
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), (pnx_sp0_src - 0x1cu), t54, pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d57));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), (pnx_sp0_src - 0x1cu), 1u, pnx_st, pnx_top, pnx_fcw);
    d58 = xi_fpop(pnx_st, pnx_top);
    t59 = xi_ld32(pnx_sp0 + (-20));
    d60 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) / d58);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d60));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t59;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf966: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f8ecu));
    ErrorReport_NoOpVarargsB();
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf97d: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t61 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t62 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t61 + 0x378u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (t62 == 0u)
    {
        edx = t64;
        goto L_100cf9cf;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76cu)) == 0u) goto L_100cf9b8;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76cu));
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t65 = (XiActor_XiActor_GetRenderFlags4_BitsFrom30(edi, &pnx_callee_eax), pnx_callee_eax); }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    goto L_100cf99c;
L_100cf9b8: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f8b0u));
    ErrorReport_NoOpVarargsB();
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cf9cf: ;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t67 = (XiActor_GetGraphSize((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t68 = (*out_edx);
    eax = t67;
    ecx = (uint32_t)(uintptr_t)(self) + 0x878u;
    edx = t68;
    goto L_100cf9a2;
L_100cf9de: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u)) == 0u) goto L_100cfa33;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x768u));
    t70 = xi_ld8(XI_PTR(unsigned char *, edi + 0x885u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t70));
    *out_edx = edx;
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x878u), (pnx_sp0_src - 0x1cu), t70, pnx_st, pnx_top, pnx_fcw);
    t71 = (*out_edx);
    d72 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d72));
    *out_edx = t71;
    { pnx_callee_eax = (*out_eax); t73 = (XiActor_GetGraphSize(edi, &pnx_callee_eax), pnx_callee_eax); }
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t73));
    Actor_GetPercentScaleByIndex(XI_CAST(unsigned char *, edi + 0x878u), (pnx_sp0_src - 0x1cu), t73, pnx_st, pnx_top, pnx_fcw);
    d75 = xi_fpop(pnx_st, pnx_top);
    t76 = xi_ld32(pnx_sp0 + (-20));
    d77 = xi_fr(pnx_fcw, d75 * (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x754u), (float)((float)d77));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t76;
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return ebp;
L_100cfa33: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1035f870u));
    ErrorReport_NoOpVarargsB();
L_100cfa40: ;
    return ebp;
}
