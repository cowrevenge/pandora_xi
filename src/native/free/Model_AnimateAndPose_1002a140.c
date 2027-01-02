/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002a140 */
#define XI_TYPED
#include "Model_AnimateAndPose_1002a140.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "MotionQueue_UpdateAllChannels_1001a420.h"
#include "Skel_ComposeFromBone_10034b80.h"
#include "Skel_LoadBoneRotTrans_10034620.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "skeleton_pose_bind_10034330.h"
#include "skeleton_pose_compose_100347d0.h"

/* not converted yet: LookAt_8KzObjectFPfP6KzElemi_native */
#ifdef XI_JUDGE32
#include "LookAt_8KzObjectFPfP6KzElemi_native_1002ac60.h"
#ifdef XI_STACK
#define LookAt_8KzObjectFPfP6KzElemi_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (LookAt_8KzObjectFPfP6KzElemi_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define LookAt_8KzObjectFPfP6KzElemi_native(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (LookAt_8KzObjectFPfP6KzElemi_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a16), (a17), (a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void LookAt_8KzObjectFPfP6KzElemi_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define LookAt_8KzObjectFPfP6KzElemi_native(sp, ...) (LookAt_8KzObjectFPfP6KzElemi_native)(__VA_ARGS__)
#endif
uintptr_t Model_AnimateAndPose(uintptr_t self, struct o_10003640_1 *arg4, uint32_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t arg_0x7, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1002a140_0 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_1002a140_0 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_28;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1002a140_v52 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1002a140_0 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1002a140_0 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_esi;
    l_14 = (struct o_1002a140_0 *)self;
    l_24.f_0 = in_edi;
    t1 = arg_0x4;
    *out_eax = ((struct o_1002a140_8 *)arg_0x4)->f_0;
    t2 = ((struct o_1002a140_8 *)arg_0x4)->f_0;
    t3 = XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)t2)->f_320, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 0u);
    l_c.f_0 = (uint32_t)((uint32_t)((int16_t)t3));
    l_10.f_0 = 0u;
    if (((uint32_t)((int16_t)t3)) == 0u)
    {
        eax = (uint32_t)((int16_t)t3);
        ebp = 0u;
        esi = t1;
        loc_c = (uint32_t)((int16_t)t3);
        loc_10 = 0u;
    }
    else
    {
        eax = (uint32_t)((int16_t)t3);
        esi = t1;
        loc_c = (uint32_t)((int16_t)t3);
        l_10.f_0 = 1u;
        ebp = 1u;
        loc_10 = 1u;
    }
    l_28.f_0 = 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = ((struct o_1002a140_8 *)esi)->f_0;
    t4 = ((struct o_1002a140_8 *)esi)->f_0;
    t5 = XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)t4)->f_328, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a140_8 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    t6 = (*out_edx);
    l_28.f_0 = 0u;
    *out_eax = ((struct o_1002a140_8 *)esi)->f_0;
    *out_edx = t6;
    t7 = ((struct o_1002a140_8 *)esi)->f_0;
    t8 = XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)t7)->f_328, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a140_8 *)esi), (uintptr_t)0u, 1u, (uintptr_t)0u);
    t9 = (*out_edx);
    if (((uint8_t)((uint32_t)t5 | (uint32_t)t8)) == 0u)
    {
        edx = t9;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)t5 | (uint32_t)t8));
    }
    else
    {
        eax = t8;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)((uint32_t)t5 | (uint32_t)t8));
        l_28.f_0 = 0u;
        *out_eax = eax;
        t10 = XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)((struct o_1002a140_8 *)esi)->f_0)->f_328, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a140_8 *)esi), (uintptr_t)0u, 1u, (uintptr_t)0u);
        l_28.f_0 = 1u;
        l_10.f_0 = (uint32_t)((uint32_t)((int8_t)t10));
        *out_eax = (uint32_t)((int8_t)t10);
        *out_edx = ((struct o_1002a140_8 *)esi)->f_0;
        t11 = ((struct o_1002a140_8 *)esi)->f_0;
        t12 = XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)t11)->f_328, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a140_8 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (*out_edx);
        edx = t13;
        ebp = (uint32_t)((int8_t)t12);
    }
    if (((uint32_t)ebp) != 0u)
    {
        goto L_1002a1c7;
    }
    if (l_10.f_0 == 0u)
    {
        eax = l_10.f_0;
        goto L_1002a25b;
    }
