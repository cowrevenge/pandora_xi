/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf750 */
#define XI_TYPED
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

uintptr_t XiSkeletonActor_XiSkeletonActor_SetSkeleton(struct o_100cf750_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100cf750_v63 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100cf750_v63 *l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t eax;
    uintptr_t ebp;
    struct o_10004ed0_0 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10004ed0_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100cf750_v63 **t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100cf750_v63 *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t49;
    struct o_100cf210_v962 **t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_100cf210_v962 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t76;
    uintptr_t t8;
    uintptr_t t9;
    l_4 = (struct o_100cf750_v63 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = ((struct o_10004ed0_0 *)arg_0x4);
    l_18.f_0 = (uintptr_t)t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x29u;
    l_20.f_0 = t2;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = t3;
    CMoResource_FindInScope((uintptr_t *)(&arg_at_4), (struct o_10072430_1 *)t2, 0x29u, 0u);
    t4 = (*out_edx);
    if (((struct o_10004ed0_0 *)arg_0x4) == 0)
    {
        ebp = 0u;
        goto L_100cfa40;
    }
    edx = t4;
    ebx = t1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_13c[83].f_8_4), &pnx_callee_eax), ((struct o_100cf210_v962 **)pnx_callee_eax));
    }
    t6 = (*out_edx);
    if ((*t5) != 0)
    {
        eax = (uintptr_t)t5;
        ebp = (uintptr_t)(*t5);
        goto L_100cf7a9;
    }
    edx = t6;
    t7 = ((struct o_100cf210_v962 *)(XI_AT(-24) CYyModel_CreateModelBase((void *)(&self->a_13c[83].f_8_4), (*out_edx), &pnx_callee_eax, out_edx)));
    if (t7 == 0)
    {
        ebp = (uintptr_t)t7;
        goto L_100cfa40;
    }
    eax = (uintptr_t)t7;
    ebp = (uintptr_t)t7;