L_1002a1c7:;
    *out_eax = ((struct o_1002a140_8 *)esi)->f_0;
    *out_edx = edx;
    t14 = ((struct o_1002a140_8 *)esi)->f_0;
    t15 = (struct o_1002a140_v52 *)XI_CALL_AT(-36, (uintptr_t)((struct o_1002a140_v7 *)t14)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002a140_8 *)esi), (uintptr_t)0u, 0u);
    t16 = (*out_edx);
    t17 = (uint32_t)((int8_t)t15->f_6);
    l_4.f_0 = t17;
    if (((uint32_t)((int8_t)t15->f_10)) == 0xffffffffu)
    {
        eax = (uintptr_t)t15;
        edx = t16;
        ebx = (uint32_t)((int8_t)t15->f_10);
        loc_4 = t17;
        goto L_1002a211;
    }
    eax = (uintptr_t)t15;
    edx = t16;
    ebx = (uint32_t)((int8_t)t15->f_10);
    loc_4 = t17;
    if (((uint32_t)ebp) == 0u)
    {
        goto L_1002a211;
    }
    l_28.f_0 = 0x7eu;
    t18 = l_14;
    *out_eax = eax;
    *out_edx = edx;
    t19 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)t18, 0x7eu);
    t20 = (*out_edx);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t19))) << 0);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        edx = t20;
        edi = (uintptr_t)t18;
        loc_4 = l_4.f_0;
        goto L_1002a215;
    }
    eax = t19;
    edx = t20;
    edi = (uintptr_t)t18;
    l_28.f_0 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t21 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((struct o_1002a140_0 *)edi), ebx);
    t22 = (*out_edx);
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)((uint8_t)t21))) << 16);
    l_c.f_0 = 1u;
    eax = t21;
    edx = t22;
    loc_c = 1u;
    loc_4 = l_4.f_0;
L_1002a21a:;
    if (loc_4 == 0xffffffffu)
    {
        goto L_1002a254;
    }
    if (l_10.f_0 == 0u)
    {
        eax = l_10.f_0;
        goto L_1002a254;
    }
    eax = l_10.f_0;
    l_28.f_0 = 0x7fu;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t23 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((void *)edi), 0x7fu);
    t24 = (*out_edx);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 8))) | (((uint32_t)((uint8_t)((uint8_t)t23))) << 8);
    if (((uint8_t)t23) == 0u)
    {
        eax = t23;
        edx = t24;
        loc_c = l_c.f_0;
        goto L_1002a254;
    }
    eax = t23;
    t25 = l_4.f_0;
    l_28.f_0 = t25;
    *out_eax = eax;
    *out_edx = t25;
    t26 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((void *)edi), t25);
    t27 = (*out_edx);
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t26))) << 24);
    l_c.f_0 = 1u;
    eax = t26;
    edx = t27;
    loc_c = 1u;
L_1002a25f:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t28 = skeleton_pose_bind((struct o_10034330_0 *)(&((struct o_1002a140_v111 *)edi)->a_0[2]), (*out_ebx), &pnx_callee_eax);
    t29 = (*out_edx);
    if (((uint8_t)t28) != 0u)
    {
        eax = t28;
        edx = t29;
        ebp = (uintptr_t)(&((struct o_1002a140_v111 *)edi)->a_0[2]);
        goto L_1002a277;
    }
    eax = t28;
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return eax;
L_1002a211:;
    edi = (uintptr_t)l_14;
L_1002a215:;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0xffu)) << 16);
    loc_c = l_c.f_0;
    goto L_1002a21a;
L_1002a254:;
    arg_0x4 = (((uint32_t)arg_0x4) & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0xffu)) << 24);
    goto L_1002a25f;
L_1002a25b:;
    edi = (uintptr_t)l_14;
    loc_c = l_c.f_0;
    goto L_1002a25f;
L_1002a277:;
    l_28.f_0 = (uintptr_t)((struct o_1002a140_8 *)esi);
    {
        l_28.f_0 = (uintptr_t)((struct o_1002a140_8 *)esi);
        t30 = (XI_AT(-44) MotionQueue_UpdateAllChannels(0u, (uintptr_t)(&((struct o_1002a140_v111 *)edi)->a_24[0]), (uint32_t)eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t31 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        edx = t31;
        goto L_1002a297;
    }
    eax = t30;
    edx = t31;
    if ((((uint8_t)arg_0x14) & 0x10u) != 0u)
    {
        goto L_1002a297;
    }
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return ((uint32_t)eax) & 0xffffff00u;
L_1002a297:;
    if (arg4 == 0)
    {
        eax = (uintptr_t)arg4;
        goto L_1002a2ec;
    }
    l_28.f_0 = 3u;
    *out_eax = (uintptr_t)arg4;
    *out_edx = edx;
    t32 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((struct o_1002a140_v111 *)edi), 3u);
    t33 = (*out_edx);
    arg_0x14 = t32;
    if (t32 == 0)
    {
        edx = t33;
        edi = t32;
        goto L_1002a2e3;
    }
    eax = t32;
    edx = t33;
    edi = t32;
    l_28.f_0 = 7u;
    t34 = l_14;
    *out_eax = eax;
    *out_edx = edx;
    t35 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)t34, 7u);
    t36 = (*out_edx);
    if (t35 == 0)
    {
        eax = t35;
        edx = t36;
        goto L_1002a2e7;
    }
    eax = t35;
    edx = t36;
    ebx = (uintptr_t)t34;
    if (((int32_t)edi) < ((int32_t)eax))
    {
        l_28.f_0 = 4u;
        *out_eax = eax;
        *out_edx = edx;
        t39 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((struct o_1002a140_0 *)ebx), 4u);
        t40 = (*out_edx);
        edx = t40;
        edi = eax;
        eax = t39;
    }
    else
    {
        l_28.f_0 = 4u;
        arg_0x14 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t37 = KzObject_fn_1002a9b0((struct o_1002a830_0 *)((struct o_1002a140_0 *)ebx), 4u);
        t38 = (*out_edx);
        eax = t37;
        edx = t38;
    }