L_100cf7a9:;
    t8 = (uintptr_t)((struct o_10004ed0_0 *)arg_0x4);
    l_18.f_0 = t8;
    *out_edx = t8;
    (XI_AT(-28) KzOSM_fn_10029e50((struct o_10029e50_0 *)((struct o_100cf210_v962 *)ebp), t8, (struct o_10029d30_v14 *)(*out_esi), out_ecx, out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    (YmResource_AddRef(((struct o_10004ed0_0 *)arg_0x4)->f_0, (uintptr_t)((struct o_10004ed0_0 *)arg_0x4), ((struct o_10004ed0_0 *)arg_0x4)->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t10 = (*out_edx);
    l_18.f_0 = (uintptr_t)ebx;
    *out_edx = t10;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x45u;
    l_20.f_0 = t11;
    l_24.f_0 = (uintptr_t)(&l_4);
    *out_ecx = t11;
    *out_edx = t12;
    t13 = ((struct o_100cf750_v63 **)CMoResource_FindInScope((uintptr_t *)(&l_4), (struct o_10072430_1 *)t11, 0x45u, 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = *t13;
    arg_0x4 = (uintptr_t)t16;
    if (t16 == 0)
    {
        eax = (uintptr_t)t16;
    }
    else
    {
        eax = (uintptr_t)t16;
        ecx = t14;
        edx = t15;
        t17 = ((struct o_100cf750_v63 *)eax)->f_0;
        t18 = ((struct o_100cf750_v72 *)((struct o_100cf750_v63 *)eax)->f_0)->a_0[0].f_3a_1;
        self->f_882 = (uint8_t)((uint8_t)t18);
        self->f_883 = (uint8_t)((struct o_100cf750_v72 *)t17)->a_0[0].f_3b_1;
        self->f_884 = (uint8_t)((struct o_100cf750_v72 *)t17)->a_0[0].f_3c_1;
        t19 = ((struct o_100cf750_v72 *)t17)->a_0[0].f_3d_1;
        self->f_885 = (uint8_t)((uint8_t)t19);
        eax = ((uint32_t)t17 & 0xffffff00u) | t19;
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t20 = self->f_0;
    t21 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t20)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 != 0)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        goto L_100cf9de;
    }
    edx = t23;
    *out_eax = self->f_0;
    *out_edx = edx;
    t24 = self->f_0;
    t25 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t24)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (t25 != 0)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
        goto L_100cf9de;
    }
    eax = t25;
    *out_eax = eax;
    *out_edx = self->f_0;
    t28 = self->f_0;
    t29 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t28)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if (t29 == 0)
    {
        edx = t31;
        goto L_100cf86c;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    if (self->f_768 == 0)
    {
        goto L_100cf855;
    }
    edi = (uintptr_t)self->f_768;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XiActor_GetGraphSize((struct o_10084500_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
    }
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
L_100cf99c:;
    ecx = (uint32_t)edi + 0x878u;
L_100cf9a2:;
    l_18.f_0 = eax;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)((struct o_100cf210_v1405 *)ecx), eax, pnx_st, pnx_top, pnx_fcw);
    d69 = xi_fpop(pnx_st, pnx_top);
    self->f_754 = (float)((float)d69);
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf855:;
    l_18.f_0 = (uintptr_t)(&g_1035f964);
    ErrorReport_NoOpVarargsB();
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf86c:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t34 = self->f_0;
    t35 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t34)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    if (t35 == 0)
    {
        eax = t35;
        goto L_100cf8ba;
    }
    eax = t35;
    edx = t36;
    if (self->f_790 == 0)
    {
        ecx = (uintptr_t)self->f_790;
        goto L_100cf8a3;
    }
    ecx = (uintptr_t)self->f_790;
    XiActor_CXiActor_GetModelFloat9AEC0((struct o_10084540_0 *)((struct o_100cf210_v1328 *)ecx), (*out_eax), (*out_edx), pnx_st, pnx_top, pnx_fcw);
    d37 = xi_fpop(pnx_st, pnx_top);
    self->f_754 = (float)((float)d37);
    self->f_75c = 0x3f800000u;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf8a3:;
    l_18.f_0 = (uintptr_t)(&g_1035f928);
    ErrorReport_NoOpVarargsB();
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf8ba:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t38)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t40 = (*out_edx);
    if (t39 == 0)
    {
        edx = t40;
        goto L_100cf8dc;
    }
    *(uint32_t *)&self->f_754 = 0u;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf8dc:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t41)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0)
    {
        eax = t42;
        goto L_100cf97d;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    if (self->f_768 == 0)
    {
        goto L_100cf966;
    }
    edi = (uintptr_t)self->f_768;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (XI_AT(-24) XiActor_GetRace(0u, (struct o_10084420_1 *)((struct o_100cf750_v146 *)edi), (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t46 = (*out_edx);
    l_18.f_0 = t45;
    *out_edx = t46;
    Actor_LookupPercentScaleA(0u, (void *)(&self->p_878), (*out_eax), t45, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t47 = (*out_edx);
    d48 = xi_fpop(pnx_st, pnx_top);
    *(float *)((unsigned char *)&l_4) = (float)((float)((double)((float)d48)));
    {
        pnx_callee_eax = (*out_eax);
        t49 = (XI_AT(-24) XiActor_GetRace(0u, (struct o_10084420_1 *)((struct o_100cf750_v146 *)edi), (*out_edi), t47, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t50 = (*out_edx);
    l_18.f_0 = t49;
    *out_edx = t50;
    Actor_LookupPercentScaleB(0u, (void *)(&self->p_878), (*out_eax), t49, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t51 = (*out_edx);
    d52 = xi_fpop(pnx_st, pnx_top);
    t53 = (uintptr_t)l_4;
    self->f_760 = t53;
    self->f_758 = (float)((float)d52);
    *out_edx = t51;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (XiActor_GetGraphSize((struct o_10084500_0 *)((struct o_100cf750_v146 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t55 = (*out_edx);
    l_18.f_0 = t54;
    *out_edx = t55;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&((struct o_100cf750_v146 *)edi)->a_878[0]), t54, pnx_st, pnx_top, pnx_fcw);
    t56 = (*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    *(float *)((unsigned char *)&l_4) = (float)((float)((double)((float)d57)));
    l_18.f_0 = 1u;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&((struct o_100cf750_v146 *)edi)->a_878[0]), 1u, pnx_st, pnx_top, pnx_fcw);
    d58 = xi_fpop(pnx_st, pnx_top);
    t59 = l_14.f_0;
    d60 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)&l_4))) / d58);
    self->f_754 = (float)((float)d60);
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t59;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf966:;
    l_18.f_0 = (uintptr_t)(&g_1035f8ec);
    ErrorReport_NoOpVarargsB();
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf97d:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t61 = self->f_0;
    t62 = XI_CALL_AT(-20, (uintptr_t)((struct o_100cf750_v79 *)t61)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (t62 == 0)
    {
        edx = t64;
        goto L_100cf9cf;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    if (self->f_76c == 0)
    {
        goto L_100cf9b8;
    }
    edi = (uintptr_t)self->f_76c;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t65 = (XiActor_XiActor_GetRenderFlags4_BitsFrom30(((struct o_10084520_0 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    goto L_100cf99c;
L_100cf9b8:;
    l_18.f_0 = (uintptr_t)(&g_1035f8b0);
    ErrorReport_NoOpVarargsB();
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cf9cf:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t67 = (XiActor_GetGraphSize((struct o_10084500_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t68 = (*out_edx);
    eax = t67;
    ecx = (uintptr_t)(&self->p_878);
    edx = t68;
    goto L_100cf9a2;
L_100cf9de:;
    if (self->f_768 == 0)
    {
        goto L_100cfa33;
    }
    edi = (uintptr_t)self->f_768;
    t70 = ((struct o_100cf750_v146 *)edi)->f_885;
    l_18.f_0 = t70;
    *out_edx = edx;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&self->p_878), t70, pnx_st, pnx_top, pnx_fcw);
    t71 = (*out_edx);
    d72 = xi_fpop(pnx_st, pnx_top);
    *(float *)((unsigned char *)&l_4) = (float)((float)((double)((float)d72)));
    *out_edx = t71;
    {
        pnx_callee_eax = (*out_eax);
        t73 = (XiActor_GetGraphSize((struct o_10084500_0 *)((struct o_100cf750_v146 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t74 = (*out_edx);
    l_18.f_0 = t73;
    Actor_GetPercentScaleByIndex((struct o_10022120_0 *)(&((struct o_100cf750_v146 *)edi)->a_878[0]), t73, pnx_st, pnx_top, pnx_fcw);
    d75 = xi_fpop(pnx_st, pnx_top);
    t76 = l_14.f_0;
    d77 = xi_fr(pnx_fcw, d75 * ((double)(*(float *)((unsigned char *)&l_4))));
    self->f_754 = (float)((float)d77);
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t76;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_100cf210_v962 *)ebp);
L_100cfa33:;
    l_18.f_0 = (uintptr_t)(&g_1035f870);
    ErrorReport_NoOpVarargsB();
L_100cfa40:;
    return ebp;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_SetSkeleton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_XiSkeletonActor_SetSkeleton((struct o_100cf750_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