L_1002a2ee:;
    *out_edx = edx;
    ((XI_AT(-40) Skel_LoadBoneRotTrans((struct o_1000be50_v51 *)((struct o_1002a140_v185 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    t41 = (*out_edx);
    if (l_c.f_0 == 0)
    {
        eax = l_c.f_0;
        ecx = (uintptr_t)((struct o_1002a140_v185 *)ebp);
        edx = t41;
        l_28.f_0 = 0u;
        loc_28 = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_1002a140_v185 *)ebp);
        edx = t41;
        l_28.f_0 = (uintptr_t)(&arg_at_4);
        eax = (uintptr_t)(&arg_at_4);
        loc_28 = (uintptr_t)(&arg_at_4);
    }
    l_2c.f_0 = 0u;
    l_30.f_0 = edi;
    l_34.f_0 = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = ((XI_AT(-56) skeleton_pose_compose(0u, (struct o_1000be50_v51 *)((struct o_10018370_0 *)ecx), arg2, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), edi, loc_28, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (edi == 0)
    {
        edx = t43;
    }
    else
    {
        eax = t42;
        edx = t43;
        l_28.f_0 = (uint32_t)(arg2 + 0x30u);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t44 = (XiActor_GetGameStatus((struct o_10084390_0 *)((struct o_1002a140_8 *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        l_2c.f_0 = t44;
        l_30.f_0 = (uintptr_t)arg4;
        *out_edx = (uintptr_t)arg4;
        {
            l_28.f_0 = (uint32_t)(arg2 + 0x30u);
            (LookAt_8KzObjectFPfP6KzElemi_native(-52, 0x0u, (uintptr_t)l_14, (uintptr_t)arg4, t44, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
        }
        t45 = (uint32_t)(*out_edx);
        t46 = arg_0x14;
        l_28.f_0 = t46;
        *out_edx = t45;
        (XI_AT(-44) Skel_ComposeFromBone(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_100347d0_v620 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t46, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t47 = (uint32_t)(*out_edx);
        edx = t47;
    }
    if (l_c.f_0 == 0)
    {
        eax = l_c.f_0;
    }
    else
    {
        eax = l_c.f_0;
        l_28.f_0 = (uintptr_t)(&arg_at_4);
        l_2c.f_0 = 1u;
        l_30.f_0 = 0u;
        l_34.f_0 = arg2;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t48 = ((XI_AT(-56) skeleton_pose_compose(0u, (struct o_1000be50_v51 *)((struct o_1002a140_v185 *)ebp), arg2, 1u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)(&arg_at_4), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t49 = (*out_edx);
        eax = t48;
        edx = t49;
    }
    l_28.f_0 = 0u;
    l_2c.f_0 = 2u;
    l_30.f_0 = 0u;
    l_34.f_0 = arg2;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t50 = ((XI_AT(-56) skeleton_pose_compose(0u, (struct o_1000be50_v51 *)((struct o_1002a140_v185 *)ebp), arg2, 2u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_18.f_0;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    *out_ebp = l_1c.f_0;
    return ((uint32_t)t50 & 0xffffff00u) | 1u;
L_1002a2e3:;
    eax = arg2;
L_1002a2e7:;
    if (eax == 0xffffffffu)
    {
        goto L_1002a2ee;
    }
L_1002a2ec:;
    edi = 0u;
    goto L_1002a2ee;
    return 0u;
}

#undef LookAt_8KzObjectFPfP6KzElemi_native
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_AnimateAndPose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a7) Model_AnimateAndPose((uintptr_t)(uintptr_t)(a0), (struct o_10003640_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
